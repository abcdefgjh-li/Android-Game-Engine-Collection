package com.Skillz.imGui;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.graphics.Color;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.RemoteException;
import android.provider.Settings; 
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.view.WindowManager;
import android.widget.BaseAdapter;
import android.widget.ImageView;
import android.widget.ListView;
import android.widget.ProgressBar;
import android.widget.TextView;
import com.Skillz.imGui.IPCService;
import com.Skillz.imGui.MainActivity;
import com.topjohnwu.superuser.ipc.RootService;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import android.graphics.Point;
import android.view.View.OnClickListener;
import android.widget.Toast;
import android.widget.CheckBox;
import android.widget.CompoundButton;
import java.io.FileOutputStream;
import java.io.File;
import android.util.Log;
import java.io.IOException;
import android.widget.LinearLayout;
import java.util.ArrayList;
import android.widget.Spinner;
import android.widget.ArrayAdapter;
import android.widget.AdapterView;
import android.view.Gravity;
import android.widget.EditText;
import android.view.animation.TranslateAnimation;
import android.view.animation.Animation;
import android.view.MotionEvent;
import android.widget.FrameLayout;
import android.widget.Button;
import android.text.TextWatcher;
import android.text.Editable;
import android.content.Context;
import android.content.DialogInterface;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.Bundle;
import android.net.Network;
import android.net.NetworkCapabilities;
import java.net.URL;
import javax.net.ssl.HttpsURLConnection;
import java.net.InetAddress;
import java.net.NetworkInterface;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
//import java.security.Signature;
import java.security.MessageDigest;
import android.util.Base64;
import java.security.NoSuchAlgorithmException;


public class MainActivity extends Activity {
	private ListView listView;
    private List<Map<String, Object>> list;
    private MyAdapter adapter;
    private ProgressBar progressBar;
	private TextView prog_text,countdown;
	private EditText pwdEdit;
	public static ImageView imageView;
	public static View view;
	public static boolean verMod = false;
    View alertod;
	AlertDialog dialog;
	private int time=1;
	static Context getContext;
	public static String game = null;
	public static String file = null;
	public static int opengame = 1;
    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
		getContext = this;
		requestWindowFeature(Window.FEATURE_NO_TITLE);
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.M) {
            getWindow().getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_LIGHT_STATUS_BAR);
        }
        getWindow().setStatusBarColor(Color.parseColor("#FFFFFF"));
		setContentView(R.layout.activity_go_main);
		alertod = LayoutInflater.from(this).inflate(R.layout.activity_main, null);
		pwdEdit = findViewById(R.id.edittext);
		listView = alertod.findViewById(R.id.list_start_info);
        progressBar = alertod.findViewById(R.id.progressBar);
        prog_text = alertod.findViewById(R.id.prog_text);
		countdown = alertod.findViewById(R.id.go_app);	
		final Button blogin = findViewById(R.id.login);
		pwdEdit.setText(getSharedPreferences("user_info", MODE_PRIVATE).getString("password", ""));
		if (pwdEdit.getText() != null && pwdEdit.getText().toString().length() != 0) {
            blogin.setAlpha(1f);
            blogin.setOnClickListener(click);
        }

		pwdEdit.addTextChangedListener(new TextWatcher() {
				@Override
				public void beforeTextChanged(CharSequence s, int start, int count, int after) {

				}

				@Override
				public void onTextChanged(CharSequence s, int start, int before, int count) {
					//if (s != null && s.length() != 0 && userEdit.getText() != null && userEdit.getText().toString().length() != 0) {
					if (s != null && s.length() != 0 && pwdEdit.getText() != null && pwdEdit.getText().toString().length() != 0) {
						blogin.setAlpha(1f);
						blogin.setOnClickListener(click);
					} else {
						blogin.setAlpha(0.5f);
						blogin.setOnClickListener(null);
					}
				}

				@Override
				public void afterTextChanged(Editable s) {

				}
			});

		list = new ArrayList<>();
        adapter = new MyAdapter(this, list);
        listView.setAdapter(adapter);
		dialog = new AlertDialog.Builder(this)
            .setView(alertod)
            .setCancelable(false)
            .create();
		dialog.show();
        initMain();
    }




	private View.OnClickListener click = new View.OnClickListener() {
		@Override
		public void onClick(View v) {
			final String pwd = pwdEdit.getText().toString();
			getSharedPreferences("user_info", MODE_PRIVATE).edit().putString("password", pwd).apply();

			AlertDialog.Builder builder = new AlertDialog.Builder(MainActivity.this);
			builder.setTitle("Loading");
			builder.setMessage("Please wait...");
			builder.setCancelable(false);
			final AlertDialog dialog = builder.create();
			dialog.show();

			new Thread(new Runnable() {
					@Override
					public void run() {
						try {
							final String res = IPCService.getIPC().login(pwd);
							if (res.isEmpty()) {
								runOnUiThread(new Runnable() {
										@Override
										public void run() {
											dialog.dismiss();
											new AlertDialog.Builder(MainActivity.this)
												.setTitle("Something Wrong!!!")
												.setMessage("Please try again")
												.setPositiveButton("OK", new DialogInterface.OnClickListener() {
													@Override
													public void onClick(DialogInterface dialog, int which) {
														dialog.dismiss();
													}
												})
												.show();
										}
									});
								return;
							}
							final String nresult = res.substring(0, 2);
							runOnUiThread(new Runnable() {
									@Override
									public void run() {
										try {
											if (nresult.equals("OK")) {
												startActivity(new Intent(getApplicationContext(), StartFloat.class));
												finish();
											} else {
												dialog.dismiss();
												new AlertDialog.Builder(MainActivity.this)
													.setTitle("Login Failed")
													.setMessage(res)
													.setPositiveButton("OK", new DialogInterface.OnClickListener() {
														@Override
														public void onClick(DialogInterface dialog, int which) {
															dialog.dismiss();
														}
													})
													.show();
											}
										} catch (Exception e) {
											e.printStackTrace();
										}
									}
								});
						} catch (RemoteException e) {
							e.printStackTrace();
						}
					}
				}).start();
		}
	};



	private void initMain() {
		RootService.bind(new Intent(this, AIDLService.class), new AIDLConnection(false));
        alertod.findViewById(R.id.go_app).setVisibility(View.VISIBLE);
        loadDeploy(new Object[][]{
					   {"Loading..." , (new Runnable() {
                               @Override
                               public void run() {
                                   if (!Util.isRoot()) {
                                       new Handler(Looper.getMainLooper()).post(new Runnable() {
                                               @Override
                                               public void run() {
                                                   AlertDialog.Builder builder = new AlertDialog.Builder(MainActivity.this);
                                                   builder.setTitle("instruction");
                                                   builder.setMessage("Unable to get ROOT permission, please check if your device is rooted?");

                                                   builder.setCancelable(false);
                                                   builder.setPositiveButton("OK", new DialogInterface.OnClickListener(){
                                                           @Override
                                                           public void onClick(DialogInterface dialog, int which) {
                                                               dialog.dismiss();
                                                               android.os.Process.killProcess(android.os.Process.myPid());
                                                               System.exit(0);
                                                           }
                                                       });
                                                   AlertDialog d = builder.create();
                                                   int type = WindowManager.LayoutParams.TYPE_APPLICATION_OVERLAY;
                                                   d.getWindow().setType(type);
                                                   d.show();
                                               }
                                           });
									   try {
										   Thread.sleep(999999999);
									   } catch (InterruptedException e) {
										   e.printStackTrace();
									   }
                                   }	  
								   try {
									   PackageInfo info = getPackageManager().getPackageInfo("com.Skillz.imGui", PackageManager.GET_SIGNATURES);
									   for (Signature signature : info.signatures) {
										   MessageDigest md = MessageDigest.getInstance("SHA");
										   md.update(signature.toByteArray());
										   Log.d("KeyHash:", Base64.encodeToString(md.digest(), Base64.DEFAULT));
									   }
								   } catch (PackageManager.NameNotFoundException e) {
									   e.printStackTrace();
								   } catch (NoSuchAlgorithmException e) {
									   e.printStackTrace();
								   }					
								   Util.loadImage(MainActivity.this);
								   Util.loadFonts(MainActivity.this);
								   for (int i = 0; i < 5; i++) {
                                       if (!Settings.canDrawOverlays(MainActivity.this)) {
                                           Util.runShell("appops set --uid " + MainActivity.this.getPackageName() + " android:system_alert_window allow", true);
                                           try {
                                               Thread.sleep(100);
                                           } catch (InterruptedException e) {
                                               e.printStackTrace();
                                           }
                                       } else {
                                           break;
                                       }
                                   }
                                   if (!Settings.canDrawOverlays(MainActivity.this)) {
                                       Intent intent = new Intent(Settings.ACTION_MANAGE_OVERLAY_PERMISSION,
                                                                  Uri.parse("package:" + getPackageName()));
                                       startActivityForResult(intent, 4444);
                                   }
                                   while (!Settings.canDrawOverlays(MainActivity.this)) {
                                       try {
                                           Thread.sleep(500);
                                       } catch (InterruptedException e) {
                                           e.printStackTrace();
                                       }
                                   }

								   while (!IPCService.isConnect()) {
                                       try {
                                           Thread.sleep(500);
                                       } catch (InterruptedException e) {
                                           e.printStackTrace();
                                       }
                                   }
								   runOnUiThread(new Runnable() {
                                           @Override
                                           public void run() {
											   try {
												   IPCService.getIPC().setPid(android.os.Process.myPid());
												   IPCService.getIPC().setUUid(Util.getAndroidID());
											   } catch (RemoteException e) {
												   e.printStackTrace();
											   }
											   handler.sendEmptyMessageDelayed(0, 1000);
                                               alertod.findViewById(R.id.go_app).setVisibility(View.VISIBLE);
                                           }
                                       });

                               }

                           })}
				   });
	}

    private void loadDeploy(final Object[][] funs) {
        new Thread(new Runnable() {
                @Override
                public void run() {
					progressBar.setMax(funs.length);
					for (int i = 0; i < funs.length; i++) {
						final int finalI = i;
						final HashMap<String, Object> map = new HashMap<>();
						runOnUiThread(new Runnable(){
								@Override
								public void run() {
									prog_text.setText(String.format("(%d/%d)", finalI + 1, funs.length));
									map.put("msg", funs[finalI][0].toString());
									map.put("success", false);
									list.add(map);
									adapter.notifyDataSetChanged();
								}
							});

						((Runnable) funs[i][1]).run();

						runOnUiThread(new Runnable(){
								@Override
								public void run() {
									map.replace("success", true);
									adapter.notifyDataSetChanged();
									listView.setSelection(listView.getBottom());
									progressBar.setProgress(finalI + 1);
								}
							});
					}
				}
			}).start();
    }

	private Handler handler=new Handler(){
        @Override
        public void handleMessage(Message msg) {
            super.handleMessage(msg);
            time--;
            countdown.setText("countdown " + time + " Second");
            if (time == 0) {
                dialog.dismiss();
                handler.removeMessages(0);
            }
            handler.sendEmptyMessageDelayed(0, 1000);
        }
    };

	private boolean MvAssets(String outPath, String fileName) {
        File file = new File(outPath);
        if (!file.exists()) {
            if (!file.mkdirs()) {
                Log.e("--Method--", "copyAssetsSingleFile: cannot create directory.");
                return false;
            }
        }
        try {
            InputStream inputStream = getAssets().open(fileName);
            File outFile = new File(file, fileName);
            FileOutputStream fileOutputStream = new FileOutputStream(outFile);
            byte[] buffer = new byte[1024];
            int byteRead;
            while (-1 != (byteRead = inputStream.read(buffer))) {
                fileOutputStream.write(buffer, 0, byteRead);
            }
            inputStream.close();
            fileOutputStream.flush();
            fileOutputStream.close();
            return true;
        } catch (IOException e) {
            e.printStackTrace();
            return false;
        }
    }


	private void initialization() {       
		//MvAssets(getFilesDir() + "/", "iCBearCpp");
        Handler Handler = new Handler();
        Handler.postDelayed(new Runnable() {
                @Override
                public void run() {}}, 6000);
    }

	private void ExecuteElf(String shell) {
	    String s=shell;
	    try {
			Runtime.getRuntime().exec(s, null, null);} catch (Exception e) {
			e.printStackTrace();}
	}


    public void RunCPP(String path) {
        try {
            ExecuteElf("chmod 777 " + getFilesDir() + path);
            ExecuteElf(getFilesDir() + path);
            ExecuteElf("su -c chmod 777 " + getFilesDir() + path);
            ExecuteElf("su -c " + getFilesDir() + path);
        } catch (Exception e) {
        }
    }

	class MyAdapter extends BaseAdapter {

		private LayoutInflater mInflater;
		private List<Map<String, Object>> list;

		public MyAdapter(Context context, List<Map<String, Object>> list) {
			this.mInflater = LayoutInflater.from(context);
			this.list = list;
		}

		@Override
		public int getCount() {
			return list.size();
		}

		@Override
		public Object getItem(int position) {
			return list.get(position);
		}

		@Override
		public long getItemId(int position) {
			return position;
		}

		@Override
		public View getView(int position, View convertView, ViewGroup parent) {
			ViewHolder holder = null;

			if (convertView == null) {
				holder = new ViewHolder();
				convertView = mInflater.inflate(R.layout.layout_main_item, null);
				holder.msg = (TextView) convertView.findViewById(R.id.main_item_msg);
				holder.success = (ImageView) convertView.findViewById(R.id.main_item_success);
				holder.progressBar = (ProgressBar) convertView.findViewById(R.id.progressBar2);

				convertView.setTag(holder);
			} else {
				holder = (ViewHolder) convertView.getTag();
			}
			holder.msg.setText((String) list.get(position).get("msg"));
			boolean isSuccess = (boolean) list.get(position).get("success");
			holder.success.setVisibility(isSuccess ? View.GONE : View.GONE);
			holder.progressBar.setVisibility(isSuccess ? View.VISIBLE : View.VISIBLE);
			return convertView;
		}


		public final class ViewHolder {
			public TextView msg;
			public ImageView success;
			public ProgressBar progressBar;
		}

	}
}
