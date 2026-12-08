#include "common.h"
extern s32 D_8038A9B0;
extern s32 D_8038A9B4;
typedef struct func_8037DD6C_StructSub {
    s16 unk0;
    s16 unk2;
} func_8037DD6C_StructSub;
typedef struct func_8037DD6C_Struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x1C];
    func_8037DD6C_StructSub *unk30;
} func_8037DD6C_Struct;
extern func_8037DD6C_Struct *D_8038A9C4;
extern void func_80006088();
s32 func_8037DC30(s32 arg0, s16 arg1, s16 arg2);
s32 func_8037DCC8(void *arg0, s16 arg1, s16 arg2);

extern void func_80147174(void *);

#define func_8037DD6C_ABS(x) ((x) < 0.0f ? -(x) : (x))

s32 func_8037DD6C(arg0, arg1, arg2, arg3)
    void *arg0;
    s32 arg1;
    s32 arg2;
    s16 arg3;
{
    s32 handle;
    u8 speed;
    u8 sp22;
    s16 sp20;
    f32 sp1C;

    sp22 = 0;
    speed = 0x78;
    sp20 = ((func_8037DD6C_Struct *)arg1)->unk30->unk2;
    sp1C = (f32)((f64)((f32)arg3 - sp20) * 0.5);
    if (func_8037DD6C_ABS(sp1C) < 1.0f) {
        if (func_8037DD6C_ABS(sp1C) > 0.0f) {
            sp1C = sp1C / func_8037DD6C_ABS(sp1C);
        }
    }
    sp20 = sp20 + sp1C;
    func_80006088(arg1);
    func_80006088(arg2);
    if (func_8037DD6C_ABS(sp1C) > 2.0f) {
        func_8037DC30((s32)arg0, speed, sp20);
        func_8037DCC8(arg0, speed, sp20);
    }
    handle = D_8038A9C4->unk10;
    if (handle != 0) {
        func_80147174(handle);
        sp22 = 1;
    }
    D_8038A9B0 = func_8037DC30((s32)arg0, speed, sp20);
    D_8038A9B4 = func_8037DCC8(arg0, speed, sp20);
    return sp22;
}
