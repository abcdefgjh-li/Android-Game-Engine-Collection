/*
 * This file is auto-generated.  DO NOT MODIFY.
 */
package com.Skillz.imGui;
// Declare any non-default types here with import statements

public interface IMutual extends android.os.IInterface
{
/** Local-side IPC implementation stub class. */
public static abstract class Stub extends android.os.Binder implements com.Skillz.imGui.IMutual
{
private static final java.lang.String DESCRIPTOR = "com.Skillz.imGui.IMutual";
/** Construct the stub at attach it to the interface. */
public Stub()
{
this.attachInterface(this, DESCRIPTOR);
}
/**
 * Cast an IBinder object into an com.Skillz.imGui.IMutual interface,
 * generating a proxy if needed.
 */
public static com.Skillz.imGui.IMutual asInterface(android.os.IBinder obj)
{
if ((obj==null)) {
return null;
}
android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
if (((iin!=null)&&(iin instanceof com.Skillz.imGui.IMutual))) {
return ((com.Skillz.imGui.IMutual)iin);
}
return new com.Skillz.imGui.IMutual.Stub.Proxy(obj);
}
@Override public android.os.IBinder asBinder()
{
return this;
}
@Override public boolean onTransact(int code, android.os.Parcel data, android.os.Parcel reply, int flags) throws android.os.RemoteException
{
java.lang.String descriptor = DESCRIPTOR;
switch (code)
{
case INTERFACE_TRANSACTION:
{
reply.writeString(descriptor);
return true;
}
case TRANSACTION_setSurface_Surface:
{
data.enforceInterface(descriptor);
android.view.Surface _arg0;
if ((0!=data.readInt())) {
_arg0 = android.view.Surface.CREATOR.createFromParcel(data);
}
else {
_arg0 = null;
}
this.setSurface(_arg0);
reply.writeNoException();
return true;
}
case TRANSACTION_navateInputEvent_MotionEvent:
{
data.enforceInterface(descriptor);
android.view.MotionEvent _arg0;
if ((0!=data.readInt())) {
_arg0 = android.view.MotionEvent.CREATOR.createFromParcel(data);
}
else {
_arg0 = null;
}
this.navateInputEvent(_arg0);
reply.writeNoException();
return true;
}
case TRANSACTION_start_int_int:
{
data.enforceInterface(descriptor);
int _arg0;
_arg0 = data.readInt();
int _arg1;
_arg1 = data.readInt();
java.lang.String _result = this.start(_arg0, _arg1);
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_getMenuW:
{
data.enforceInterface(descriptor);
float _result = this.getMenuW();
reply.writeNoException();
reply.writeFloat(_result);
return true;
}
case TRANSACTION_getMenuH:
{
data.enforceInterface(descriptor);
float _result = this.getMenuH();
reply.writeNoException();
reply.writeFloat(_result);
return true;
}
case TRANSACTION_getMenuX:
{
data.enforceInterface(descriptor);
float _result = this.getMenuX();
reply.writeNoException();
reply.writeFloat(_result);
return true;
}
case TRANSACTION_getMenuY:
{
data.enforceInterface(descriptor);
float _result = this.getMenuY();
reply.writeNoException();
reply.writeFloat(_result);
return true;
}
case TRANSACTION_setPid_int:
{
data.enforceInterface(descriptor);
int _arg0;
_arg0 = data.readInt();
this.setPid(_arg0);
reply.writeNoException();
return true;
}
case TRANSACTION_getPID_String:
{
data.enforceInterface(descriptor);
java.lang.String _arg0;
_arg0 = data.readString();
int _result = this.getPID(_arg0);
reply.writeNoException();
reply.writeInt(_result);
return true;
}
case TRANSACTION_setUUid_String:
{
data.enforceInterface(descriptor);
java.lang.String _arg0;
_arg0 = data.readString();
this.setUUid(_arg0);
reply.writeNoException();
return true;
}
case TRANSACTION_StartPid_String:
{
data.enforceInterface(descriptor);
java.lang.String _arg0;
_arg0 = data.readString();
java.lang.String _result = this.StartPid(_arg0);
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_login_String:
{
data.enforceInterface(descriptor);
java.lang.String _arg0;
_arg0 = data.readString();
java.lang.String _result = this.login(_arg0);
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_Expired:
{
data.enforceInterface(descriptor);
java.lang.String _result = this.Expired();
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_Sock1:
{
data.enforceInterface(descriptor);
java.lang.String _result = this.Sock1();
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_Sock2:
{
data.enforceInterface(descriptor);
java.lang.String _result = this.Sock2();
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_Sock3:
{
data.enforceInterface(descriptor);
java.lang.String _result = this.Sock3();
reply.writeNoException();
reply.writeString(_result);
return true;
}
case TRANSACTION_Sock4:
{
data.enforceInterface(descriptor);
java.lang.String _result = this.Sock4();
reply.writeNoException();
reply.writeString(_result);
return true;
}
default:
{
return super.onTransact(code, data, reply, flags);
}
}
}
private static class Proxy implements com.Skillz.imGui.IMutual
{
private android.os.IBinder mRemote;
Proxy(android.os.IBinder remote)
{
mRemote = remote;
}
@Override public android.os.IBinder asBinder()
{
return mRemote;
}
public java.lang.String getInterfaceDescriptor()
{
return DESCRIPTOR;
}
@Override public void setSurface(android.view.Surface surface) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
try {
_data.writeInterfaceToken(DESCRIPTOR);
if ((surface!=null)) {
_data.writeInt(1);
surface.writeToParcel(_data, 0);
}
else {
_data.writeInt(0);
}
mRemote.transact(Stub.TRANSACTION_setSurface_Surface, _data, _reply, 0);
_reply.readException();
}
finally {
_reply.recycle();
_data.recycle();
}
}
@Override public void navateInputEvent(android.view.MotionEvent motionEvent) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
try {
_data.writeInterfaceToken(DESCRIPTOR);
if ((motionEvent!=null)) {
_data.writeInt(1);
motionEvent.writeToParcel(_data, 0);
}
else {
_data.writeInt(0);
}
mRemote.transact(Stub.TRANSACTION_navateInputEvent_MotionEvent, _data, _reply, 0);
_reply.readException();
}
finally {
_reply.recycle();
_data.recycle();
}
}
@Override public java.lang.String start(int ScreenX, int ScreenY) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
_data.writeInt(ScreenX);
_data.writeInt(ScreenY);
mRemote.transact(Stub.TRANSACTION_start_int_int, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public float getMenuW() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
float _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_getMenuW, _data, _reply, 0);
_reply.readException();
_result = _reply.readFloat();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public float getMenuH() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
float _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_getMenuH, _data, _reply, 0);
_reply.readException();
_result = _reply.readFloat();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public float getMenuX() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
float _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_getMenuX, _data, _reply, 0);
_reply.readException();
_result = _reply.readFloat();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public float getMenuY() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
float _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_getMenuY, _data, _reply, 0);
_reply.readException();
_result = _reply.readFloat();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public void setPid(int pid) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
try {
_data.writeInterfaceToken(DESCRIPTOR);
_data.writeInt(pid);
mRemote.transact(Stub.TRANSACTION_setPid_int, _data, _reply, 0);
_reply.readException();
}
finally {
_reply.recycle();
_data.recycle();
}
}
@Override public int getPID(java.lang.String packageName) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
int _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
_data.writeString(packageName);
mRemote.transact(Stub.TRANSACTION_getPID_String, _data, _reply, 0);
_reply.readException();
_result = _reply.readInt();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public void setUUid(java.lang.String UUID) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
try {
_data.writeInterfaceToken(DESCRIPTOR);
_data.writeString(UUID);
mRemote.transact(Stub.TRANSACTION_setUUid_String, _data, _reply, 0);
_reply.readException();
}
finally {
_reply.recycle();
_data.recycle();
}
}
@Override public java.lang.String StartPid(java.lang.String Game) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
_data.writeString(Game);
mRemote.transact(Stub.TRANSACTION_StartPid_String, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public java.lang.String login(java.lang.String mUserKey) throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
_data.writeString(mUserKey);
mRemote.transact(Stub.TRANSACTION_login_String, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public java.lang.String Expired() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_Expired, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public java.lang.String Sock1() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_Sock1, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public java.lang.String Sock2() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_Sock2, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public java.lang.String Sock3() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_Sock3, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
@Override public java.lang.String Sock4() throws android.os.RemoteException
{
android.os.Parcel _data = android.os.Parcel.obtain();
android.os.Parcel _reply = android.os.Parcel.obtain();
java.lang.String _result;
try {
_data.writeInterfaceToken(DESCRIPTOR);
mRemote.transact(Stub.TRANSACTION_Sock4, _data, _reply, 0);
_reply.readException();
_result = _reply.readString();
}
finally {
_reply.recycle();
_data.recycle();
}
return _result;
}
}
static final int TRANSACTION_setSurface_Surface = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
static final int TRANSACTION_navateInputEvent_MotionEvent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
static final int TRANSACTION_start_int_int = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
static final int TRANSACTION_getMenuW = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
static final int TRANSACTION_getMenuH = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
static final int TRANSACTION_getMenuX = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
static final int TRANSACTION_getMenuY = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
static final int TRANSACTION_setPid_int = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
static final int TRANSACTION_getPID_String = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
static final int TRANSACTION_setUUid_String = (android.os.IBinder.FIRST_CALL_TRANSACTION + 9);
static final int TRANSACTION_StartPid_String = (android.os.IBinder.FIRST_CALL_TRANSACTION + 10);
static final int TRANSACTION_login_String = (android.os.IBinder.FIRST_CALL_TRANSACTION + 11);
static final int TRANSACTION_Expired = (android.os.IBinder.FIRST_CALL_TRANSACTION + 12);
static final int TRANSACTION_Sock1 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 13);
static final int TRANSACTION_Sock2 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 14);
static final int TRANSACTION_Sock3 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 15);
static final int TRANSACTION_Sock4 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 16);
}
public void setSurface(android.view.Surface surface) throws android.os.RemoteException;
public void navateInputEvent(android.view.MotionEvent motionEvent) throws android.os.RemoteException;
public java.lang.String start(int ScreenX, int ScreenY) throws android.os.RemoteException;
public float getMenuW() throws android.os.RemoteException;
public float getMenuH() throws android.os.RemoteException;
public float getMenuX() throws android.os.RemoteException;
public float getMenuY() throws android.os.RemoteException;
public void setPid(int pid) throws android.os.RemoteException;
public int getPID(java.lang.String packageName) throws android.os.RemoteException;
public void setUUid(java.lang.String UUID) throws android.os.RemoteException;
public java.lang.String StartPid(java.lang.String Game) throws android.os.RemoteException;
public java.lang.String login(java.lang.String mUserKey) throws android.os.RemoteException;
public java.lang.String Expired() throws android.os.RemoteException;
public java.lang.String Sock1() throws android.os.RemoteException;
public java.lang.String Sock2() throws android.os.RemoteException;
public java.lang.String Sock3() throws android.os.RemoteException;
public java.lang.String Sock4() throws android.os.RemoteException;
}
