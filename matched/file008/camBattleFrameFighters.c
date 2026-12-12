#include "common.h"
typedef struct camBattleGetPlayerStart_Struct {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
} camBattleGetPlayerStart_Struct;
extern camBattleGetPlayerStart_Struct gGameWork;
f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);

extern f32 func_8002FC20(f32);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern u16 D_801BBC1C;

void camBattleFrameFighters(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 *arg6, f32 *arg7, f32 *arg8, f32 *arg9, f32 *arg10, f32 *arg11, s16 *arg12) {
    f64 midpoint_y;
    f32 delta_x;
    f32 sp38;
    f32 sp34;
    s16 temp_t2;

    delta_x = arg3 - arg0;
    sp38 = func_8002FC20((delta_x * delta_x) + ((arg5 - arg2) * (arg5 - arg2)));
    temp_t2 = (s16)(mathAtan2Tbl13(arg5 - arg2, delta_x) + 0x600) & 0x1FFF;
    *arg9 = (f32) ((f64) (arg0 + arg3) * 0.5);
    midpoint_y = (f64) (arg1 + arg4) * 0.5;
    *arg10 = (f32) (midpoint_y + 8.0);
    *arg11 = (f32) ((f64) (arg2 + arg5) * 0.5);
    *arg12 = temp_t2;
    if (sp38 > 20.0) {
        if (D_801BBC1C == 5) {
            sp34 = (f32) (((((sp38 - 20.0) / 20.0) * 0.25) + 1.0) * (55.0));
        } else {
            sp34 = (f32) (((((sp38 - 20.0) / 20.0) * 0.5) + 1.0) * (55.0));
        }
    } else {
        sp34 = 55.0f;
    }
    *arg6 = *arg9 - (mathCosTbl13(*arg12) * sp34);
    *arg7 = (f32) (midpoint_y + (35.0));
    *arg8 = *arg11 - (mathSinTbl13(*arg12) * sp34);
    if (colLineTestCamera(*arg9, *arg10, *arg11, *arg6, *arg7, *arg8) != 0) {
        *arg6 = *(f32 *)((u8 *)&gGameWork + 0x380);
        *arg8 = *(f32 *)((u8 *)&gGameWork + 0x388);
    }
}
