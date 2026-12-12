#include "context.h"

#define G ((camDefaultEyeAt_Struct *)&gGameWork)

void camSelfviewEyeAt(s16 arg0, s16 arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7) {
    f32 t;

    t = mathCosTbl13(arg1);
    *arg2 = G->unkE0->unk2C->unk4 - (mathCosTbl13(arg0) * (3.0 * t));
    *arg3 = (G->unkE0->unk2C->unk8 + 18.0) - (mathSinTbl13(arg1) * 3.0);
    t = mathCosTbl13(arg1);
    *arg4 = G->unkE0->unk2C->unkC - (mathSinTbl13(arg0) * (3.0 * t));
    t = mathCosTbl13(arg1);
    *arg5 = ((f64)mathCosTbl13(arg0) * (f64)t) + G->unkE0->unk2C->unk4;
    *arg6 = mathSinTbl13(arg1) + (G->unkE0->unk2C->unk8 + 18.0);
    t = mathCosTbl13(arg1);
    *arg7 = ((f64)mathSinTbl13(arg0) * (f64)t) + G->unkE0->unk2C->unkC;
}
