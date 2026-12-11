#include "common.h"
extern s32 D_8038A9B0;
extern s32 D_8038A9B4;
typedef struct pauseTechSlide_StructSub {
    s16 unk0;
    s16 unk2;
} pauseTechSlide_StructSub;
typedef struct pauseTechSlide_Struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x1C];
    pauseTechSlide_StructSub *unk30;
} pauseTechSlide_Struct;
extern pauseTechSlide_Struct *D_8038A9C4;
extern void dobjDestroy();
s32 pauseTechCursorCreate(s32 arg0, s16 arg1, s16 arg2);
s32 pauseTechLabelCreate(void *arg0, s16 arg1, s16 arg2);

extern void dobjListFadeOut(void *);

#define pauseTechSlide_ABS(x) ((x) < 0.0f ? -(x) : (x))

s32 pauseTechSlide(arg0, arg1, arg2, arg3)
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
    sp20 = ((pauseTechSlide_Struct *)arg1)->unk30->unk2;
    sp1C = (f32)((f64)((f32)arg3 - sp20) * 0.5);
    if (pauseTechSlide_ABS(sp1C) < 1.0f) {
        if (pauseTechSlide_ABS(sp1C) > 0.0f) {
            sp1C = sp1C / pauseTechSlide_ABS(sp1C);
        }
    }
    sp20 = sp20 + sp1C;
    dobjDestroy(arg1);
    dobjDestroy(arg2);
    if (pauseTechSlide_ABS(sp1C) > 2.0f) {
        pauseTechCursorCreate((s32)arg0, speed, sp20);
        pauseTechLabelCreate(arg0, speed, sp20);
    }
    handle = D_8038A9C4->unk10;
    if (handle != 0) {
        dobjListFadeOut(handle);
        sp22 = 1;
    }
    D_8038A9B0 = pauseTechCursorCreate((s32)arg0, speed, sp20);
    D_8038A9B4 = pauseTechLabelCreate(arg0, speed, sp20);
    return sp22;
}
