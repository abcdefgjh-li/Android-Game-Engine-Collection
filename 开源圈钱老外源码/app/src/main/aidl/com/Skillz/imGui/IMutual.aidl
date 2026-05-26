// ITestService.aidl
package com.Skillz.imGui;
// Declare any non-default types here with import statements
interface IMutual {
    void setSurface(in Surface surface);
    void navateInputEvent(in MotionEvent motionEvent);
    String start(int ScreenX,int ScreenY);
    float getMenuW();
    float getMenuH();
    float getMenuX();
    float getMenuY();
    void setPid(int pid);
    int getPID(String packageName);
    void setUUid(String UUID);
    String StartPid(String Game);
    String login(String mUserKey);
    String Expired();
    String Sock1();
    String Sock2();
    String Sock3();
    String Sock4();
}
