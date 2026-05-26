// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "ImGuiELGS.h"

struct 当前手持 hand_hold;
float dx = 20.f;
bool 观透 = false;
bool hasLineOfSight;
pt_regs currentRegs, originalRegs;
void *pthreadAddr;
int index = 1;
int shellcode[24]={0,0,0xF81E0FF3,0xA9017BFD,0x910043FD,0x90000013,0x91010273,0xF8400673,0x14000002,0xB9000E7F,0x320003E0,0xD503201F,0xB9400E68,0x34FFFFA8,0xF9401660,0xB4FFFF40,0xA9418668,0x2D400660,0xBD400A62,0x2A1F03E2,0xD63F0100,0x12000008,0xB9001268,0x17FFFFF2};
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
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, GL_RGB, GL_UNSIGNED_BYTE,
                 data);
  }
  else
  {
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE,
                 data);
  }
  stbi_image_free(data);
  ImTextureID image_id = (ImTextureID)(GLuint *)texture;
  return image_id;
}

bool 获取枪械信息1(int 枪械编码, ImTextureID *图片名称, char **枪械名字)
{

  if (枪械编码 <= 0 || 枪械编码 >= 100086110 || 枪械编码 == 108001 || 枪械编码 == 108002 || 枪械编码 == 108003 || 枪械编码 == 108004)
  {
    *图片名称 = hand_hold.拳头;
    *枪械名字 = "拳头";
    return true;
  }
  if (枪械编码 == 101001 || 枪械编码 == 1010011 || 枪械编码 == 1010012 || 枪械编码 == 1010013 || 枪械编码 == 1010014 || 枪械编码 == 1010015 || 枪械编码 == 1010016 || 枪械编码 == 1010017 || 枪械编码 == 9812002 || 枪械编码 == 9812003 || 枪械编码 == 9812004 || 枪械编码 == 9812005 || 枪械编码 == 9812006 || 枪械编码 == 9812007 || 枪械编码 == 9812008)
  {
    *图片名称 = hand_hold.AKM0;
    *枪械名字 = "AKM步枪";
    return true;
  }
  if (枪械编码 == 101002 || 枪械编码 == 1010021 || 枪械编码 == 1010022 || 枪械编码 == 1010023 || 枪械编码 == 1010024 || 枪械编码 == 1010025 || 枪械编码 == 1010026 || 枪械编码 == 1010027 || 枪械编码 == 9812009 || 枪械编码 == 9812010 || 枪械编码 == 9812011 || 枪械编码 == 9812012)
  {
    *图片名称 = hand_hold.M16A;
    *枪械名字 = "M16A4步枪";
    return true;
  }
  if (枪械编码 == 101003 || 枪械编码 == 1010031 || 枪械编码 == 1010032 || 枪械编码 == 1010033 || 枪械编码 == 1010034 || 枪械编码 == 1010035 || 枪械编码 == 1010036 || 枪械编码 == 1010037 || 枪械编码 == 9812015 || 枪械编码 == 9812016 || 枪械编码 == 9812017 || 枪械编码 == 9812018 || 枪械编码 == 9812019 || 枪械编码 == 9812020 || 枪械编码 == 9812021)
  {
    *图片名称 = hand_hold.死噶;
    *枪械名字 = "SCAR-L步枪";
    return true;
  }
  if (枪械编码 == 101004 || 枪械编码 == 1010041 || 枪械编码 == 1010042 || 枪械编码 == 1010043 || 枪械编码 == 1010044 || 枪械编码 == 1010045 || 枪械编码 == 1010046 || 枪械编码 == 1010047 || 枪械编码 == 9812022 || 枪械编码 == 9812023 || 枪械编码 == 9812024 || 枪械编码 == 9812025 || 枪械编码 == 9812026 || 枪械编码 == 9812027 || 枪械编码 == 9812028 || 枪械编码 == 9812092)
  {
    *图片名称 = hand_hold.M416;
    *枪械名字 = "M416步枪";
    return true;
  }
  if (枪械编码 == 101005 || 枪械编码 == 1010051 || 枪械编码 == 1010052 || 枪械编码 == 1010053 || 枪械编码 == 1010054 || 枪械编码 == 1010055 || 枪械编码 == 1010056 || 枪械编码 == 1010057 || 枪械编码 == 9812029 || 枪械编码 == 9812030 || 枪械编码 == 9812031 || 枪械编码 == 9812032 || 枪械编码 == 9812033 || 枪械编码 == 9812034)
  {
    *图片名称 = hand_hold.狗砸;
    *枪械名字 = "GROZA步枪";
    return true;
  }
  if (枪械编码 == 101006 || 枪械编码 == 1010061 || 枪械编码 == 1010062 || 枪械编码 == 1010063 || 枪械编码 == 1010064 || 枪械编码 == 1010065 || 枪械编码 == 10100166 || 枪械编码 == 1010067 || 枪械编码 == 9812036 || 枪械编码 == 9812037 || 枪械编码 == 9812038 || 枪械编码 == 9812039 || 枪械编码 == 9812040 || 枪械编码 == 9812041)
  {
    *图片名称 = hand_hold.aug;
    *枪械名字 = "AUG步枪";
    return true;
  }
  if (枪械编码 == 101008 || 枪械编码 == 1010081 || 枪械编码 == 1010082 || 枪械编码 == 1010083 || 枪械编码 == 1010084 || 枪械编码 == 1010085 || 枪械编码 == 1010086 || 枪械编码 == 1010087 || 枪械编码 == 9812050 || 枪械编码 == 9812051 || 枪械编码 == 9812052 || 枪械编码 == 9812053 || 枪械编码 == 9812054 || 枪械编码 == 9812055 || 枪械编码 == 9812056)
  {
    *图片名称 = hand_hold.M762;
    *枪械名字 = "M762步枪";
    return true;
  }
  if (枪械编码 == 101009 || 枪械编码 == 1010091 || 枪械编码 == 1010092 || 枪械编码 == 1010093 || 枪械编码 == 1010094 || 枪械编码 == 1010095 || 枪械编码 == 1010096 || 枪械编码 == 1010097 || 枪械编码 == 9812057 || 枪械编码 == 9812058 || 枪械编码 == 9812059 || 枪械编码 == 9812060)
  {
    *图片名称 = hand_hold.mk47;
    *枪械名字 = "Mk-47步枪";
    return true;
  }
  if (枪械编码 == 101010 || 枪械编码 == 1010101 || 枪械编码 == 1010102 || 枪械编码 == 1010103 || 枪械编码 == 1010104 || 枪械编码 == 1010105 || 枪械编码 == 1010106 || 枪械编码 == 1010107 || 枪械编码 == 9812064 || 枪械编码 == 9812065 || 枪械编码 == 9812066 || 枪械编码 == 9812067 || 枪械编码 == 9812068 || 枪械编码 == 9812069 || 枪械编码 == 9812070)
  {
    *图片名称 = hand_hold.g36c;
    *枪械名字 = "G36C步枪";
    return true;
  }
  if (枪械编码 == 102001 || 枪械编码 == 1020011 || 枪械编码 == 1020012 || 枪械编码 == 1020013 || 枪械编码 == 1020014 || 枪械编码 == 1020015 || 枪械编码 == 9811001 || 枪械编码 == 9811002 || 枪械编码 == 9811003 || 枪械编码 == 9811004 || 枪械编码 == 9811005)
  {
    *图片名称 = hand_hold.乌兹;
    *枪械名字 = "UZI冲锋枪";
    return true;
  }
  if (枪械编码 == 102002 || 枪械编码 == 1020021 || 枪械编码 == 1020022 || 枪械编码 == 1020023 || 枪械编码 == 1020024 || 枪械编码 == 1020025 || 枪械编码 == 9811008 || 枪械编码 == 9811009 || 枪械编码 == 9811010 || 枪械编码 == 9811011 || 枪械编码 == 9811012)
  {
    *图片名称 = hand_hold.ump;
    *枪械名字 = "UMP-45冲锋枪";
    return true;
  }
  if (枪械编码 == 102003 || 枪械编码 == 1020031 || 枪械编码 == 1020032 || 枪械编码 == 1020033 || 枪械编码 == 1020034 || 枪械编码 == 1020035 || 枪械编码 == 1020036 || 枪械编码 == 1020037 || 枪械编码 == 9811015 || 枪械编码 == 9811016 || 枪械编码 == 9811017 || 枪械编码 == 9811018 || 枪械编码 == 9811019 || 枪械编码 == 9811020 || 枪械编码 == 9811021)
  {
    *图片名称 = hand_hold.维克托;
    *枪械名字 = "Vector冲锋枪";
    return true;
  }
  if (枪械编码 == 102004 || 枪械编码 == 1020041 || 枪械编码 == 1020042 || 枪械编码 == 1020043 || 枪械编码 == 1020044 || 枪械编码 == 1020045 || 枪械编码 == 1020046 || 枪械编码 == 1020047 || 枪械编码 == 9811022 || 枪械编码 == 9811023 || 枪械编码 == 9811024 || 枪械编码 == 9811025)
  {
    *图片名称 = hand_hold.汤姆逊;
    *枪械名字 = "汤姆逊冲锋枪";
    return true;
  }
  if (枪械编码 == 102005 || 枪械编码 == 1020051 || 枪械编码 == 1020052 || 枪械编码 == 1020053 || 枪械编码 == 1020054 || 枪械编码 == 1020055 || 枪械编码 == 1020056 || 枪械编码 == 1020057 || 枪械编码 == 9811029 || 枪械编码 == 9811030 || 枪械编码 == 9811031)
  {
    *图片名称 = hand_hold.野牛;
    *枪械名字 = "野牛冲锋枪";
    return true;
  }
  if (枪械编码 == 103002 || 枪械编码 == 1030021 || 枪械编码 == 1030022 || 枪械编码 == 1030023 || 枪械编码 == 1030024 || 枪械编码 == 1030025 || 枪械编码 == 1030026 || 枪械编码 == 1030027 || 枪械编码 == 9814008 || 枪械编码 == 9814009 || 枪械编码 == 9814010 || 枪械编码 == 9814011 || 枪械编码 == 9814012 || 枪械编码 == 9814013 || 枪械编码 == 9814014)
  {
    *图片名称 = hand_hold.m24;
    *枪械名字 = "M24狙击枪";
    return true;
  }
  if (枪械编码 == 103003 || 枪械编码 == 1030031 || 枪械编码 == 1030032 || 枪械编码 == 1030033 || 枪械编码 == 1030034 || 枪械编码 == 1030035 || 枪械编码 == 1030036 || 枪械编码 == 1030037 || 枪械编码 == 9814015 || 枪械编码 == 9814016 || 枪械编码 == 9814017 || 枪械编码 == 9814018 || 枪械编码 == 9814019 || 枪械编码 == 9814020)
  {
    *图片名称 = hand_hold.awm;
    *枪械名字 = "AWM狙击枪";
    return true;
  }
  if (枪械编码 == 103007 || 枪械编码 == 1030071 || 枪械编码 == 1030072 || 枪械编码 == 1030073 || 枪械编码 == 1030074 || 枪械编码 == 1030075 || 枪械编码 == 1030076 || 枪械编码 == 1030077 || 枪械编码 == 9815022 || 枪械编码 == 9815023 || 枪械编码 == 9815024 || 枪械编码 == 9815025 || 枪械编码 == 9815026 || 枪械编码 == 9815027 || 枪械编码 == 9815028)
  {
    *图片名称 = hand_hold.妹控;
    *枪械名字 = "MK14";
    return true;
  }
  if (枪械编码 == 107001 || 枪械编码 == 107007 || 枪械编码 == 1070071 || 枪械编码 == 1070072 || 枪械编码 == 1070073 || 枪械编码 == 1070074 || 枪械编码 == 1070075 || 枪械编码 == 1070076 || 枪械编码 == 1070077 || 枪械编码 == 107008 || 枪械编码 == 9809010 || 枪械编码 == 9809009)
  {
    *图片名称 = hand_hold.复合弓;
    *枪械名字 = "复合弓";
    return true;
  }
  if (枪械编码 == 102105 || 枪械编码 == 9811050 || 枪械编码 == 9811051 || 枪械编码 == 9811052 || 枪械编码 == 9811053 || 枪械编码 == 9811054 || 枪械编码 == 9811055 || 枪械编码 == 9811056 || 枪械编码 == 9811065 || 枪械编码 == 9811068 || 枪械编码 == 9811061 || 枪械编码 == 9811062)
  {
    *图片名称 = hand_hold.p90;
    *枪械名字 = "P90";
    return true;
  }
  if (枪械编码 == 602003)
  {
    *图片名称 = hand_hold.燃烧瓶;
    *枪械名字 = "燃烧瓶";
    return true;
  }
  if (枪械编码 == 602004)
  {
    *图片名称 = hand_hold.手雷弹;
    *枪械名字 = "手雷";
    return true;
  }
  if (枪械编码 == 602002)
  {
    *图片名称 = hand_hold.烟雾弹;
    *枪械名字 = "烟雾弹";
    return true;
  }
  if (枪械编码 == 101012 || 枪械编码 == 9812121 || 枪械编码 == 9812131 || 枪械编码 == 9812109 || 枪械编码 == 9812110 || 枪械编码 == 9812078 || 枪械编码 == 9812079 || 枪械编码 == 9812080 || 枪械编码 == 9812081 || 枪械编码 == 9812082 || 枪械编码 == 9812083 || 枪械编码 == 9812084)
  {
    *图片名称 = hand_hold.蜜罐;
    *枪械名字 = "蜜罐突击步枪";
    return true;
  }
  return false;
}

void 加载图片(){
hand_hold.M16A=ImAgeHeadFile(m16,sizeof(m16));
hand_hold.拳头 = ImAgeHeadFile(qt,sizeof(qt));
hand_hold.M762=ImAgeHeadFile(m762,sizeof(m762));
hand_hold.M416=ImAgeHeadFile(m416,sizeof(m416));
hand_hold.AKM0=ImAgeHeadFile(akm,sizeof(akm));
hand_hold.维克托=ImAgeHeadFile(vkt,sizeof(vkt));
hand_hold.M249=ImAgeHeadFile(m249,sizeof(m249));
hand_hold.狗砸=ImAgeHeadFile(gz,sizeof(gz));
hand_hold.mk47=ImAgeHeadFile(mk47,sizeof(mk47));
hand_hold.m24=ImAgeHeadFile(m24,sizeof(m24));
hand_hold.awm=ImAgeHeadFile(awm,sizeof(awm));
hand_hold.mini=ImAgeHeadFile(mini,sizeof(mini));
hand_hold.乌兹=ImAgeHeadFile(uzi,sizeof(uzi));
hand_hold.野牛=ImAgeHeadFile(yn1,sizeof(yn1));
hand_hold.g36c=ImAgeHeadFile(g36c,sizeof(g36c));
hand_hold.aug=ImAgeHeadFile(aug,sizeof(aug));
hand_hold.ump=ImAgeHeadFile(ump,sizeof(ump));
hand_hold.大炮=ImAgeHeadFile(slr,sizeof(slr));
hand_hold.汤姆逊=ImAgeHeadFile(tmx,sizeof(tmx));
hand_hold.死噶=ImAgeHeadFile(scar,sizeof(scar));
hand_hold.妹控=ImAgeHeadFile(mk14,sizeof(mk14));
hand_hold.骨灰盒=ImAgeHeadFile(棺材,sizeof(棺材));
hand_hold.箱子开=ImAgeHeadFile(箱子开,sizeof(箱子开));
hand_hold.箱子关=ImAgeHeadFile(箱子关,sizeof(箱子关));
hand_hold.车辆=ImAgeHeadFile(车辆,sizeof(车辆));
hand_hold.狗子=ImAgeHeadFile(狗子,sizeof(狗子));
hand_hold.真人=ImAgeHeadFile(真人,sizeof(真人));
hand_hold.人机=ImAgeHeadFile(人机,sizeof(人机));
hand_hold.警告=ImAgeHeadFile(警告,sizeof(警告));
hand_hold.背景=ImAgeHeadFile(背景,sizeof(背景));
hand_hold.复合弓=ImAgeHeadFile(复合弓,sizeof(复合弓));
hand_hold.p90=ImAgeHeadFile(p90,sizeof(p90));
hand_hold.燃烧瓶=ImAgeHeadFile(rsp,sizeof(rsp));
hand_hold.手雷弹=ImAgeHeadFile(手雷弹,sizeof(手雷弹));
hand_hold.烟雾弹=ImAgeHeadFile(ywd,sizeof(ywd));
hand_hold.蜜罐=ImAgeHeadFile(蜜罐,sizeof(蜜罐));

}

void ImGuiELGS::InitializeFoundationConfiGuration()
{
  OneTimeFrame = 90;
  imguiswitch_information.intswitch[245] = 0;
  imguiswitch_information.floatswitch[12] = 50.0f;
  imguiswitch_information.intswitch[60] = 1;
  imguiswitch_information.boolswitch[0] = true;
  imguiswitch_information.boolswitch[1] = true;
  imguiswitch_information.boolswitch[2] = true;
  imguiswitch_information.boolswitch[6] = true;
  imguiswitch_information.boolswitch[7] = true;
  imguiswitch_information.boolswitch[8] = true;
  imguiswitch_information.boolswitch[9] = true;
  imguiswitch_information.boolswitch[14] = true;
  imguiswitch_information.boolswitch[15] = true;
  imguiswitch_information.boolswitch[4] = true;
  imguiswitch_information.floatswitch[109] = -5.0f;
  imguiswitch_information.floatswitch[217] = 0.15f; // 拇指握把
  imguiswitch_information.floatswitch[218] = 0.35f; // 轻型握把
  imguiswitch_information.floatswitch[84] = 0.25f;  // 垂直握把
  imguiswitch_information.floatswitch[85] = 0.20f;  // 直角握把
  imguiswitch_information.floatswitch[89] = 4.00f;  //喷子压枪

  imguiswitch_information.floatswitch[79] = 0.15f; //野牛预判
  imguiswitch_information.floatswitch[57] = 0.85f;
  imguiswitch_information.floatswitch[81] = 0.66f;  //mg3压枪
  imguiswitch_information.floatswitch[82] = 0.57f;  //mg-36压枪
  imguiswitch_information.floatswitch[83] = 0.50;  //法玛斯压枪

  imguiswitch_information.floatswitch[90] = 1.78f;  //mk20压枪
  imguiswitch_information.floatswitch[91] = 1.27f;  //m417压枪
  imguiswitch_information.floatswitch[86] = 0.09f;  //mk12压枪
  imguiswitch_information.floatswitch[87] = 0.09f; //sks压枪
  imguiswitch_information.floatswitch[88] = 0.98f;  //VSS压枪

  touch_information.TouchRadius = 0.02f; 
  touch_information.TouchPoints.x = 0.68f; //触摸上下
  touch_information.TouchPoints.y = 0.54f; //触摸左右
  imguiswitch_information.floatswitch[158] = 0.04f;
  imguiswitch_information.floatswitch[125] = 0.8f;
  imguiswitch_information.floatswitch[126] = 0.6f;

  touch_information.floatswitch[0] = 900.f; //触摸帧数
  touch_information.floatswitch[1] = 0.13f;  //
  touch_information.floatswitch[2] = 0.15f;  //上下拉枪速度
  touch_information.floatswitch[3] = 0.20f;  //总拉枪速度
  touch_information.floatswitch[1] = 0.05f;  //左右拉枪速度
  //陀螺仪自瞄灵敏度
  imguiswitch_information.floatswitch[25] = 0.01f; //X轴
  imguiswitch_information.floatswitch[26] = 0.01f; //Y轴
  imguiswitch_information.floatswitch[27] = 0.01f; //Z轴

  imguiswitch_information.intswitch[50] = 0;
  imguiswitch_information.intswitch[51] = 0;
  imguiswitch_information.intswitch[52] = 1;
  imguiswitch_information.intswitch[53] = 0;
  imguiswitch_information.intswitch[54] = 1;
  imguiswitch_information.intswitch[90] = 500;  //骨骼显示距离

  imguiswitch_information.floatswitch[40] = 0.f; //雷达上下
  imguiswitch_information.floatswitch[41] = 0.f;  //雷达左右
  imguiswitch_information.floatswitch[42] = 100.f; //雷达缩放数值
  imguiswitch_information.floatswitch[43] = 100.f; //雷达大小
  imguiswitch_information.floatswitch[50] = 100.f; //自瞄圈大小
  imguiswitch_information.floatswitch[51] = 120.f; //腰射距离
  imguiswitch_information.floatswitch[52] = 0.11f; //自瞄预判
  imguiswitch_information.floatswitch[53] = 2.40f; //站
  imguiswitch_information.floatswitch[54] = 2.20f;  //蹲
  imguiswitch_information.floatswitch[55] = 1.20f;  //趴
  imguiswitch_information.floatswitch[56] = 300.f;  //开镜距离
  // 556压枪
  imguiswitch_information.floatswitch[92] = 0.00f; //m4
  imguiswitch_information.floatswitch[93] = 0.00f; //SCAR
  imguiswitch_information.floatswitch[94] = 0.00f; //AUG
  // 556预判
  imguiswitch_information.floatswitch[59] = 0.14f; //M4
  imguiswitch_information.floatswitch[60] = 0.14f; //SCAR
  imguiswitch_information.floatswitch[61] = 0.15f; //AUG
  // 7.62压枪
  imguiswitch_information.floatswitch[95] = 0.42f; //AK
  imguiswitch_information.floatswitch[96] = 0.29f; //M762
  imguiswitch_information.floatswitch[97] = 0.00f; //妹控
  imguiswitch_information.floatswitch[210] = 0.15f; //蜜獾
  imguiswitch_information.floatswitch[211] = 0.00f; //狗砸
  // 7.62预判
  imguiswitch_information.floatswitch[62] = 0.13f; //AK
  imguiswitch_information.floatswitch[63] = 0.13f; //M762
  imguiswitch_information.floatswitch[64] = 0.00f; //妹控
  imguiswitch_information.floatswitch[68] = 0.13f; //蜜獾
  imguiswitch_information.floatswitch[69] = 0.14f; //狗砸
  // 轻机枪m249
  imguiswitch_information.floatswitch[99] = 0.27f; //压枪
  imguiswitch_information.floatswitch[66] = 0.15f; //预判
  // 喷子距离调节
  imguiswitch_information.floatswitch[58] = 10.f;
  imguiswitch_information.floatswitch[71] = 0.13f;  //三倍预判
  // 冲锋枪预判
  imguiswitch_information.floatswitch[74] = 0.14f; //UZI
  imguiswitch_information.floatswitch[75] = 0.17f; //Vector
  imguiswitch_information.floatswitch[76] = 0.16f; //UMP5
  imguiswitch_information.floatswitch[77] = 0.17f; //汤姆逊
  imguiswitch_information.floatswitch[78] = 0.14f; //P90预判
  // 冲锋枪压枪
  imguiswitch_information.floatswitch[212] = 0.80f; //UZI
  imguiswitch_information.floatswitch[213] = 0.30f; //Vector
  imguiswitch_information.floatswitch[214] = 0.60f; //UMP5
  imguiswitch_information.floatswitch[215] = 0.30f; //汤姆逊
  imguiswitch_information.floatswitch[216] = 1.30f; //P90压枪
  // 骨骼天线物资大小
  imguiswitch_information.floatswitch[8] = 0.1f; //骨骼粗细
  imguiswitch_information.floatswitch[44] = 0.08f; //方框粗细
  imguiswitch_information.floatswitch[45] = 0.05f; //天线粗细
  imguiswitch_information.floatswitch[57] = 0.01f; //野牛压枪
  imguiswitch_information.floatswitch[9] = 18.0f; //物资大小

  imguiswitch_information.floatswitch[72] = 0.142f; //扫车预判

  imguiswitch_information.colorswitch[0] = ImColor(255, 255, 255, 255); //距离颜色
  imguiswitch_information.colorswitch[1] = ImColor(255, 255, 255, 255); //名称颜色
  imguiswitch_information.colorswitch[2] = ImColor(255, 255, 255, 255); //手持颜色
  imguiswitch_information.colorswitch[3] = ImColor(255, 50, 50, 200);   // 真人血条颜色
  imguiswitch_information.colorswitch[4] = ImColor(0, 255, 0, 200); // 真人骨骼颜色
  imguiswitch_information.colorswitch[5] = ImColor(50, 255, 50, 200);   // 人机血条颜色
  imguiswitch_information.colorswitch[6] = ImColor(200, 200, 200, 200); // 人机骨骼颜色
  imguiswitch_information.colorswitch[28] = ImColor(255, 0, 0, 200);//真人被瞄准颜色

  imguiswitch_information.colorswitch[22] = ImColor(200, 0, 0, 200); // 人机
  imguiswitch_information.colorswitch[23] = ImColor(200, 0, 0, 200); // 人机

  imguiswitch_information.colorswitch1[1] = ImColor(255, 255, 255, 255); // 背敌颜色
  imguiswitch_information.colorswitch1[2] = ImColor(255, 0, 0, 255); // 真人天线颜色
  imguiswitch_information.colorswitch1[3] = ImColor(255, 0, 0, 255); // 真人方框颜色
  imguiswitch_information.colorswitch1[21] = ImColor(255, 0, 0, 35);
  imguiswitch_information.colorswitch1[22] = ImColor(255, 255, 255, 35);
  imguiswitch_information.colorswitch1[4] = ImColor(255, 255, 255, 255); // 人机天线颜色
  imguiswitch_information.colorswitch1[5] = ImColor(255, 255, 255, 255); // 人机方框颜色
  imguiswitch_information.colorswitch1[6] = ImColor(255, 255, 255, 255);     // 自瞄圈颜色
  imguiswitch_information.colorswitch1[7] = ImColor(255, 0, 0, 255);     // 手雷预警颜色
  imguiswitch_information.colorswitch1[8] = ImColor(255, 255, 255, 255);   // 物资颜色
  imguiswitch_information.colorswitch1[11] = ImColor(255, 255, 255, 35);
  imguiswitch_information.colorswitch1[12] = ImColor(255, 0, 0, 35);
  加载图片();
}

VecTor2 ImGuiELGS::GetTouchScreenDimension(int Handle)
{
  int TouchScreenX[6] = {0};
  int TouchScreenY[6] = {0};
  ioctl(Handle, EVIOCGABS(ABS_MT_POSITION_X), TouchScreenX);
  ioctl(Handle, EVIOCGABS(ABS_MT_POSITION_Y), TouchScreenY);
  return VecTor2(TouchScreenX[2], TouchScreenY[2]);
}

ImTextureID ImGuiELGS::texturereadsfile(const unsigned char *buffer, int length)
{
  int w = 0;
  int h = 0;
  int n = 0;
  GLuint texture;
  stbi_uc *bufferdata =
      stbi_png_load_from_memory(buffer, length, &w, &h, &n, 0);
  glGenTextures(1, &texture);
  glEnable(GL_TEXTURE_2D);
  glBindTexture(GL_TEXTURE_2D, texture);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
  if (n == 3)
  {
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w, h, 0, GL_RGB, GL_UNSIGNED_BYTE,
                 bufferdata);
  }
  else
  {
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE,
                 bufferdata);
  }
  stbi_image_free(bufferdata);
  ImTextureID image_id = (GLuint *)texture;
  return image_id;
}

string ImGuiELGS::GetTouchScreenDeviceFile()
{
  const char *command = "getevent";
  FILE *PIPE = popen(command, "r");
  if (!PIPE)
  {
    return "";
  }
  int lineCount = 0;
  string result = "";
  char buffer[128] = "";
  cout << "\033[31m[ + ]请用户滑动一下屏幕\n" << endl;
  while (!feof(PIPE))
  {
    if (fgets(buffer, 128, PIPE) != NULL)
    {
      string line(buffer);
      if (line.find("/dev/input/event") != string::npos)
      {
        result += line;
        lineCount++;
      }
      if (lineCount == 20)
      {
        break;
      }
    }
  }
  pclose(PIPE);
  regex pattern("/dev/input/event\\d+");
  sregex_iterator iter(result.begin(), result.end(), pattern);
  sregex_iterator end;
  string lastEventLine = "";
  while (iter != end)
  {
    lastEventLine = iter->str();
    ++iter;
  }
  return lastEventLine;
}

bool ImGuiELGS::ImGuiGetSurfaceWindow()
{
   native_window = Android::NativeWindowCreator::CreateSurfaceNativeWindow("Zoe_deploy", resolution_information.FixedScreenWidth + resolution_information.FixedScreenHeiht, resolution_information.FixedScreenHeiht + resolution_information.FixedScreenWidth, 0x00);
  
  ANativeWindow_acquire(native_window);
  display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
  if (display == EGL_NO_DISPLAY)
  {
    return false;
  }
  if (eglInitialize(display, 0, 0) != EGL_TRUE)
  {
    return false;
  }
  EGLint num_config = 0;
  const EGLint attribList[] = {EGL_SURFACE_TYPE, EGL_WINDOW_BIT, EGL_RENDERABLE_TYPE, EGL_OPENGL_ES2_BIT, EGL_BLUE_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_RED_SIZE, 8, EGL_ALPHA_SIZE, 8, EGL_BUFFER_SIZE, 32, EGL_DEPTH_SIZE, 24, EGL_STENCIL_SIZE, 8, EGL_NONE};
  if (eglChooseConfig(display, attribList, nullptr, 0, &num_config) !=
      EGL_TRUE)
  {
    return false;
  }
  if (!eglChooseConfig(display, attribList, &config, 1, &num_config))
  {
    return false;
  }
  EGLint egl_format;
  eglGetConfigAttrib(display, config, EGL_NATIVE_VISUAL_ID, &egl_format);
  ANativeWindow_setBuffersGeometry(native_window, 0, 0, egl_format);
  const EGLint attrib_list[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
  context = eglCreateContext(display, config, EGL_NO_CONTEXT, attrib_list);
  if (context == EGL_NO_CONTEXT)
  {
    return false;
  }
  surface = eglCreateWindowSurface(display, config, native_window, nullptr);
  if (surface == EGL_NO_SURFACE)
  {
    return false;
  }
  if (!eglMakeCurrent(display, surface, surface, context))
  {
    return false;
  }
  return true;
}

void ImGuiELGS::ImGuiGetScreenInformation()
{
  touch_information.TouchDeviceFile =
      open(GetTouchScreenDeviceFile().c_str(), O_RDONLY | O_SYNC | O_NONBLOCK);
  if (touch_information.TouchDeviceFile <= 0)
  {
    cout << "获取触摸设备文件失败" << endl;
    return;
  }
  else
  {
    touch_information.TouchScreenSize =
        GetTouchScreenDimension(touch_information.TouchDeviceFile);
  }
  thread *screeninformationthread = new thread([this]
                                               {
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
      if (displayinformation.orientation !=
          resolution_information.Orientation) {
        touch_information.TouchOrientationControl = true;
        resolution_information.Orientation = displayinformation.orientation;
      }
      this_thread::sleep_for(0.1s);
    } });
  screeninformationthread->detach();
  return;
}

void ImGuiELGS::ImGuiWindowStar()
{
  ImGui_ImplOpenGL3_NewFrame();
  ImGui_ImplAndroid_NewFrame(resolution_information.FixedScreenWidth + resolution_information.FixedScreenHeiht, resolution_information.FixedScreenHeiht + resolution_information.FixedScreenWidth);
  ImGui::NewFrame();
}

void ImGuiELGS::ImGuiWindowExit()
{
  glViewport(0, 0, ImGui::GetIO().DisplaySize.x, ImGui::GetIO().DisplaySize.y);
  glClearColor(0, 0, 0, 0);
  glClear(GL_COLOR_BUFFER_BIT);
  glFlush();
  if (display == EGL_NO_DISPLAY)
  {
    return;
  }
  ImGui::Render();
  ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
  eglSwapBuffers(display, surface);
}

void ImGuiELGS::ImGuiWindowRele()
{
  ImGui_ImplOpenGL3_Shutdown();
  ImGui_ImplAndroid_Shutdown();
  ImGui::DestroyContext();
  if (display != EGL_NO_DISPLAY)
  {
    eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
    if (context != EGL_NO_CONTEXT)
    {
      eglDestroyContext(display, context);
    }
    if (surface != EGL_NO_SURFACE)
    {
      eglDestroySurface(display, surface);
    }
    eglTerminate(display);
  }
  display = EGL_NO_DISPLAY;
  context = EGL_NO_CONTEXT;
  surface = EGL_NO_SURFACE;
  ANativeWindow_release(native_window);
}

