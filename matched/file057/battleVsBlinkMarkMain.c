#include "context.h"
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void battleVsBlinkMarkMain(struct battleHitTimingMarkInit_Struct *arg0, s32 arg1) {
    f32 v;
    if (arg0->unkB0++ >= 0x41) {
        gobjDestroy();
        return;
    }
    if (mathSinTbl13((s16)((arg0->unkB0 << 8) + 0x800)) < 0.0f) {
        v = -mathSinTbl13((s16)((arg0->unkB0 << 8) + 0x800));
    } else {
        v = mathSinTbl13((s16)((arg0->unkB0 << 8) + 0x800));
    }
    (*(u8 **)(gProcDobjs + 0x30))[0xA] = (u32)(v * 255.0f);
    (*(u8 **)(gProcDobjs + 0x30))[9] = (u32)(v * 255.0f);
    if (mathCosTbl13((s16)((arg0->unkB0 << 8) + 0x1000)) < 0.0f) {
        v = -mathCosTbl13((s16)((arg0->unkB0 << 8) + 0x1000));
    } else {
        v = mathCosTbl13((s16)((arg0->unkB0 << 8) + 0x1000));
    }
    (*(u8 **)(gProcDobjs + 0x30))[0xC] = (u32)(v * 255.0f);
}
