package com.Skillz.imGui;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.util.Log;

public class AIDLConnection implements ServiceConnection {
    public static IMutual iTestService;
	private final boolean isDaemon;

	AIDLConnection(boolean b) {
		isDaemon = b;
	}

	@Override
	public void onServiceConnected(ComponentName name, IBinder service) {
		iTestService= IMutual.Stub.asInterface(service);
		IPCService.initIPC(iTestService);
		Log.d("Shocker","Connected");
	}

	@Override
	public void onServiceDisconnected(ComponentName componentName) {
		Log.d("Shocker","Disconnected");

	}


}

