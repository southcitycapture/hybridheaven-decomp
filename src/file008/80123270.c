#include "common.h"


typedef struct camBattleGetPlayerStart_Struct {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
} camBattleGetPlayerStart_Struct;

extern camBattleGetPlayerStart_Struct D_801BBBF0;

void camBattleGetPlayerStart(f32 *arg0, f32 *arg1, f32 *arg2, s16 *arg3) {
    *arg0 = D_801BBBF0.unk198;
    *arg1 = D_801BBBF0.unk19C;
    *arg2 = D_801BBBF0.unk1A0;
    *arg3 = D_801BBBF0.unk32;
}


f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
extern s16 D_801BBC22;

void camBattleGetEnemyStart(f32 *arg0, f32 *arg1, f32 *arg2, s16 *arg3) {
    s16 sp1E;

    sp1E = (s16) (0x1800 - D_801BBC22) & 0x1FFF;
    *arg0 = D_801BBBF0.unk198 - (func_8001EB64(sp1E) * 40.0f);
    *arg1 = D_801BBBF0.unk19C;
    *arg2 = D_801BBBF0.unk1A0 - (func_8001EAD0(sp1E) * 40.0f);
    *arg3 = (s16) (D_801BBBF0.unk32 + 0x1000) & 0x1FFF;
}


extern f32 func_8002FC20(f32);
extern s32 func_8001EF38(f32, f32);
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);
extern f64 D_8018B390;
extern f64 D_8018B398;
extern f64 D_8018B3A0;
extern u16 D_801BBC1C;


#define D_801BBBF0 D_801BBBF0__camBattleFrameFighters
#define camBattleGetPlayerStart_Struct camBattleGetPlayerStart_Struct__camBattleFrameFighters
typedef struct camBattleGetPlayerStart_Struct {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
} camBattleGetPlayerStart_Struct;
extern camBattleGetPlayerStart_Struct D_801BBBF0;

void camBattleFrameFighters(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 *arg6, f32 *arg7, f32 *arg8, f32 *arg9, f32 *arg10, f32 *arg11, s16 *arg12) {
    f64 midpoint_y;
    f32 delta_x;
    f32 sp38;
    f32 sp34;
    s16 temp_t2;

    delta_x = arg3 - arg0;
    sp38 = func_8002FC20((delta_x * delta_x) + ((arg5 - arg2) * (arg5 - arg2)));
    temp_t2 = (s16)(func_8001EF38(arg5 - arg2, delta_x) + 0x600) & 0x1FFF;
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
    *arg6 = *arg9 - (func_8001EB64(*arg12) * sp34);
    *arg7 = (f32) (midpoint_y + (35.0));
    *arg8 = *arg11 - (func_8001EAD0(*arg12) * sp34);
    if (func_801084C4(*arg9, *arg10, *arg11, *arg6, *arg7, *arg8) != 0) {
        *arg6 = *(f32 *)((u8 *)&D_801BBBF0 + 0x380);
        *arg8 = *(f32 *)((u8 *)&D_801BBBF0 + 0x388);
    }
}
#undef D_801BBBF0
#undef camBattleGetPlayerStart_Struct



/* Readonly diagnostics, formerly D_8018B2D0.s. */
const u8 D_8018B2D0[0xC0] =
    "\300\357\306\256\245\271\245\306\241\274\245\270\244\307\244\316\245\327\245\354\245\244\245\344\241\274\244\316\275\351\264\374\260\314\303\326\244\362\274\350\306\300\n\000"
    "\245\327\245\354\245\244\245\344\241\274\244\316\275\351\264\374\260\314\303\326 = %f, %f, %f : %x\n\000"
    "\300\357\306\256\245\271\245\306\241\274\245\270\244\307\244\316\305\250\244\316\275\351\264\374\260\314\303\326\244\362\274\350\306\300\n\000"
    "\305\250\244\316\275\351\264\374\260\314\303\326         = %f, %f, %f : %x\n\000"
    "\273\353\305\300\260\314\303\326\244\316\305\366\244\277\244\352\310\275\304\352\241\365\312\344\300\265\n\000"
    "\000\000\000";
/* hh-owned-pool camBattleFrameFighters 8018B390 8018B3A8 */
