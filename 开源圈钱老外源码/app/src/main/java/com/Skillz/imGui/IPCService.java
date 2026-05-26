package com.Skillz.imGui;

public class IPCService {
    private static IMutual ipc;

    public static boolean isConnect(){
        return ipc != null;
    }

    public static void initIPC(IMutual ipc){
        IPCService.ipc = ipc;
    }

    public static IMutual getIPC(){
        return ipc;
    }
}

