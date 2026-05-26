package com.Skillz.imGui;

import android.view.MotionEvent;
import android.view.Surface;
import java.util.UUID;

public class SuperJNI {
    public static native void setSurface(Surface surface);
    public static native void navateInputEvent(MotionEvent motionEvent);
    public static native float getMenuW();
    public static native float getMenuH();
    public static native float getMenuX();
    public static native float getMenuY();
    public static native String start(int ScreenX,int ScreenY);
    public static native void setPid(int pid);
    public static native int getPID(String packageName);
	public static native void setUUid(String UUID);
	public static native String PidGame(String GameName);
	public static native String Check(String userKey);
	public static native String ExpiredDate();
	public static native String sock1();
	public static native String sock2();
	public static native String sock3();
	public static native String sock4();
}
