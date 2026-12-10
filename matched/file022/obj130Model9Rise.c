#include "common.h"
typedef struct obj130Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowXZ_Struct_Arg0;
extern obj130Model9GrowXZ_Struct_Arg0 *D_801BCCA8;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
extern void func_80020744(s32 arg0);
typedef struct obj130Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeOut_Arg0;
typedef struct obj130Model9FadeOut_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeOut_Inner;
typedef struct obj130Model9FadeOut_Mid {
    u8 pad0[0x30];
    obj130Model9FadeOut_Inner *unk30;
} obj130Model9FadeOut_Mid;
typedef struct obj130Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    obj130Model9FadeOut_Mid *unk14;
    obj130Model9FadeOut_Mid *unk18;
} obj130Model9FadeOut_Arg1;
void obj130Model9FadeOut(obj130Model9FadeOut_Arg0 *arg0, obj130Model9FadeOut_Arg1 *arg1);


typedef struct obj130Model9Rise_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} obj130Model9Rise_Inner;
typedef struct obj130Model9Rise_Obj {
    u8 pad0[0x30];
    obj130Model9Rise_Inner *unk30;
} obj130Model9Rise_Obj;

#ifndef DPRINT
#define DPRINT(args)
#endif

extern f32 D_80252540;
extern f32 D_80252544;

void obj130Model9Rise(obj130Model9GrowXZ_Struct_Arg0 *arg0, obj130Model9Rise_Obj **arg1) {
    s32 i;
    f32 lim;

    lim = (-595.0f);
    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unk8 += 0.125;
        if (lim <= arg1[i]->unk30->unk8) {
            arg1[i]->unk30->unk8 = -613.0f;
            if (lim == 0.125) {
                DPRINT((lim));
            }
        }
    }
    if (arg0->unk92 != 0) {
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unk4B = 0;
        }
        D_801BCCA8->unk92 = 1;
        arg0->unk92 = 0x14;
        func_80020744(0x64F);
        gobjSetMidProc((s32)arg0, obj130Model9FadeOut);
    }
}
