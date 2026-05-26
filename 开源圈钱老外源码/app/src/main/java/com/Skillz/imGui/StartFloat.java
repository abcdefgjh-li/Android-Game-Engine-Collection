package com.Skillz.imGui;
 
import android.app.Activity;
import android.os.Bundle;
import android.os.Build;
import android.provider.Settings;
import android.app.AlertDialog;
import android.content.DialogInterface;
import android.content.pm.PackageManager;
import android.widget.Toast;
import android.os.*;
import android.util.*;
import android.util.Log;
import android.os.HandlerThread;
import android.view.*;
import android.view.View.*;
import android.view.View;
import android.widget.TextView;
import android.widget.Button;
import java.util.*;
import java.io.File;
import java.io.InputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import android.widget.*;
import android.graphics.Color;
import android.content.Context;
import com.Skillz.imGui.IPCService;
import android.os.RemoteException;
import android.util.Base64;

public class StartFloat extends Activity { 
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
		requestWindowFeature(Window.FEATURE_NO_TITLE);
		if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.M) {
			Window window = getWindow();
			window.getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_LAYOUT_STABLE | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN);
			window.setStatusBarColor(Color.parseColor("#FFFFFF"));
			window.setNavigationBarColor(Color.parseColor("#FFFFFF"));
		}
	
		setContentView(R.layout.start);
		TextView exps = findViewById(R.id.exps);
		try {
		exps.setText(IPCService.getIPC().Expired());
		} catch (RemoteException e) {
            e.printStackTrace();
        }
		
		final LinearLayout startButton = findViewById(R.id.activitygomainButton1);
		final LinearLayout stopButton = findViewById(R.id.stopButton);
		startButton.setOnClickListener(new OnClickListener(){
				@Override
				public void onClick(View p1) {
					if(!MainActivity.verMod || MainActivity.game == null){
						Toast.makeText(getApplication(),"Please Select Games First !!",Toast.LENGTH_SHORT).show();		
					}else{
						startButton.setVisibility(View.GONE);			
						stopButton.setVisibility(View.VISIBLE);		
						sock();
						sleep(50);
						Util.runShell("am start -n "+MainActivity.game+"/com.epicgames.ue4.GameActivity", true);
						sleep(777);
						StartGame.showFloatWindow(StartFloat.this);
					}			
				}
			});
		stopButton.setOnClickListener(new OnClickListener(){
				@Override
				public void onClick(View p1) {
					ExecuteElf("su -c setenforce 1");	
					startButton.setVisibility(View.VISIBLE);			
					stopButton.setVisibility(View.GONE);		
					android.os.Process.killProcess(android.os.Process.myPid());
					System.exit(0);			
				}
			});
            
            
            
		
            
            
            
            
        final String[] vers = {"  Select Game Version","India"};
        final Spinner spin = findViewById(R.id.spinner);
        ArrayAdapter<String> dataAdapter = new ArrayAdapter<>(this, android.R.layout.simple_spinner_item, vers);
        dataAdapter.setDropDownViewResource(android.R.layout.simple_spinner_dropdown_item);
        spin.setAdapter(dataAdapter);
		spin.setGravity(Gravity.CENTER);
        spin.setOnItemSelectedListener(new AdapterView.OnItemSelectedListener() {
                @Override
                public void onItemSelected(AdapterView<?> parent, View view, int position, long id) {
                    if (spin.getSelectedItem().toString().equals("Taiwan")){
                        MainActivity.game = "com.rekoo.pubgm";
						MainActivity.verMod = true;
                    }
                    else if (spin.getSelectedItem().toString().equals("India")){
                        MainActivity.game = "com.pubg.imobile";
						MainActivity.verMod = true;
                    }
                    else if (spin.getSelectedItem().toString().equals("Vietnam")){
                        MainActivity.game = "com.vng.pubgmobile";
						MainActivity.verMod = true;
                    }                   
                    else if (spin.getSelectedItem().toString().equals("Select Game Version :")){                   
                        MainActivity.verMod = false;
                    }
                    else{
                        MainActivity.game = "com.tencent.ig";
						MainActivity.file = "19";
						MainActivity.verMod = true;
                    }
                }
                @Override
                public void onNothingSelected(AdapterView<?> parent) {

                }
            });
                 
		
    } 
    public static void sleep(int milliseconds) {
		try {
			Thread.sleep(milliseconds);
		} catch (InterruptedException e) {
			Thread.currentThread().interrupt();
		}
	}
	public void sock(){
		if(MainActivity.game == "com.tencent.ig"){
		try {
			Util.runShell(new String(Base64.decode(IPCService.getIPC().Sock1(),0)),true);
		} catch (RemoteException e) {
            e.printStackTrace();
        }
		}
		if(MainActivity.game == "com.pubg.imobile"){
		try {
			Util.runShell(new String(Base64.decode(IPCService.getIPC().Sock2(),0)),false);
		} catch (RemoteException e) {
            e.printStackTrace();
        }
		}
		if(MainActivity.game == "com.vng.pubgmobile"){
		try {
			Util.runShell(new String(Base64.decode(IPCService.getIPC().Sock3(),0)),true);
		} catch (RemoteException e) {
            e.printStackTrace();
        }
		}
		if(MainActivity.game == "com.rekoo.pubgm"){
		try {
			Util.runShell(new String(Base64.decode(IPCService.getIPC().Sock4(),0)),true);
		} catch (RemoteException e) {
            e.printStackTrace();
        }
		}
	}
	private void ExecuteElf(String shell) //SHELL EXECUTEOR
	{String s=shell;
		
		try
		{
			Runtime.getRuntime().exec(s, null, null);
		}
		catch (Exception e)
		{
			e.printStackTrace();
		}
	}
	
	@Override
	public void onDestroy() {
		super.onDestroy();
		finishAffinity();
		}
} 


