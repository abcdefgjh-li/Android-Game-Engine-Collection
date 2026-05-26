package com.Skillz.imGui;

import android.content.Context;
import android.graphics.PixelFormat;
import android.os.RemoteException;
import android.util.Log;
import android.view.SurfaceHolder;
import android.view.SurfaceView;

public class DrawView extends SurfaceView implements SurfaceHolder.Callback {

    public DrawView(Context context) {
        super(context);
        setZOrderOnTop(true);
        getHolder().setFormat(PixelFormat.TRANSPARENT);
        getHolder().addCallback(this);
        //setFocusable(true);
        //setFocusableInTouchMode(true);
        //requestFocus();
        //requestFocusFromTouch();
    }

    @Override
    public void surfaceCreated(SurfaceHolder holder) {
        holder.addCallback(this);
        Log.e("iCBear","surfaceCreated");
        try {
            IPCService.getIPC().setSurface(holder.getSurface());
        } catch (RemoteException e) {
            e.printStackTrace();
        }
    }

    @Override
    public void surfaceChanged(SurfaceHolder holder, int format, int width, int height) {

    }

    @Override
    public void surfaceDestroyed(SurfaceHolder holder) {

    }
}

