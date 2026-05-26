// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "ImGuiELGS.h"
#include "font_1.h"
#include "font_2.h"

ImTextureID ImAgeHeadFile(const unsigned char *buf, int len)
{
    int w, h, n;
    stbi_uc *data = stbi_png_load_from_memory(buf, len, &w, &h, &n, 0);
    GLuint texture;
    glGenTextures(1, &texture);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    if (n == 3)
    {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, GL_RGB, GL_UNSIGNED_BYTE, data);
    }
    else
    {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
    }
    stbi_image_free(data);
    ImTextureID image_id = (ImTextureID) (GLuint *) texture;
    return image_id;
}


struct 当前手持{
    ImTextureID logo;
    ImTextureID 拳头;
    ImTextureID M416;
    ImTextureID M762;
    ImTextureID M16A;
    ImTextureID AKM0;
    ImTextureID S686;
    ImTextureID S189;
    ImTextureID 维克托;
    ImTextureID M249;
    ImTextureID VSS;
    ImTextureID 狗砸;
    ImTextureID 妹控;
    ImTextureID mk47;
    ImTextureID m24;
    ImTextureID awm;
    ImTextureID sks;
    ImTextureID mini;
    ImTextureID 乌兹;
    ImTextureID 野牛;
    ImTextureID g36c;
    ImTextureID aug;
    ImTextureID ump;
    ImTextureID 大炮;
    ImTextureID 汤姆逊;
    ImTextureID 死噶;
    ImTextureID 鸡哥;
    ImTextureID 真人;
    ImTextureID 骨灰盒;
	ImTextureID 棺材;
	ImTextureID 箱子开;
	ImTextureID 箱子关;
	ImTextureID 车辆;
	ImTextureID 狗子;
	ImTextureID 警告;
	ImTextureID 人机;
	ImTextureID 背景;
	ImTextureID 复合弓;
	ImTextureID p90;
	ImTextureID 燃烧瓶or雷;
	ImTextureID 烟雾弹;
	ImTextureID 蜜罐;
    }当前手持;
    
bool 获取枪械信息1(int 枪械编码,ImTextureID * 图片名称,char** 枪械名字){

    if (枪械编码 <=0 || 枪械编码 >=100086110 ||枪械编码==108001 ||枪械编码==108002 ||枪械编码==108003||枪械编码==108004)
    {
        *图片名称 = 当前手持.拳头;
        *枪械名字 ="拳头";
        return true;
    }
    if (枪械编码 == 101001 ||枪械编码 == 1010011 ||枪械编码 == 1010012 ||枪械编码 == 1010013 ||枪械编码 == 1010014 || 枪械编码 == 1010015 || 枪械编码 == 1010016 || 枪械编码 == 1010017 )
    {
        *图片名称 = 当前手持.AKM0;
        *枪械名字 = "AKM步枪";
        return true;
    }
    if (枪械编码 == 101002 ||枪械编码 == 1010021 ||枪械编码 == 1010022 ||枪械编码 == 1010023 ||枪械编码 == 1010024 || 枪械编码 == 1010025 || 枪械编码 == 1010026 || 枪械编码 == 1010027 )
    {
        *图片名称 = 当前手持.M16A;
        *枪械名字 = "M16A4步枪";
        return true;
    }
    if (枪械编码 == 101003 ||枪械编码 == 1010031 ||枪械编码 == 1010032 ||枪械编码 == 1010033 ||枪械编码 == 1010034 || 枪械编码 == 1010035 || 枪械编码 == 1010036 || 枪械编码 == 1010037 )
    {
        *图片名称 = 当前手持.死噶;
        *枪械名字 = "SCAR-L步枪";
        return true;
    }
    if (枪械编码 == 101004 ||枪械编码 == 1010041 ||枪械编码 == 1010042 ||枪械编码 == 1010043 ||枪械编码 == 1010044 || 枪械编码 == 1010045 || 枪械编码 == 1010046 || 枪械编码 == 1010047 )
    {
        *图片名称 = 当前手持.M416;
        *枪械名字 = "M416步枪";
        return true;
    }
    if (枪械编码 == 101005 ||枪械编码 == 1010051 ||枪械编码 == 1010052 ||枪械编码 == 1010053 ||枪械编码 == 1010054 || 枪械编码 == 1010055 || 枪械编码 == 1010056 || 枪械编码 == 1010057 )
    {
        *图片名称 = 当前手持.狗砸;
        *枪械名字 = "狗砸步枪";
        return true;
    }
    if (枪械编码 == 101006 ||枪械编码 == 1010061 ||枪械编码 == 1010062 ||枪械编码 == 1010063 ||枪械编码 == 1010064 || 枪械编码 == 1010065 || 枪械编码 == 10100166 || 枪械编码 == 1010067 )
    {
        *图片名称 = 当前手持.aug;
        *枪械名字 = "AUG步枪";
        return true;
    }
    if (枪械编码 == 101008 ||枪械编码 == 1010081 ||枪械编码 == 1010082 ||枪械编码 == 1010083 ||枪械编码 == 1010084 || 枪械编码 == 1010085 || 枪械编码 == 1010086 || 枪械编码 == 1010087 )
    {
        *图片名称 = 当前手持.M762;
        *枪械名字 = "猛男步枪";
        return true;
    }
    if (枪械编码 == 101009 ||枪械编码 == 1010091 ||枪械编码 == 1010092 ||枪械编码 == 1010093 ||枪械编码 == 1010094 || 枪械编码 == 1010095 || 枪械编码 == 1010096 || 枪械编码 == 1010097 )
    {
        *图片名称 = 当前手持.mk47;
        *枪械名字 = "Mk-47步枪";
        return true;
    }
    if (枪械编码 == 101010 ||枪械编码 == 1010101 ||枪械编码 == 1010102 ||枪械编码 == 1010103 ||枪械编码 == 1010104 || 枪械编码 == 1010105 || 枪械编码 == 1010106 || 枪械编码 == 1010107 )
    {
        *图片名称 = 当前手持.g36c;
        *枪械名字 = "G36C步枪";
        return true;
    }
    if (枪械编码 == 102001 ||枪械编码 == 1020011 ||枪械编码 == 1020012 ||枪械编码 == 1020013 ||枪械编码 == 1020014 || 枪械编码 == 1020015 )
    {
        *图片名称 = 当前手持.乌兹;
        *枪械名字 = "乌兹冲锋枪";
        return true;
    }
    if (枪械编码 == 102002 ||枪械编码 == 1020021 ||枪械编码 == 1020022 ||枪械编码 == 1020023 ||枪械编码 == 1020024 || 枪械编码 == 1020025 )
    {
        *图片名称 = 当前手持.ump;
        *枪械名字 = "UMP-45冲锋枪";
        return true;
    }
    if (枪械编码 == 102003 ||枪械编码 == 1020031 ||枪械编码 == 1020032 ||枪械编码 == 1020033 ||枪械编码 == 1020034 || 枪械编码 == 1020035 ||枪械编码 == 1020036 ||枪械编码 == 1020037)
    {
        *图片名称 = 当前手持.维克托;
        *枪械名字 = "Vector冲锋枪";
        return true;
    }
    if (枪械编码 == 102004 ||枪械编码 == 1020041 ||枪械编码 == 1020042 ||枪械编码 == 1020043 ||枪械编码 == 1020044 || 枪械编码 == 1020045 ||枪械编码 == 1020046 ||枪械编码 == 1020047)
    {
        *图片名称 = 当前手持.汤姆逊;
        *枪械名字 = "汤姆逊冲锋枪";
        return true;
    }
    if (枪械编码 == 102005 ||枪械编码 == 1020051 ||枪械编码 == 1020052 ||枪械编码 == 1020053 ||枪械编码 == 1020054 || 枪械编码 == 1020055 ||枪械编码 == 1020056 ||枪械编码 == 1020057)
    {
        *图片名称 = 当前手持.野牛;
        *枪械名字 = "野牛冲锋枪";
        return true;
    }
    if (枪械编码 == 103002 ||枪械编码 == 1030021 ||枪械编码 == 1030022 ||枪械编码 == 1030023 ||枪械编码 == 1030024 || 枪械编码 == 1030025 ||枪械编码 == 1030026 ||枪械编码 == 1030027)
    {
        *图片名称 = 当前手持.m24;
        *枪械名字 = "M24狙鸡枪";
        return true;
    }
    if (枪械编码 == 103003 ||枪械编码 == 1030031 ||枪械编码 == 1030032 ||枪械编码 == 1030033 ||枪械编码 == 1030034 || 枪械编码 == 1030035 ||枪械编码 == 1030036|| 枪械编码 == 1030037)
    {
        *图片名称 = 当前手持.awm;
        *枪械名字 = "AWM狙鸡枪";
        return true;
    }
    if (枪械编码 == 103007 ||枪械编码 == 1030071 ||枪械编码 == 1030072 ||枪械编码 == 1030073 ||枪械编码 == 1030074 || 枪械编码 == 1030075 ||枪械编码 == 1030076|| 枪械编码 == 1030077)
    {
        *图片名称 = 当前手持.妹控;
        *枪械名字 = "妹控狙击步枪";
        return true;
    }
    if (枪械编码 == 107001 ||枪械编码 == 107007 ||枪械编码 == 1070071 ||枪械编码 == 1070072 ||枪械编码 == 1070073 ||枪械编码 == 1070074 || 枪械编码 == 1070075 ||枪械编码 == 1070076|| 枪械编码 == 1070077 || 枪械编码==107008)
    {
        *图片名称 = 当前手持.复合弓;
        *枪械名字 = "大弓！";
        return true;
    }
    if (枪械编码 == 102105)
    {
        *图片名称 = 当前手持.p90;
        *枪械名字 = "p90";
        return true;
    }
    if (枪械编码 == 602003 ||枪械编码 == 602004)
    {
        *图片名称 = 当前手持.燃烧瓶or雷;
        *枪械名字 = "燃烧瓶或者雷";
        return true;
    }
    if (枪械编码 == 602002)
    {
        *图片名称 = 当前手持.烟雾弹;
        *枪械名字 = "烟雾弹";
        return true;
    }
    if (枪械编码 == 101012)
    {
        *图片名称 = 当前手持.蜜罐;
        *枪械名字 = "蜜罐突击步枪";
        return true;
    }
    return false;
    
    }
    void 加载图片(){
当前手持.M16A=ImAgeHeadFile(m16,sizeof(m16));
当前手持.拳头 = ImAgeHeadFile(qt,sizeof(qt));
当前手持.M762=ImAgeHeadFile(m762,sizeof(m762));
当前手持.M416=ImAgeHeadFile(m416,sizeof(m416));
当前手持.AKM0=ImAgeHeadFile(akm,sizeof(akm));
当前手持.维克托=ImAgeHeadFile(vkt,sizeof(vkt));
当前手持.M249=ImAgeHeadFile(m249,sizeof(m249));
当前手持.狗砸=ImAgeHeadFile(gz,sizeof(gz));
当前手持.mk47=ImAgeHeadFile(mk47,sizeof(mk47));
当前手持.m24=ImAgeHeadFile(m24,sizeof(m24));
当前手持.awm=ImAgeHeadFile(awm,sizeof(awm));
当前手持.mini=ImAgeHeadFile(mini,sizeof(mini));
当前手持.乌兹=ImAgeHeadFile(uzi,sizeof(uzi));
当前手持.野牛=ImAgeHeadFile(yn1,sizeof(yn1));
当前手持.g36c=ImAgeHeadFile(g36c,sizeof(g36c));
当前手持.aug=ImAgeHeadFile(aug,sizeof(aug));
当前手持.ump=ImAgeHeadFile(ump,sizeof(ump));
当前手持.大炮=ImAgeHeadFile(slr,sizeof(slr));
当前手持.汤姆逊=ImAgeHeadFile(tmx,sizeof(tmx));
当前手持.死噶=ImAgeHeadFile(scar,sizeof(scar));
当前手持.妹控=ImAgeHeadFile(mk14,sizeof(mk14));
当前手持.骨灰盒=ImAgeHeadFile(棺材,sizeof(棺材));
当前手持.箱子开=ImAgeHeadFile(箱子开,sizeof(箱子开));
当前手持.箱子关=ImAgeHeadFile(箱子关,sizeof(箱子关));
当前手持.车辆=ImAgeHeadFile(车辆,sizeof(车辆));
当前手持.狗子=ImAgeHeadFile(狗子,sizeof(狗子));
当前手持.真人=ImAgeHeadFile(真人,sizeof(真人));
当前手持.人机=ImAgeHeadFile(人机,sizeof(人机));
当前手持.警告=ImAgeHeadFile(警告,sizeof(警告));
当前手持.背景=ImAgeHeadFile(背景,sizeof(背景));
当前手持.复合弓=ImAgeHeadFile(复合弓,sizeof(复合弓));
当前手持.p90=ImAgeHeadFile(p90,sizeof(p90));
当前手持.燃烧瓶or雷=ImAgeHeadFile(rsp,sizeof(rsp));
当前手持.烟雾弹=ImAgeHeadFile(ywd,sizeof(ywd));
当前手持.蜜罐=ImAgeHeadFile(蜜罐,sizeof(蜜罐));
}

void ImGuiELGS::InitializeFoundationConfiGuration() {
	OneTimeFrame = 100;
	
	touch_information.TouchRadius = 0.04f;
	touch_information.TouchPoints.x = 0.8f;
	touch_information.TouchPoints.y = 0.6f;
	
	touch_information.floatswitch[0] = 500.f;
	touch_information.floatswitch[1] = 0.06f;
	touch_information.floatswitch[2] = 0.08f;
	touch_information.floatswitch[3] = 0.45f;
	
	imguiswitch_information.intswitch[50] = 0;
	imguiswitch_information.intswitch[51] = 0;
	imguiswitch_information.intswitch[52] = 0;
	imguiswitch_information.intswitch[53] = 0;
	imguiswitch_information.intswitch[54] = 0;
	imguiswitch_information.intswitch[90] = 200;
	
	imguiswitch_information.floatswitch[40] = 0.f;
	imguiswitch_information.floatswitch[41] = 0.f;
	imguiswitch_information.floatswitch[42] = 100.f;
	imguiswitch_information.floatswitch[43] = 100.f;
	imguiswitch_information.floatswitch[50] = 100.f;
	imguiswitch_information.floatswitch[51] = 100.f;
	imguiswitch_information.floatswitch[52] = 0.15f;
	imguiswitch_information.floatswitch[53] = 1.95f;
	imguiswitch_information.floatswitch[54] = 1.85f;
	imguiswitch_information.floatswitch[55] = 1.75f;
	imguiswitch_information.floatswitch[56] = 150.f;
	
	imguiswitch_information.colorswitch[0] = ImColor(255, 255, 255, 255);
	imguiswitch_information.colorswitch[1] = ImColor(255, 255, 255, 255);
	imguiswitch_information.colorswitch[2] = ImColor(255, 255, 255, 255);
	imguiswitch_information.colorswitch[3] = ImColor(255, 50, 50, 200);//真人
	imguiswitch_information.colorswitch[4] = ImColor(230, 230, 50, 200);//掩体
	imguiswitch_information.colorswitch[5] =ImColor(50, 255, 50, 200);//人机
	imguiswitch_information.colorswitch[6] =ImColor(200, 200, 200, 200);//人机
	
}

VecTor2 ImGuiELGS::GetTouchScreenDimension(int Handle) {
	int TouchScreenX[6] = {0};
	int TouchScreenY[6] = {0};
    ioctl(Handle, EVIOCGABS(ABS_MT_POSITION_X), TouchScreenX);
    ioctl(Handle, EVIOCGABS(ABS_MT_POSITION_Y), TouchScreenY);
	return VecTor2(TouchScreenX[2], TouchScreenY[2]);
}

ImTextureID ImGuiELGS::texturereadsfile(const unsigned char *buffer, int length) {
    int w = 0;
	int h = 0;
	int n = 0;
    GLuint texture;
    stbi_uc *bufferdata = stbi_png_load_from_memory(buffer, length, &w, &h, &n, 0);
    glGenTextures(1, &texture);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    if (n == 3) {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, GL_RGB, GL_UNSIGNED_BYTE, bufferdata);
    } else {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, bufferdata);
    }
    stbi_image_free(bufferdata);
    ImTextureID image_id = (GLuint*)texture;
    return image_id;
}

string ImGuiELGS::GetTouchScreenDeviceFile() {
	int Pattern;
printf("\n请选择运行方式[输入序号]\n");
printf(" 1.有后台运行\n");
printf(" 2.无后台运行\n");
printf(" 3.退出程序\n");
printf("请主人输入序号:");
cin >> Pattern;
if (Pattern == 1){

//LoginKey();// 调用验证
} else if (Pattern == 2){
pid_t pid = fork();
if (pid > 0) {

exit(1);
} else if (pid == 0) {

} else {

exit(1);
}
} else if (Pattern == 3){
exit(1);
} else {
exit(1);
}
	const char* command = "getevent";
	FILE* PIPE = popen(command, "r");
	if (!PIPE) {
		return "";
	}
	int lineCount = 0;
	string result = "";
	char buffer[128] = "";
	cout << "作者免责声明：\n当政府司法机关依照法定程序要求本项目作者披露个人资料时，我们将根据执法单位之要求或为公共安全之目的提供个人资料。在此情况下之任何披露,本项目作者均得免责。\n由于用户将个人密码告知他人或与他人共享注册账户,由.此导致的任何个人资料泄露,本项目作者不负任何责任。\n任何由于黑客攻击、计算机病毒侵人或发作、因政府管制而造成的'暂时性关闭等影响网络正常经营的不可抗力而造成的个人资料泄露、丢失、被盜用或被窜改等,本项目作者均得免责。\n\n请滑动一下屏幕表示同意" << endl;
	while (!feof(PIPE)) {
		if (fgets(buffer, 128, PIPE) != NULL) {
			string line(buffer);
			if (line.find("/dev/input/event") != string::npos) {
				result += line;
				lineCount++;
			}
			if (lineCount == 20) {
				break;
			}
		}
	}
	pclose(PIPE);
	regex pattern("/dev/input/event\\d+");
	sregex_iterator iter(result.begin(), result.end(), pattern);
	sregex_iterator end;
	string lastEventLine = "";
	while (iter != end) {
		lastEventLine = iter->str();
		++iter;
	}
	return lastEventLine;
}

bool ImGuiELGS::ImGuiGetSurfaceWindow() {

	int output = 1;
	cout << "是否开启防录屏[0/1]: ";
	cin >> output;
    if (output == 0) {
		native_window = Android::NativeWindowCreator::CreateSurfaceNativeWindow("Broken", resolution_information.FixedScreenWidth + resolution_information.FixedScreenHeiht, resolution_information.FixedScreenHeiht + resolution_information.FixedScreenWidth, 0x40);
	} else if (output == 1) {
		native_window = Android::NativeWindowCreator::CreateSurfaceNativeWindow("Broken", resolution_information.FixedScreenWidth + resolution_information.FixedScreenHeiht, resolution_information.FixedScreenHeiht + resolution_information.FixedScreenWidth, 0x00);
	} else {
		cout << "输入错误" << endl;
		return false;
	}
    ANativeWindow_acquire(native_window);
	display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (display == EGL_NO_DISPLAY) {
        return false;
    }
    if (eglInitialize(display, 0, 0) != EGL_TRUE) {
        return false;
    }
    EGLint num_config = 0;
	const EGLint attribList[] = {EGL_SURFACE_TYPE, EGL_WINDOW_BIT, EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT, EGL_BLUE_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_RED_SIZE, 8, EGL_ALPHA_SIZE, 8, EGL_BUFFER_SIZE, 32, EGL_DEPTH_SIZE, 24, EGL_STENCIL_SIZE, 8, EGL_NONE};
    if (eglChooseConfig(display, attribList, nullptr, 0, &num_config) != EGL_TRUE) {
        return false;
    }
    if (!eglChooseConfig(display, attribList, &config, 1, &num_config)) {
        return false;
	}
    EGLint egl_format;
    eglGetConfigAttrib(display, config, EGL_NATIVE_VISUAL_ID, &egl_format);
    ANativeWindow_setBuffersGeometry(native_window, 0, 0, egl_format);
    const EGLint attrib_list[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
	context = eglCreateContext(display, config, EGL_NO_CONTEXT, attrib_list);
    if (context == EGL_NO_CONTEXT) {
        return false;
    }
    surface = eglCreateWindowSurface(display, config, native_window, nullptr);
    if (surface == EGL_NO_SURFACE) {
        return false;
    }
    if (!eglMakeCurrent(display, surface, surface, context)) {
        return false;
    }
	return true;
}

void ImGuiELGS::ImGuiGetScreenInformation() {
	touch_information.TouchDeviceFile = open(GetTouchScreenDeviceFile().c_str(), O_RDONLY | O_SYNC | O_NONBLOCK);
    if (touch_information.TouchDeviceFile <= 0) {
        cout << "获取触摸设备文件失败" << endl;
		return;
    } else {
		touch_information.TouchScreenSize = GetTouchScreenDimension(touch_information.TouchDeviceFile);
	}
	thread *screeninformationthread = new thread([this] {
		static int ORIENTATIONTEMP = 0;
        for (;;) {
			displayinformation = Android::NativeWindowCreator::GetDisplayInfo();
			if (!ORIENTATIONTEMP) {
				resolution_information.Orientation = displayinformation.orientation;
				ORIENTATIONTEMP = 1;
			}
			resolution_information.Width = displayinformation.upwidth / 2;
			resolution_information.Heiht = displayinformation.upheight / 2;
			resolution_information.ScreenWidth = displayinformation.upwidth;
			resolution_information.ScreenHeiht = displayinformation.upheight;
			resolution_information.FixedScreenWidth = displayinformation.width;
			resolution_information.FixedScreenHeiht = displayinformation.height;
			if (displayinformation.orientation != resolution_information.Orientation) {
				touch_information.TouchOrientationControl = true;
				resolution_information.Orientation = displayinformation.orientation;
			}
			this_thread::sleep_for(0.1s);
        }
    });
    screeninformationthread->detach();
	return;
}

void ImGuiELGS::ImGuiWindowStar() {
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplAndroid_NewFrame(resolution_information.FixedScreenWidth + resolution_information.FixedScreenHeiht, resolution_information.FixedScreenHeiht + resolution_information.FixedScreenWidth);
    ImGui::NewFrame();
}

void ImGuiELGS::ImGuiWindowExit() {
	glViewport(0, 0, ImGui::GetIO().DisplaySize.x, ImGui::GetIO().DisplaySize.y);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glFlush();
    if (display == EGL_NO_DISPLAY) {
        return;
    }
    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    eglSwapBuffers(display, surface);
}

void ImGuiELGS::ImGuiWindowRele() {
    ImGui_ImplOpenGL3_Shutdown();
    ImGui_ImplAndroid_Shutdown();
    ImGui::DestroyContext();
	if (display != EGL_NO_DISPLAY) {
        eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
        if (context != EGL_NO_CONTEXT) {
            eglDestroyContext(display, context);
        }
        if (surface != EGL_NO_SURFACE) {
            eglDestroySurface(display, surface);
        }
        eglTerminate(display);
    }
    display = EGL_NO_DISPLAY;
    context = EGL_NO_CONTEXT;
    surface = EGL_NO_SURFACE;
    ANativeWindow_release(native_window);
}

void ImGuiELGS::ImGuiInItialization() {
	IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGui::StyleColorsDark();
	InitializeFoundationConfiGuration();
    ImGui_ImplAndroid_Init(native_window);
    ImGui_ImplOpenGL3_Init("#version 300 es");
	ImGui::GetIO().Fonts->AddFontFromMemoryTTF((void*)FontFile, Fontsize, 38.f, NULL, ImGui::GetIO().Fonts->GetGlyphRangesChineseFull());
    ImGui::GetIO().Fonts->AddFontFromMemoryTTF((void*)icons_binary, sizeof(icons_binary), 50.f);
    ImGui::GetIO().Fonts->AddFontFromMemoryTTF((void*)font_bold_binary, sizeof(font_bold_binary), 45.f);
	IM_ASSERT(ImGui::GetIO().Fonts != NULL);
	LoadFile(".Dance_SIVE");
	加载图片();
}
