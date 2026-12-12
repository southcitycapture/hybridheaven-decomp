#include "context.h"

typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x94 - 0x91];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0xA8 - 0xA0];
    s32 unkA8;
    u8 padAC[0xB0 - 0xAC];
    u8 unkB0;
} obj054Kind38Step_Struct;

typedef struct {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj054Kind38Step_Inner;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind38Step_Inner *unk30;
} obj054Kind38Step_Outer;

extern u8 gObjTintColors[];
s32 obj054Kind38Step(obj054Kind38Step_Struct *arg0, obj054Kind38Step_Outer **arg1) {
    s32 v;
    s32 ret;
    s32 t;
    s32 ang;

    t = arg0->unk3C++;
    v = arg0->unk90;
    if (v == 0) {
        goto c0;
    }
    if (v != 7) {
        goto block;
    }
    goto c7;
c0:
    return 1;
c7:
    if (t == 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
    }
    if (t >= 8) {
        arg0->unk90 = 0;
        arg1[0]->unk22 = 0;
        arg1[1]->unk22 = 0;
        obj054DropItem((obj054Kind24Step_Struct *)arg0);
        return 0;
    }
block:
    ang = (s16)(t * 150) & 0x1FFF;
    arg1[1]->unk30->unk48 = (mathSinTbl13(ang) * (0.3) + (0.7)) * (u32)gObjTintColors[arg0->unkA8 * 4];
    arg1[1]->unk30->unk49 = (mathSinTbl13(ang) * (0.3) + (0.7)) * (u32)gObjTintColors[arg0->unkA8 * 4 + 1];
    arg1[1]->unk30->unk4A = (mathSinTbl13(ang) * (0.3) + (0.7)) * (u32)gObjTintColors[arg0->unkA8 * 4 + 2];
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        ret = obj054CheckShotHit((obj054Kind24Step_Struct *)arg0);
        if (ret != 0) {
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
            }
            playerShotRemove(ret);
        }
    }
    return 1;
}
