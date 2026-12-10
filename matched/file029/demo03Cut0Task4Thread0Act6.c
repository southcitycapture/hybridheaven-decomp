#include "common.h"

extern void *D_801DAB14;
extern f64 func_80034C24();
void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
struct demo03Cut0Task4Thread0Act6_StructC { u8 pad[4]; f32 unk4; f32 unk8; s32 unkC; };
struct demo03Cut0Task4Thread0Act6_StructB { u8 pad[0x2C]; struct demo03Cut0Task4Thread0Act6_StructC *unk2C; };
struct demo03Cut0Task4Thread0Act6_StructA { u8 pad[0x24]; struct demo03Cut0Task4Thread0Act6_StructB *unk24; };
struct demo03Cut0Task4Thread0Act6_Struct { u8 pad[8]; struct demo03Cut0Task4Thread0Act6_StructA *unk8; };
void func_8038D33C(f32, f32, s32, s32, f32, f32);
extern s32 func_801C0DE4(s32, s32, f32);
extern s32 func_801CE2D0();
s32 demo03Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    u64 t;
    f32 time = 1.0f;
    struct demo03Cut0Task4Thread0Act6_StructC *p;
    if (func_801C0DE4(4, 0, time) != 0) {
        func_801C0EB0(4, 0);
        func_801CC4D8(0, 0x0348007A, 0, 0, 15.0f);
        return 7;
    }
    t = func_801C0F18(4, 0);
    ((struct demo03Cut0Task4Thread0Act6_Struct *)D_801DAB14)->unk8->unk24->unk2C->unk4 = (f32)(func_80034C24(t) / 1000000.0) * time * 13.0f + (-55.5999985f);
    if (func_801CE2D0(0x01680003, 0x14) != 0 || func_801CE2D0(0x01680003, 0x28) != 0) {
        p = ((struct demo03Cut0Task4Thread0Act6_Struct *)D_801DAB14)->unk8->unk24->unk2C;
        func_8038D33C(p->unk4, p->unk8, p->unkC, 0x676, 1.20000005f, 1.0f);
    }
    return 6;
}
