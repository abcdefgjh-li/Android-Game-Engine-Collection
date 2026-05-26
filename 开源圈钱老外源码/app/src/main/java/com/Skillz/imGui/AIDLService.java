package com.Skillz.imGui;

import android.annotation.NonNull;
import android.content.Intent;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.view.MotionEvent;
import android.view.Surface;
import com.topjohnwu.superuser.ipc.RootService;

class AIDLService extends RootService {
	static {
		if (Process.myUid() == 0)
			System.loadLibrary("skillz-lib");
	}

	

	@Override
	public IBinder onBind(@NonNull Intent intent) {
		return new IMutual.Stub() {
			
            public void setSurface(Surface surface) throws RemoteException {
                SuperJNI.setSurface(surface);
            }

            
            public void navateInputEvent(MotionEvent motionEvent) throws RemoteException {
                SuperJNI.navateInputEvent(motionEvent);
            }

            
            public String start(int ScreenX, int ScreenY) throws RemoteException {

                return SuperJNI.start(ScreenX, ScreenY);
            }

            
            public float getMenuW() throws RemoteException {

                return SuperJNI.getMenuW();
            }

            
            public float getMenuH() throws RemoteException {

                return SuperJNI.getMenuH();
            }

            
            public float getMenuX() throws RemoteException {

                return SuperJNI.getMenuX();
            }

            
            public float getMenuY() throws RemoteException {

                return SuperJNI.getMenuY();
            }
			
            public void setPid(int pid) throws RemoteException {
                SuperJNI.setPid(pid);
            }

           
            public int getPID(String packageName) throws RemoteException {
                return SuperJNI.getPID(packageName);
            }
	    
			public void setUUid(String UUID){
				SuperJNI.setUUid(UUID);
			}
			
            public String StartPid(String Game) throws RemoteException {
                return SuperJNI.PidGame(Game);
			}
			
			public String login(String mUserKey) throws RemoteException {
                return SuperJNI.Check(mUserKey);
			}
			
			public String Expired() throws RemoteException {
                return SuperJNI.ExpiredDate();
			}
			public String Sock1() throws RemoteException {
                return SuperJNI.sock1();
			}
			public String Sock2() throws RemoteException {
                return SuperJNI.sock2();
			}
			public String Sock3() throws RemoteException {
                return SuperJNI.sock3();
			}
			public String Sock4() throws RemoteException {
                return SuperJNI.sock4();
			}
		};
	}
}
