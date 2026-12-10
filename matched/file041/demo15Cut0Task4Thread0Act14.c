#include "context.h"
extern f64 func_80034C24();
s32 func_801C0DE4(s32 arg0, s32 arg1, f32 arg2);
void func_801C0EB0(s32 arg0, s32 arg1);
u64 func_801C0F18(s32 arg0, s32 arg1);
extern u8 func_801DAAF0[];

struct demo15Cut0Task4Thread0Act14_Out {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo15Cut0Task4Thread0Act14_Ext {
    u8 pad0[0x2C];
    struct demo15Cut0Task4Thread0Act14_Out *unk2C;
};

struct demo15Cut0Task4Thread0Act14_Obj2 {
    u8 pad0[0x24];
    struct demo15Cut0Task4Thread0Act14_Ext *unk24;
};

struct demo15Cut0Task4Thread0Act14_Obj {
    u8 pad0[0x8];
    struct demo15Cut0Task4Thread0Act14_Obj2 *unk8;
};

extern f64 D_801E8910;
extern f32 D_801E8918;

s32 demo15Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0DE4(4, 0, 5.0f) != 0) {
        func_801C0EB0(4, 0);
        return 0xF;
    }
    temp_ret = func_801C0F18(4, 0);
    (*(struct demo15Cut0Task4Thread0Act14_Obj **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C->unk8 = ((((f32) (func_80034C24(temp_ret) / 1000000.0)) / 5.0f) * 178.0f) + 707.0f;
    return 0xE;
}
