#pragma once
// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh


namespace android
{
    class FPS {
    protected:
        unsigned int m_fps;
        unsigned int m_fpscount;
        long m_fpsinterval;
    
    public:
        FPS() : m_fps(0), m_fpscount(0), m_fpsinterval(0) {
        }
    
        void update() {
            m_fpscount++;
    
            if (m_fpsinterval < time(0)) {
                m_fps = m_fpscount;
    
                m_fpscount = 0;
                m_fpsinterval = time(0) + 1;
            }
        }
    
        unsigned int get() const {
            return m_fps;
        }
		
		void render(std::string text, int x) {
			canvas->drawText(text, x - 105, 40, 15.f, Align::CENTER, RED, TRANS);
			update();
		}
    };
}
