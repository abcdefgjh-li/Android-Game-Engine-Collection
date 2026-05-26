// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

// BinaryPeerClient.h
#pragma once

#include <string>
#include <vector>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <unistd.h>
#include <cstring>

class BinaryPeerClient {
public:
    explicit BinaryPeerClient(const std::string& serverUrl) 
        : m_serverUrl(serverUrl) {
        // 初始化代码（如果需要）
    }
    
    ~BinaryPeerClient() {
        // 清理代码（如果需要）
    }
    
    struct PlayerList {
        bool success;
        std::vector<std::string> playerUIDs;
        std::string error;
    };
    
    // 上传玩家UID并获取当前游戏所有玩家UID
    PlayerList uploadPlayer(const std::string& gameID, const std::string& playerUID) {
        std::string request;
        request.push_back(0x01); // 上传操作
        appendString(request, gameID);
        appendString(request, playerUID);
        
        return sendRequest(request);
    }
    
    // 查询当前游戏所有玩家UID
    PlayerList queryPlayers(const std::string& gameID) {
        std::string request;
        request.push_back(0x02); // 查询操作
        appendString(request, gameID);
        
        return sendRequest(request);
    }

private:
    std::string m_serverUrl;
    
    PlayerList sendRequest(const std::string& request) {
        PlayerList result;
        std::string response;
        
        int sockfd = socket(AF_INET, SOCK_STREAM, 0);
        if (sockfd < 0) {
            result.success = false;
            result.error = "Failed to create socket";
            return result;
        }
        
        // 解析服务器URL
        std::string host = m_serverUrl;
        int port = 80;
        
        // 简单的URL解析（假设格式为 http://hostname 或 http://hostname:port）
        if (host.substr(0, 7) == "http://") {
            host = host.substr(7);
        }
        
        size_t colonPos = host.find(':');
        if (colonPos != std::string::npos) {
            port = std::stoi(host.substr(colonPos + 1));
            host = host.substr(0, colonPos);
        }
        
        struct sockaddr_in server_addr;
        struct hostent *server = gethostbyname(host.c_str());
        
        if (server == NULL) {
            result.success = false;
            result.error = "Failed to resolve hostname";
            close(sockfd);
            return result;
        }
        
        memset(&server_addr, 0, sizeof(server_addr));
        server_addr.sin_family = AF_INET;
        server_addr.sin_port = htons(port);
        memcpy(&server_addr.sin_addr.s_addr, server->h_addr, server->h_length);
        
        // 设置超时
        struct timeval timeout;
        timeout.tv_sec = 5;
        timeout.tv_usec = 0;
        setsockopt(sockfd, SOL_SOCKET, SO_RCVTIMEO, &timeout, sizeof(timeout));
        setsockopt(sockfd, SOL_SOCKET, SO_SNDTIMEO, &timeout, sizeof(timeout));
        
        if (connect(sockfd, (struct sockaddr*)&server_addr, sizeof(server_addr)) < 0) {
            result.success = false;
            result.error = "Failed to connect to server";
            close(sockfd);
            return result;
        }
        
        // 构建HTTP请求
        std::string httpRequest = "POST " + m_serverUrl + " HTTP/1.1\r\n";
        httpRequest += "Host: " + host + "\r\n";
        httpRequest += "Content-Type: application/octet-stream\r\n";
        httpRequest += "Content-Length: " + std::to_string(request.size()) + "\r\n";
        httpRequest += "Connection: close\r\n";
        httpRequest += "\r\n";
        httpRequest += request;
        
        // 发送请求
        if (send(sockfd, httpRequest.c_str(), httpRequest.size(), 0) < 0) {
            result.success = false;
            result.error = "Failed to send request";
            close(sockfd);
            return result;
        }
        
        // 接收响应
        char buffer[4096];
        int bytes_received;
        while ((bytes_received = recv(sockfd, buffer, sizeof(buffer) - 1, 0)) > 0) {
            buffer[bytes_received] = '\0';
            response += buffer;
        }
        
        close(sockfd);
        
        // 解析HTTP响应
        size_t bodyStart = response.find("\r\n\r\n");
        if (bodyStart != std::string::npos) {
            response = response.substr(bodyStart + 4);
        }
        
        return parseResponse(response);
    }
    
    PlayerList parseResponse(const std::string& response) {
        PlayerList result;
        
        if (response.size() < 3) {
            result.success = false;
            result.error = "Invalid response length";
            return result;
        }
        
        // 解析状态码和数据长度
        uint8_t status = static_cast<uint8_t>(response[0]);
        uint16_t dataLen = (static_cast<uint8_t>(response[1]) << 8) | 
                          static_cast<uint8_t>(response[2]);
        
        if (response.size() != 3 + dataLen) {
            result.success = false;
            result.error = "Data length mismatch";
            return result;
        }
        
        result.success = (status == 0x00);
        
        if (dataLen >= 2) {
            const char* data = response.data() + 3;
            uint16_t playerCount = (static_cast<uint8_t>(data[0]) << 8) | 
                                 static_cast<uint8_t>(data[1]);
            size_t offset = 2;
            
            for (uint16_t i = 0; i < playerCount && offset < dataLen; i++) {
                if (offset + 2 > dataLen) break;
                
                uint16_t uidLen = (static_cast<uint8_t>(data[offset]) << 8) | 
                                static_cast<uint8_t>(data[offset + 1]);
                offset += 2;
                
                if (offset + uidLen > dataLen) break;
                
                result.playerUIDs.emplace_back(data + offset, uidLen);
                offset += uidLen;
            }
        }
        
        if (!result.success) {
            result.error = std::string(response.data() + 3, dataLen);
        }
        
        return result;
    }
    
    void appendString(std::string& buf, const std::string& str) {
        uint16_t len = static_cast<uint16_t>(str.size());
        buf.push_back(static_cast<char>((len >> 8) & 0xFF));
        buf.push_back(static_cast<char>(len & 0xFF));
        buf.append(str);
    }
};
