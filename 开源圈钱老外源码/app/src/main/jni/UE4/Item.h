// 加密频道: https://t.me/A_Protect
// 破解频道: https://t.me/abcdefgjh666
// 加密QQ群: 1101741141
// 开源人: abcdefgjh

#include "Menu.h"
///*
TextureInfo createTexture(char* ImagePath)
{
	TextureInfo textureInfo;
	int w,h,n;
	stbi_uc * data = stbi_load(ImagePath,&w,&h,&n,0);
	GLuint texture;
	glGenTextures(1, &texture);
	glEnable(GL_TEXTURE_2D);
	glBindTexture(GL_TEXTURE_2D, texture);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
	if(n==3)
	{
		glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, w , h , 0, GL_RGB, GL_UNSIGNED_BYTE, data);
	} else{
		glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, w , h , 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
	}
	stbi_image_free(data);
	textureInfo.textureId=(GLuint*)texture;
	textureInfo.w=w;
	textureInfo.h=h;
	return textureInfo;
}

TextureInfo count1,count2,count3,count4,count5;
void InitTexture() {
	count1 = createTexture("/data/data/com.Skillz.imGui/files/image/count1.png");
    count2 = createTexture("/data/data/com.Skillz.imGui/files/image/count2.png");
	count3 = createTexture("/data/data/com.Skillz.imGui/files/image/count3.png");
    count4 = createTexture("/data/data/com.Skillz.imGui/files/image/count4.png");
	count5 = createTexture("/data/data/com.Skillz.imGui/files/image/count5.png");
    }
bool GetHandInfo(char *gname, char **name, TextureInfo *textureInfo) {
    if (strstr(gname, "CrossBow") != nullptr) {
        //*textureInfo = hand.十字弩;
        *name = "CrossBow";
        return true;
    }
    if (strstr(gname, "Groza") != nullptr) {
        //*textureInfo = hand.Grozy;
        *name = "Groza";
        return true;
    }
    if (strstr(gname, "SKS") != nullptr) {
        //*textureInfo = hand.SKS;
        *name = "SKS";
        return true;
    }
    if (strstr(gname, "M249") != nullptr) {
        //*textureInfo = hand.M249;
        *name = "M249";
        return true;
    }
    if (strstr(gname, "DP28") != nullptr) {
        //*textureInfo = hand.DP28;
        *name = "DP28";
        return true;
    }
    if (strstr(gname, "Kar98k") != nullptr) {
        //*textureInfo = hand.K98;
        *name = "Kar98k";
        return true;
    }
    if (strstr(gname, "R1895") != nullptr) {
        //*textureInfo = hand.P18C;
        *name = "R1895";
        return true;
    }
    if (strstr(gname, "R45") != nullptr) {
        //*textureInfo = hand.P18C;
        *name = "R45";
        return true;
    }
    if (strstr(gname, "AKM") != nullptr) {
        //*textureInfo = hand.AKM;
        *name = "AKM";
        return true;
    }
    if (strstr(gname, "AUG") != nullptr) {
        //*textureInfo = hand.AUG;
        *name = "AUG";
        return true;
    }
    if (strstr(gname, "Mini14") != nullptr) {
        //*textureInfo = hand.Mini14;
        *name = "Mini14";
        return true;
    }
    if (strstr(gname, "M16A4") != nullptr) {
        //*textureInfo = hand.M416A4;
        *name = "M16A4";
        return true;
    }
    if (strstr(gname, "SCAR") != nullptr) {
        //*textureInfo = hand.Scar;
        *name = "SCAR";
        return true;
    }
    if (strstr(gname, "Win94") != nullptr) {
        //*textureInfo = hand.WIN94;
        *name = "WIN94";
        return true;
    }
    if (strstr(gname, "Uzi") != nullptr) {
        //*textureInfo = hand.UZI;
        *name = "UZI";
        return true;
    }
    if (strstr(gname, "TommyGun") != nullptr) {
        //*textureInfo = hand.汤姆逊;
        *name = "TommyGun";
        return true;
    }
    if (strstr(gname, "Vector") != nullptr) {
        //*textureInfo = hand.Vector;
        *name = "Vector";
        return true;
    }
    if (strstr(gname, "UMP9") != nullptr) {
        //*textureInfo = hand.UMP9;
        *name = "UMP9";
        return true;
    }
    if (strstr(gname, "VSS") != nullptr) {
        //*textureInfo = hand.VSS;
        *name = "VSS";
        return true;
    }
    if (strstr(gname, "M416") != nullptr) {
        //*textureInfo = hand.M416;
        *name = "M416";
        return true;
    }
    if (strstr(gname, "MK14") != nullptr) {
        //*textureInfo = hand.MK14;
        *name = "MK14";
        return true;
    }
    if (strstr(gname, "SLR") != nullptr) {
        //*textureInfo = hand.SLR;
        *name = "SLR";
        return true;
    }
    if (strstr(gname, "Mk47") != nullptr) {
        //*textureInfo = hand.MK47;
        *name = "Mk47";
        return true;
    }
    if (strstr(gname, "M762") != nullptr) {
        //*textureInfo = hand.M762;
        *name = "M762";
        return true;
    }
    if (strstr(gname, "QBZ") != nullptr) {
        //*textureInfo = hand.QBZ;
        *name = "QBZ";
        return true;
    }
    if (strstr(gname, "QBU") != nullptr) {
        //*textureInfo = hand.QBU;
        *name = "QBU";
        return true;
    }
    if (strstr(gname, "S1897") != nullptr) {
        //*textureInfo = hand.S1896;
        *name = "S1897";
        return true;
    }
    if (strstr(gname, "S12K") != nullptr) {
        //*textureInfo = hand.S12K;
        *name = "S12K";
        return true;
    }
    if (strstr(gname, "S686") != nullptr) {
        //*textureInfo = hand.S686;
        *name = "S686";
        return true;
    }
    if (strstr(gname, "FlareGun") != nullptr) {
        //*textureInfo = hand.短管散弹;
        *name = "FlareGun";
        return true;
    }
    if (strstr(gname, "Shoulei") != nullptr) {
        //*textureInfo = hand.手雷;
        *name = "Shoulei";
        return true;
    }
    if (strstr(gname, "Burn") != nullptr) {
        //*textureInfo = hand.烟雾弹;
        *name = "Burn";
        return true;
    }
    if (strstr(gname, "WEP_Pan_C") != nullptr) {
        //*textureInfo = hand.拳头;
        *name = "Pan";
        return true;
    }
    if (strstr(gname, "AWM") != nullptr) {
        //*textureInfo = hand.AWM;
        *name = "AWM";
        return true;
    }
    if (strstr(gname, "M24") != nullptr) {
        //*textureInfo = hand.M24;
        *name = "M24";
        return true;
    }
    if (strstr(gname, "UMP9") != nullptr) {
        //*textureInfo = hand.UMP9;
        *name = "UMP9";
        return true;
    }
  /*  textureInfo->w = hand.拳头.w;
    textureInfo->h = hand.拳头.h;
    textureInfo->y = 10;
    textureInfo->textureId = hand.拳头.textureId;*/
    *name = "";
    return true;
}

bool GetItemInfo(char *gname, char **name, TextureInfo *textureId, ImVec4 *color) {
    //textureId->x = 10;
    if (show556) {
        if (strstr(gname, "BP_Ammo_556mm_Pickup_C") != nullptr) {
            //textureId->x = 17;
            //textureId->w = bullet.ZD_556.w / 7.5f;
            //textureId->h = bullet.ZD_556.h / 7.5f;
            //textureId->textureId = bullet.ZD_556.textureId;
            *name = "5.56MM";
            *color = color_556;
            return true;
        }
    }
    if (show762) {
        if (strstr(gname, "BP_Ammo_762mm_Pickup_C") != nullptr) {
            //textureId->x = 17;
            //textureId->w = bullet.ZD_762.w / 7.5f;
            //textureId->h = bullet.ZD_762.h / 7.5f;
            //textureId->textureId = bullet.ZD_762.textureId;
            *name = "7.62MM";
            *color = color_762;
            return true;
        }
    }
    //刀
    if (strstr(gname, "BP_WEP_Pan_Pickup_C") != nullptr) {
        //textureId->w = knife.guo.w / 7.5f;
        //textureId->h = knife.guo.h / 7.5f;
        //textureId->textureId = knife.guo.textureId;
        *name = "Pan";
        *color = rifle_color;
        return true;
    }
    //显示步枪img
    if (showRifle) {
        //textureId->x = 40;
        float sacle = 7.5f;
        if (strstr(gname, "BP_Pistol_Flaregun") != nullptr) {
            //textureId->w = rifle.xinhaoqiang.w / sacle;
            //textureId->h = rifle.xinhaoqiang.h / sacle;
            //textureId->textureId = rifle.xinhaoqiang.textureId;
            *name = "Flaregun";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_AKM_Wrapper_C") != nullptr) {
            //textureId->w = rifle.AK.w / sacle;
            //textureId->h = rifle.AK.h / sacle;
            //textureId->textureId = rifle.AK.textureId;
            *name = "AKM";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_M416_Wrapper_C") != nullptr) {
            //textureId->w = rifle.M416.w / sacle;
            //textureId->h = rifle.M416.h / sacle;
            //textureId->textureId = rifle.M416.textureId;
            *name = "M416";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_M16A4_Wrapper_C") != nullptr) {
            //textureId->w = rifle.M16A4.w / sacle;
            //textureId->h = rifle.M16A4.h / sacle;
            //textureId->textureId = rifle.M16A4.textureId;
            *name = "M16A4";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_SCAR_Wrapper_C") != nullptr) {
            //textureId->w = rifle.SCAR.w / sacle;
            //textureId->h = rifle.SCAR.h / sacle;
            //textureId->textureId = rifle.SCAR.textureId;
            *name = "SCAR";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_QBZ_Wrapper_C") != nullptr) {
            //textureId->w = rifle.QBZ.w / sacle;
            //textureId->h = rifle.QBZ.h / sacle;
            //textureId->textureId = rifle.QBZ.textureId;
            *name = "QBZ";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_G36_Wrapper_C") != nullptr) {
            //textureId->w = rifle.G36C.w / sacle;
            //textureId->h = rifle.G36C.h / sacle;
            //textureId->textureId = rifle.G36C.textureId;
            *name = "G36C";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_M762_Wrapper_C") != nullptr) {
            //textureId->w = rifle.M762.w / sacle;
            //textureId->h = rifle.M762.h / sacle;
            //textureId->textureId = rifle.M762.textureId;
            *name = "M762";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_Groza_Wrapper_C") != nullptr) {
            //textureId->w = rifle.GROZA.w / sacle;
            //textureId->h = rifle.GROZA.h / sacle;
            //textureId->textureId = rifle.GROZA.textureId;
            *name = "Groza";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Rifle_AUG_Wrapper_C") != nullptr) {
            //textureId->w = rifle.AUG.w / sacle;
            //textureId->h = rifle.AUG.h / sacle;
            //textureId->textureId = rifle.AUG.textureId;
            *name = "AUG";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Other_Dp-28_Wrapper_C") != nullptr) {
            //textureId->w = rifle.DP28.w / sacle;
            //textureId->h = rifle.DP28.h / sacle;
            //textureId->textureId = rifle.DP28.textureId;
            *name = "Dp-28";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Other_M249_Wrapper_C") != nullptr) {
            //textureId->w = rifle.M249.w / sacle;
            //textureId->h = rifle.M249.h / sacle;
            //textureId->textureId = rifle.M249.textureId;
            *name = "M249";
            *color = rifle_color;
            return true;
        }
        if (strstr(gname, "BP_Sniper_QBU_Wrapper_C") != nullptr) {
            //textureId->w = rifle.QBU.w / sacle;
            //textureId->h = rifle.QBU.h / sacle;
            //textureId->textureId = rifle.QBU.textureId;
            *name = "QBU";
            *color = rifle_color;
            return true;
        }
    }
    //显示冲锋枪
    if (showSubmachine) {
        //textureId->x = 40;
        float sacle = 7.5f;
        if (strstr(gname, "BP_MachineGun_UMP9_Wrapper_C") != nullptr) {
            //textureId->w = charge.UMP45.w / sacle;
            //textureId->h = charge.UMP45.h / sacle;
            //textureId->textureId = charge.UMP45.textureId;
            *name = "UMP9";
            *color = submachine_color;
            return true;
        }
        if (strstr(gname, "BP_MachineGun_TommyGun_Wrapper_C") != nullptr) {
            //textureId->w = charge.TANGMUXUN.w / sacle;
            //textureId->h = charge.TANGMUXUN.h / sacle;
            //textureId->textureId = charge.TANGMUXUN.textureId;
            *name = "Tompson SMG";
            *color = submachine_color;
            return true;
        }
        if (strstr(gname, "BP_MachineGun_PP19_Wrapper_C") != nullptr) {
            //textureId->w = charge.YENIU.w / sacle;
            //textureId->h = charge.YENIU.h / sacle;
            //textureId->textureId = charge.YENIU.textureId;
            *name = "PP19";
            *color = submachine_color;
            return true;
        }
        if (strstr(gname, "BP_MachineGun_Uzi_Wrapper_C") != nullptr) {
            //textureId->w = charge.UZI.w / sacle;
            //textureId->h = charge.UZI.h / sacle;
            //textureId->textureId = charge.UZI.textureId;
            *name = "Uzi";
            *color = submachine_color;
            return true;
        }
        if (strstr(gname, "BP_MachineGun_Vector_Wrapper_C") != nullptr) {
            //textureId->w = charge.VECTOR.w / sacle;
            //textureId->h = charge.VECTOR.h / sacle;
            //textureId->textureId = charge.VECTOR.textureId;
            *name = "Vector";
            *color = submachine_color;
            return true;
        }
    }
    //显示狙击枪
    if (showSniper) {
        //textureId->x = 40;
        float sacle = 7.5f;
        if (strstr(gname, "BP_Sniper_Kar98k_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.K98.w / sacle;
            //textureId->h = Sniper.K98.h / sacle;
            //textureId->textureId = Sniper.K98.textureId;
            *name = "Kar98k";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_Sniper_Mini14_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.MINI14.w / sacle;
            //textureId->h = Sniper.MINI14.h / sacle;
            //textureId->textureId = Sniper.MINI14.textureId;
            *name = "Mini14";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_Sniper_SKS_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.SKS.w / sacle;
            //textureId->h = Sniper.SKS.h / sacle;
            //textureId->textureId = Sniper.SKS.textureId;
            *name = "SKS";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_Sniper_M24_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.M24.w / sacle;
            //textureId->h = Sniper.M24.h / sacle;
            //textureId->textureId = Sniper.M24.textureId;
            *name = "M24";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_rifle_Mk47_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.MK47.w / sacle;
            //textureId->h = Sniper.MK47.h / sacle;
            //textureId->textureId = Sniper.MK47.textureId;
            *name = "Mk47";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_WEP_Mk14_Pickup_C") != nullptr) {
            //textureId->w = Sniper.MK14.w / sacle;
            //textureId->h = Sniper.MK14.h / sacle;
            //textureId->textureId = Sniper.MK14.textureId;
            *name = "MK14";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_Sniper_AWM_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.AWM.w / sacle;
            //textureId->h = Sniper.AWM.h / sacle;
            //textureId->textureId = Sniper.AWM.textureId;
            *name = "AWM";
            *color = snipe_color;
            return true;
        }
        if (strstr(gname, "BP_Sniper_SLR_Wrapper_C") != nullptr) {
            //textureId->w = Sniper.SLR.w / sacle;
            //textureId->h = Sniper.SLR.h / sacle;
            //textureId->textureId = Sniper.SLR.textureId;
            *name = "SLR";
            *color = snipe_color;
            return true;
        }
    }
    //倍镜
    if (showMirror) {
        //textureId->x = 10;
        float sacle = 7.0f;
        if (strstr(gname, "BP_MZJ_8X_Pickup_C") != nullptr) {
            //textureId->w = part.babei.w / sacle;
            //textureId->h = part.babei.h / sacle;
            //textureId->textureId = part.babei.textureId;
            *name = "8x Scope";
            *color = mirror_color;
            return true;
        }
        if (strstr(gname, "BP_MZJ_6X_Pickup_C") != nullptr) {
            //textureId->w = part.liubei.w / sacle;
            //textureId->h = part.liubei.h / sacle;
            //textureId->textureId = part.liubei.textureId;
            *name = "6x Scope";
            *color = mirror_color;
            return true;
        }
        if (strstr(gname, "BP_MZJ_4X_Pickup_C") != nullptr) {
            //textureId->w = part.sibei.w / sacle;
            //textureId->h = part.sibei.h / sacle;
            //textureId->textureId = part.sibei.textureId;
            *name = "4x Scope";
            *color = mirror_color;
            return true;
        }
        if (strstr(gname, "BP_MZJ_3X_Pickup_C") != nullptr) {
            //textureId->w = part.sanbei.w / sacle;
            //textureId->h = part.sanbei.h / sacle;
            //textureId->textureId = part.sanbei.textureId;
            *name = "3x Scope";
            *color = mirror_color;
            return true;
        }
        if (strstr(gname, "BP_MZJ_2X_Pickup_C") != nullptr) {
            //textureId->w = part.erbei.w / sacle;
            //textureId->h = part.erbei.h / sacle;
            //textureId->textureId = part.erbei.textureId;
            *name = "2x Scope";
            *color = mirror_color;
            return true;
        }
        if (strstr(gname, "BP_MZJ_HD_Pickup_C") != nullptr) {
            //textureId->w = part.hongdian.w / sacle;
            //textureId->h = part.hongdian.h / sacle;
            //textureId->textureId = part.hongdian.textureId;
            *name = "Red Dot Sight";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_MZJ_QX_Pickup_C") != nullptr) {
            //textureId->w = part.quanxi.w / sacle;
            //textureId->h = part.quanxi.h / sacle;
            //textureId->textureId = part.quanxi.textureId;
            *name = "Holographic Sight";
            *color = otherparts_color;
            return true;
        }
    }
    //配件
    if (showExpansion) {
        //textureId->x = 10;
        float sacle = 7.5f;
        if (strstr(gname, "BP_DJ_Large_EQ_Pickup_C") != nullptr) {
            //textureId->w = parts.bq_kuaikuo.w / sacle;
            //textureId->h = parts.bq_kuaikuo.h / sacle;
            //textureId->textureId = parts.bq_kuaikuo.textureId;
            *name = "Extended Quickdraw Mag (AR)";
            *color = expansion_color;
            return true;
        }
        if (strstr(gname, "BP_DJ_Large_E_Pickup_C") != nullptr) {
            //textureId->w = parts.bq_kuorong.w / sacle;
            //textureId->h = parts.bq_kuorong.h / sacle;
            //textureId->textureId = parts.bq_kuorong.textureId;
            *name = "Extended Quickdraw Mag (AR)";
            *color = expansion_color;
            return true;
        }
        if (strstr(gname, "BP_DJ_Sniper_EQ_Pickup_C") != nullptr) {
            //textureId->w = parts.jj_kuaikuo.w / sacle;
            //textureId->h = parts.jj_kuaikuo.h / sacle;
            //textureId->textureId = parts.jj_kuaikuo.textureId;
            *name = "Extended Quickdraw Mag (Snipers)";
            *color = mirror_color;
            return true;
        }
        if (strstr(gname, "BP_DJ_Sniper_E_Pickup_C") != nullptr) {
            //textureId->w = parts.jj_kuorong.w / sacle;
            //textureId->h = parts.jj_kuorong.h / sacle;
            //textureId->textureId = parts.jj_kuorong.textureId;
            *name = "Extended Mag (Snipers)";
            *color = mirror_color;
            return true;
        }
    }
    //其他配件
    if (showOtherParts) {
        //textureId->x = 10;
        float sacle = 7.5f;
        if (strstr(gname, "BP_QK_Large_Suppressor_Pickup_C") != nullptr) {
            //textureId->w = parts.bq_xiaoyinqi.w / sacle;
            //textureId->h = parts.bq_xiaoyinqi.h / sacle;
            //textureId->textureId = parts.bq_xiaoyinqi.textureId;
            *name = "Suppressor (AR)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_QK_Sniper_Suppressor_Pickup_C") != nullptr) {
            //textureId->w = parts.jj_xiaoyanqi.w / sacle;
            //textureId->h = parts.jj_xiaoyinqi.h / sacle;
            //textureId->textureId = parts.jj_xiaoyinqi.textureId;
            *name = "Suppressor (Snipers)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_QT_Sniper_Pickup_C") != nullptr) {
            //textureId->w = parts.jj_tuosaiban.w / sacle;
            //textureId->h = parts.jj_tuosaiban.h / sacle;
            //textureId->textureId = parts.jj_tuosaiban.textureId;
            *name = "Cheek Pad (Snipers)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_ZDD_Sniper_Pickup_C") != nullptr) {
            //textureId->w = parts.sd_zidandai.w / sacle;
            //textureId->h = parts.sd_zidandai.h / sacle;
            //textureId->textureId = parts.sd_zidandai.textureId;
            *name = "Bullet Loop (Shotguns, Sniper Rifles)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_QK_Large_Compensator_Pickup_C") != nullptr) {
            //textureId->w = parts.bq_buchang.w / sacle;
            //textureId->h = parts.bq_buchang.h / sacle;
            //textureId->textureId = parts.bq_buchang.textureId;
            *name = "Compensator (AR)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_QK_Sniper_Compensator_Pickup_C") != nullptr) {
            //textureId->w = parts.jj_buchang.w / sacle;
            //textureId->h = parts.jj_buchang.h / sacle;
            //textureId->textureId = parts.jj_buchang.textureId;
            *name = "Compensator (Snipers)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_WB_Vertical_Pickup_C") != nullptr) {
            //textureId->w = parts.chuizhiwoba.w / sacle;
            //textureId->h = parts.chuizhiwoba.h / sacle;
            //textureId->textureId = parts.chuizhiwoba.textureId;
            *name = "Vertical Foregrip";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_QT_A_Pickup_C") != nullptr) {
            //textureId->w = parts.m416_qiangtuo.w / sacle;
            //textureId->h = parts.m416_qiangtuo.h / sacle;
            //textureId->textureId = parts.m416_qiangtuo.textureId;
            *name = "Tactical Stock (Rifles, SMG)";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_WB_Angled_Pickup_C") != nullptr) {
            //textureId->w = parts.zhijiaowoba.w / sacle;
            //textureId->h = parts.zhijiaowoba.h / sacle;
            //textureId->textureId = parts.zhijiaowoba.textureId;
            *name = "Angle";
            *color = otherparts_color;
            return true;
        }
        if (strstr(gname, "BP_WB_ThumbGrip_Pickup_C") != nullptr) {
            //textureId->w = parts.muzhiwoba.w / sacle;
            //textureId->h = parts.muzhiwoba.h / sacle;
            //textureId->textureId = parts.muzhiwoba.textureId;
            *name = "ThumbGrip";
            *color = otherparts_color;
            return true;
        }
    }
    //药品显示
    if (showDrug) {
        //textureId->x = 10;
        float sacle = 7.5f;
        if (strstr(gname, "Injection_Pickup_C") != nullptr) {
            //textureId->w = drug.shenshangxiansu.w / sacle;
            //textureId->h = drug.shenshangxiansu.h / sacle;
            //textureId->textureId = drug.shenshangxiansu.textureId;
            *name = "Injection";
            *color = drug_color;
            return true;
        }
        if (strstr(gname, "Firstaid_Pickup_C") != nullptr) {
            //textureId->w = drug.jijiubao.w / sacle;
            //textureId->h = drug.jijiubao.h / sacle;
            //textureId->textureId = drug.jijiubao.textureId;
            *name = "First Aid Kit";
            *color = drug_color;
            return true;
        }
        if (strstr(gname, "FirstAidbox_Pickup_C") != nullptr) {
            //textureId->w = drug.yiliaoxiang.w / sacle;
            //textureId->h = drug.yiliaoxiang.h / sacle;
            //textureId->textureId = drug.yiliaoxiang.textureId;
            *name = "Med Kit";
            *color = drug_color;
            return true;
        }
        if (strstr(gname, "Pills_Pickup_C") != nullptr) {
            //textureId->w = drug.zhitengyao.w / sacle;
            //textureId->h = drug.zhitengyao.h / sacle;
            //textureId->textureId = drug.zhitengyao.textureId;
            *name = "Pills";
            *color = drug_color;
            return true;
        }
        if (strstr(gname, "Drink_Pickup_C") != nullptr) {
            //textureId->w = drug.yinliao.w / sacle;
            //textureId->h = drug.yinliao.h / sacle;
            //textureId->textureId = drug.yinliao.textureId;
            *name = "Drink";
            *color = drug_color;
            return true;
        }
        if (strstr(gname, "Bandage_Pickup_C") != nullptr) {
            //textureId->w = drug.bengdai.w / sacle;
            //textureId->h = drug.bengdai.h / sacle;
            //textureId->textureId = drug.bengdai.textureId;
            *name = "Bandage";
            *color = drug_color;
            return true;
        }
    }
    //甲和头盔
    if (showArmor) {
        //textureId->x = 10;
        float sacle = 6.5f;
        if (strstr(gname, "Helmet_Lv3_C") != nullptr) {
            //textureId->w = Helmet.sanjitou.w / sacle;
            //textureId->h = Helmet.sanjitou.h / sacle;
            //textureId->textureId = Helmet.sanjitou.textureId;
            *name = "Helmet Lv 3";
            *color = armor_color;
            return true;
        }
        if (strstr(gname, "Armor_Lv3_C") != nullptr) {
            //textureId->w = Helmet.sanjijia.w / sacle;
            //textureId->h = Helmet.sanjijia.h / sacle;
            //textureId->textureId = Helmet.sanjijia.textureId;
            *name = "Armor Lv 3";
            *color = armor_color;
            return true;
        }
        if (strstr(gname, "Bag_Lv3") != nullptr) {
            //textureId->w = Helmet.sanjibao.w / sacle;
            //textureId->h = Helmet.sanjibao.h / sacle;
            //textureId->textureId = Helmet.sanjibao.textureId;
            *name = "Bag Lv 3";
            *color = armor_color;
            return true;
        }
        if (strstr(gname, "Helmet_Lv2_C") != nullptr) {
            //textureId->w = Helmet.erjitou.w / sacle;
            //textureId->h = Helmet.erjitou.h / sacle;
            //textureId->textureId = Helmet.erjitou.textureId;
            *name = "Helmet Lv 2";
            *color = armor_color;
            return true;
        }
        if (strstr(gname, "Armor_Lv2_C") != nullptr) {
            //textureId->w = Helmet.erjijia.w / sacle;
            //textureId->h = Helmet.erjijia.h / sacle;
            //textureId->textureId = Helmet.erjijia.textureId;
            *name = "Armor Lv 2";
            *color = armor_color;
            return true;
        }
        if (strstr(gname, "Bag_Lv2_C") != nullptr) {
            //textureId->w = Helmet.erjibao.w / sacle;
            //textureId->h = Helmet.erjibao.h / sacle;
            //textureId->textureId = Helmet.erjibao.textureId;
            *name = "Bag Lv 2";
            *color = armor_color;
            return true;
        }
    }
    return false;
}

bool GetGrenadeInfo(char *gname, char **name, ImVec4 *color) {
    if (strstr(gname, "BP_Grenade_Shoulei_C") != nullptr)//手雷
    {
        *name = "Grenade";
        *color = ImVec4{255.f / 255.f, 0.f / 255.f, 0.f / 255.f, 255.f / 255.f};
        return true;
    }
    if (strstr(gname, "BP_Grenade_Smoke_C") != nullptr) {
        *name = "Smoke";
        *color = ImVec4{255.f / 255.f, 0.f / 255.f, 0.f / 255.f, 255.f / 255.f};
        return true;
    }
    if (strstr(gname, "BP_Grenade_Burn_C") != nullptr) {
        *name = "Molotov";
        *color = ImVec4{255.f / 255.f, 0.f / 255.f, 0.f / 255.f, 255.f / 255.f};
        return true;
    }
    if (strstr(gname, "BP_Grenade_Stun_C") != nullptr) {
        *name = "Stun";
        *color = ImVec4{255.f / 255.f, 0.f / 255.f, 0.f / 255.f, 255.f / 255.f};
        return true;
    }
    return false;
}

bool GetVehicleInfo(char *gname, char **name, TextureInfo *textureId, ImVec4 *color) {

    if (strstr(gname, "VH_BRDM_C") != nullptr) {
        //*textureId = vehicle.zhuangjiache;
        *name = "BRDM";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "VH_Scooter_C") != nullptr) {
        //*textureId = vehicle.mianyang;
        *name = "Scooter";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "VH_Motorcycle") != nullptr || strstr(gname, "VH_Motorcycle") != nullptr) {
        //*textureId = vehicle.motuo;
        *name = "Motorcycle";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "VH_MotorcycleCart") != nullptr ||
        strstr(gname, "VH_MotorcycleCart") != nullptr) {
        //*textureId = vehicle.sanlunmotuo;
        *name = "MotorcycleCart";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "VH_Snowmobile_C") != nullptr) {
        //*textureId = vehicle.xuedimotuo;
        *name = "Snowmobile";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "VH_Tuk") != nullptr) {
        //*textureId = vehicle.sanlunmotuo;
        *name = "Tuk";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Buggy") != nullptr) {
        //*textureId = vehicle.bengbeng;
        *name = "Buggy";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Dacia") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "Dacia";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "UAZ") != nullptr) {
        //*textureId = vehicle.jeep;
        *name = "UAZ";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "PickUp_07_C")) {
        //*textureId = vehicle.wupengpika;
        *name = "PickUp";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Rony") != nullptr) {
        //*textureId = vehicle.luonipika;
        *name = "Rony";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Mirado") != nullptr) {
        //*textureId = vehicle.paoche;
        *name = "Mirado";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "MiniBus") != nullptr) {
        //*textureId = vehicle.daba;
        *name = "Minibus";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "PG117") != nullptr) {
        //*textureId = vehicle.kuaiting;
        *name = "PG117";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "AquaRail") != nullptr) {
        //*textureId = vehicle.motuoting;
        *name = "AquaRail";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "open") != nullptr) {
        //*textureId = vehicle.paoche;
        *name = "Sports";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "close") != nullptr) {
        //*textureId = vehicle.paoche;
        *name = "Sports";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Snowbike") != nullptr) {
        //*textureId = vehicle.motuoting;
        *name = "Snowbike";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "CoupeRB") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "CoupeRB";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Motorglider") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "Motorglider";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Monster") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "Monster";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "UTV") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "UTV";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "Bigfoot") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "Bigfoot";
        *color = vehicle_color;
        return true;
    }
    if (strstr(gname, "VH_ATV") != nullptr) {
        //*textureId = vehicle.jiaoche;
        *name = "ATV";
        *color = vehicle_color;
        return true;
    }
    return false;
}

bool GetBox(int code, char **name, ImVec4 *color) {
    if (code == 101001) {
        *name = "AKM";
        *color = rifle_color;
        return true;
    }
    else if (code == 101002) {
        *name = "M16A4";
        *color = rifle_color;
        return true;
    }
    else if (code == 101003) {
        *name = "SCAR-L";
        *color = rifle_color;
        return true;
    }
    else if (code == 101004) {
        *name = "M416";
        *color = rifle_color;
        return true;
    }
    else if (code == 101005) {
        *name = "Groza";
        *color = rifle_color;
        return true;
    }
    else if (code == 101006) {
        *name = "AUG A3";
        *color = rifle_color;
        return true;
    }
    else if (code == 101007) {
        *name = "QBZ";
        *color = rifle_color;
        return true;
    }
    else if (code == 101008) {
        *name = "M762";
        *color = rifle_color;
        return true;
    }
    else if (code == 101009) {
        *name = "Mk47 Mutant";
        *color = rifle_color;
        return true;
    }
    else if (code == 101010) {
        *name = "G36C";
        *color = rifle_color;
        return true;
    }
    else if (code == 101100) {
        *name = "FAMAS";
        *color = rifle_color;
        return true;
    }
    else if (code == 105001) {
        *name = "M249";
        *color = rifle_color;
        return true;
    }
    else if (code == 105002) {
        *name = "DP-28";
        *color = rifle_color;
        return true;
    }
    else if (code == 102001) {
        *name = "UZI";
        *color = submachine_color;
        return true;
    }
    else if (code == 102002) {
        *name = "UMP45";
        *color = submachine_color;
        return true;
    }
    else if (code == 102003) {
        *name = "Vector";
        *color = submachine_color;
        return true;
    }
    else if (code == 102004) {
        *name = "Tompson SMG";
        *color = submachine_color;
        return true;
    }
    else if (code == 102005) {
        *name = "PP-19 Bizon";
        *color = submachine_color;
        return true;
    }
    else if (code == 102007) {
        *name = "Skorpion";
        *color = submachine_color;
        return true;
    }
    else if (code == 103001) {
        *name = "Kar98K";
        *color = snipe_color;
        return true;
    }
    else if (code == 103002) {
        *name = "M24";
        *color = snipe_color;
        return true;
    }
    else if (code == 103003) {
        *name = "AWM";
        *color = snipe_color;
        return true;
    }
    else if (code == 103004) {
        *name = "SKS";
        *color = snipe_color;
        return true;
    }
    else if (code == 103005) {
        *name = "VSS";
        *color = snipe_color;
        return true;
    }
    else if (code == 103006) {
        *name = "Mini14";
        *color = snipe_color;
        return true;
    }
    else if (code == 103007) {
        *name = "Mk14";
        *color = snipe_color;
        return true;
    }
    else if (code == 103008) {
        *name = "Win94";
        *color = snipe_color;
        return true;
    }
    else if (code == 103009) {
        *name = "SLR";
        *color = snipe_color;
        return true;
    }
    else if (code == 103010) {
        *name = "QBU";
        *color = snipe_color;
        return true;
    }
    else if (code == 103011) {
        *name = "Mosin Nagant Sniper Rifle";
        *color = snipe_color;
        return true;
    }
    else if (code == 103100) {
        *name = "Mk12";
        *color = snipe_color;
        return true;
    }
    else if (code == 104001) {
        *name = "S686";
        *color = submachine_color;
        return true;
    }
    else if (code == 104002) {
        *name = "S1897";
        *color = submachine_color;
        return true;
    }
    else if (code == 104003) {
        *name = "S12K";
        *color = submachine_color;
        return true;
    }
    else if (code == 104004) {
        *name = "DP12";
        *color = submachine_color;
        return true;
    }
    else if (code == 104101) {
        *name = "M1014 Shotgun";
        *color = submachine_color;
        return true;
    }
    else if (code == 106006) {
        *name = "Sawed-off";
        *color = submachine_color;
        return true;
    }
    else if (code == 106001) {
        *name = "P92";
        *color = submachine_color;
        return true;
    }
    else if (code == 106002) {
        *name = "P1911";
        *color = submachine_color;
        return true;
    }
    else if (code == 106003) {
        *name = "R1895";
        *color = submachine_color;
        return true;
    }
    else if (code == 106004) {
        *name = "P18C";
        *color = submachine_color;
        return true;
    }
    else if (code == 106005) {
        *name = "R45";
        *color = submachine_color;
        return true;
    }
    else if (code == 106008) {
        *name = "Vz61";
        *color = submachine_color;
        return true;
    }
    else if (code == 106010) {
        *name = "Desert Eagle";
        *color = submachine_color;
        return true;
    }
    else if (code == 107001) {
        *name = "Crossbow";
        *color = submachine_color;
        return true;
    }
    else if (code == 108001) {
        *name = "Machete";
        *color = submachine_color;
        return true;
    }
    else if (code == 108002) {
        *name = "Crowbar";
        *color = submachine_color;
        return true;
    }
    else if (code == 108003) {
        *name = "Sickle";
        *color = submachine_color;
        return true;
    }
    else if (code == 108004) {
        *name = "Pan";
        *color = rifle_color;
        return true;
    }
    else if (code == 201001) {
        *name = "Choke";
        *color = submachine_color;
        return true;
    }
    else if (code == 201002) {
        *name = "Compensator (SMG)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201003) {
        *name = "Compensator (Snipers)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201004) {
        *name = "Flash Hider (SMG)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201005) {
        *name = "Flash Hider (Snipers)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201006) {
        *name = "Suppressor (SMG)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201007) {
        *name = "Suppressor (Snipers)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201009) {
        *name = "Compensator (AR)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201010) {
        *name = "Flash Hider (AR)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201011) {
        *name = "Suppressor (AR)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 201012) {
        *name = "Duckbill (Shotguns)";
        *color = otherparts_color;
        return true;
    }
    else if (code == 202001) {
        *name = "Angled Foregrip";
        *color = otherparts_color;
        return true;
    }
    else if (code == 202002) {
        *name = "Vertical Foregrip";
        *color = otherparts_color;
        return true;
    }
    else if (code == 202004) {
        *name = "Light Grip";
        *color = otherparts_color;
        return true;
    }
    else if (code == 202005) {
        *name = "Half Grip";
        *color = otherparts_color;
        return true;
    }
    else if (code == 202006) {
        *name = "Thumb Grip";
        *color = otherparts_color;
        return true;
    }
    else if (code == 202007) {
        *name = "Laser Sight";
        *color = otherparts_color;
        return true;
    }
    else if (code == 203001) {
        *name = "Red Dot Sight";
        *color = mirror_color;
        return true;
    }
    else if (code == 203002) {
        *name = "Holographic Sight";
        *color = mirror_color;
        return true;
    }
    else if (code == 203003) {
        *name = "2x Scope";
        *color = mirror_color;
        return true;
    }
    else if (code == 203004) {
        *name = "4x Scope";
        *color = mirror_color;
        return true;
    }
    else if (code == 203005) {
        *name = "8x Scope";
        *color = mirror_color;
        return true;
    }
    else if (code == 203014) {
        *name = "3x Scope";
        *color = mirror_color;
        return true;
    }
    else if (code == 203015) {
        *name = "6x Scope";
        *color = mirror_color;
        return true;
    }
    else if (code == 203018) {
        *name = "Canted Sight";
        *color = mirror_color;
        return true;
    }
    else if (code == 204014) {
        *name = "Bullet Loop (Shotguns, Sniper Rifles)";
        *color = expansion_color;
        return true;
    }
    else if (code == 205001) {
        *name = "Stock (Micro UZI)";
        *color = expansion_color;
        return true;
    }
    else if (code == 205002) {
        *name = "Tactical Stock (Rifles, SMG)";
        *color = expansion_color;
        return true;
    }
    else if (code == 205003) {
        *name = "Cheek Pad (Snipers)";
        *color = expansion_color;
        return true;
    }
    else if (code == 205004) {
        *name = "Quiver (Crossbow)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204004) {
        *name = "Extended Mag (SMG, Pistols)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204005) {
        *name = "Quickdraw Mag (SMG, Pistols)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204006) {
        *name = "Extended Quickdraw Mag (SMG, Pistols)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204007) {
        *name = "Extended Mag (Snipers)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204008) {
        *name = "Quickdraw Mag (Snipers)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204009) {
        *name = "Extended Quickdraw Mag (Snipers)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204011) {
        *name = "Extended Quickdraw Mag (AR)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204012) {
        *name = "Quickdraw Mag (AR)";
        *color = expansion_color;
        return true;
    }
    else if (code == 204013) {
        *name = "Extended Quickdraw Mag (AR)";
        *color = expansion_color;
        return true;
    }
    else if (code == 301001) {
        *name = "9mm";
        *color = color_762;
        return true;
    }
    else if (code == 302001) {
        *name = "7.62mm";
        *color = color_762;
        return true;
    }
    else if (code == 303001) {
        *name = "5.56mm";
        *color = color_556;
        return true;
    }
    else if (code == 304001) {
        *name = "12 Gauge";
        *color = color_762;
        return true;
    }
    else if (code == 305001) {
        *name = ".45 ACP";
        *color = color_762;
        return true;
    }
    else if (code == 306001) {
        *name = ".300 Magnum";
        *color = color_762;
        return true;
    }
    else if (code == 307001) {
        *name = "Bolt";
        *color = color_762;
        return true;
    }
    else if (code == 501001) {
        *name = "Backpack (Lv. 1)";
        *color = armor_color;
        return true;
    }
    else if (code == 501002) {
        *name = "Backpack (Lv. 2)";
        *color = armor_color;
        return true;
    }
    else if (code == 501006) {
        *name = "Backpack (Lv. 3)";
        *color = armor_color;
        return true;
    }
    else if (code == 502001) {
        *name = "Motorcycle Helmet (Lv. 1)";
        *color = armor_color;
        return true;
    }
    else if (code == 502002) {
        *name = "Military Helmet (Lv. 2)";
        *color = armor_color;
        return true;
    }
    else if (code == 502003) {
        *name = "Spetsnaz Helmet (Lv. 3)";
        *color = armor_color;
        return true;
    }
    else if (code == 503001) {
        *name = "Police Vest (Lv. 1)";
        *color = armor_color;
        return true;
    }
    else if (code == 503002) {
        *name = "Police Vest (Lv. 2";
        *color = armor_color;
        return true;
    }
    else if (code == 503003) {
        *name = "Military Vest (Lv. 3)";
        *color = armor_color;
        return true;
    }
    else if (code == 601001) {
        *name = "Energy Drink";
        *color = drug_color;
        return true;
    }
    else if (code == 601002) {
        *name = "Adrenaline Syringe";
        *color = drug_color;
        return true;
    }
    else if (code == 601003) {
        *name = "Painkiller";
        *color = drug_color;
        return true;
    }
    else if (code == 601004) {
        *name = "Bandage";
        *color = drug_color;
        return true;
    }
    else if (code == 601005) {
        *name = "First Aid Kit";
        *color = drug_color;
        return true;
    }
    else if (code == 601006) {
        *name = "Med Kit";
        *color = drug_color;
        return true;
    }
    return false;
}
