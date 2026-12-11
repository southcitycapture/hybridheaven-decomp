#include "common.h"
typedef struct messengerCanTalk_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} messengerCanTalk_Pos;
typedef struct messengerCanTalk_Mid {
    u8 pad0[0x2C];
    messengerCanTalk_Pos *unk2C;
} messengerCanTalk_Mid;
typedef struct messengerCanTalk_Obj {
    u8 pad0[0xE];
    u16 unkE;
} messengerCanTalk_Obj;
typedef struct messengerCanTalk_Arg {
    u8 pad0[0x24];
    messengerCanTalk_Mid *unk24;
    u8 pad28[0x34];
    messengerCanTalk_Obj *unk5C;
} messengerCanTalk_Arg;


typedef struct messengerMotionStep_StructArg {
    s32 w0;
    s32 w1;
    s32 w2;
} messengerMotionStep_Arg;

extern messengerMotionStep_Arg *D_80388728[][6];
extern messengerMotionStep_Arg *D_80388698[][3];
extern messengerMotionStep_Arg *D_803885D8[][8];
extern s32 func_8012CE9C(s32, messengerCanTalk_Obj *, messengerMotionStep_Arg, s32);
extern s32 func_80010550();

s32 messengerMotionStep(messengerCanTalk_Arg *arg0, s32 arg1, u8 arg2, u8 arg3) {
    messengerCanTalk_Obj *obj;
    s32 var_v1;
    s32 var_t0;
    s32 adjusted;

    obj = arg0->unk5C;
    arg2 = arg2 & 0xFF;
    switch (arg2) {
    case 1:
        adjusted = arg3 & 0xF;
        var_v1 = 1;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    case 3:
        adjusted = arg3 & 0xF;
        var_v1 = 2;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    case 2:
        arg3 = arg3 & 0xF0;
        adjusted = arg3 >> 4;
        var_v1 = 2;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    case 4:
        arg3 = arg3 & 0xF0;
        adjusted = arg3 >> 4;
        var_v1 = 0;
        var_t0 = 1;
        arg3 = adjusted;
        break;
    case 0:
    default:
        arg3 = arg3 & 0xF0;
        adjusted = arg3 >> 4;
        var_v1 = 0;
        var_t0 = 0xA;
        arg3 = adjusted;
        break;
    }
    switch (obj->unkE) {
    case 45:
        if (func_8012CE9C(arg1, obj, *D_80388728[var_v1][arg3], var_t0) != 0) {
            return 1;
        }
        break;
    case 47:
        if (func_8012CE9C(arg1, obj, *D_80388698[var_v1][arg3], var_t0) != 0) {
            return 1;
        }
        break;
    case 88:
    case 89:
    default:
        if (func_8012CE9C(arg1, obj, *D_803885D8[var_v1][arg3], var_t0) != 0) {
            return 1;
        }
        break;
    }
    func_80010550(arg1, obj);
    return 0;
}
