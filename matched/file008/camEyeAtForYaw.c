#include "context.h"

extern f64 D_80189B30;
extern f64 D_80189B38;

s32 camEyeAtForYaw(s16 arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6) {
    *arg1 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk4 - ((f64) mathCosTbl13(arg0) * 75.0));
    *arg2 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk8 + 25.0 + (f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unk320);
    *arg3 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unkC - ((f64) mathSinTbl13(arg0) * 75.0));
    *arg4 = ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk4;
    *arg5 = (f32) ((f64) ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unk8 + 15.0);
    *arg6 = ((camDefaultEyeAt_Struct *)&gGameWork)->unkE0->unk2C->unkC;
    if (colLineTestCamera(*arg4, *arg5, *arg6, *arg1, *arg2, *arg3) != 0) {
        *arg1 = ((camDefaultEyeAt_Struct *)&gGameWork)->unk374;
        *arg2 = ((camDefaultEyeAt_Struct *)&gGameWork)->unk378;
        *arg3 = ((camDefaultEyeAt_Struct *)&gGameWork)->unk37C;
    }
}
