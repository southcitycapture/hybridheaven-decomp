#include "common.h"
extern void gobjSetMidProc();
extern s32 motionPlay(s32, s32, void *);
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern void humanoidSetBodyMotion(s32, battleShockwaveWindup_Vec);
extern void *battleFighterMotionRequest(void *, s32, s32);
typedef struct battleShotCommandBegin_StructSub { s32 w0; u16 w4; u16 w6; f32 w8; } battleShotCommandBegin_StructSub;
typedef union battleShotCommandBegin_StructAnim {
    battleShockwaveWindup_Vec vec;
    battleShotCommandBegin_StructSub fields;
} battleShotCommandBegin_StructAnim;
void battleShotCommandFire(void *arg0, s32 arg1);
typedef struct battleShotCommandFire_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} battleShotCommandFire_Anim;
typedef struct battleShotCommandFire_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    battleShotCommandFire_Anim anim;
} battleShotCommandFire_Obj;
typedef struct battleShotCommandFire_Arg {
    u8 pad0[0x5C];
    battleShotCommandFire_Obj *unk5C;
} battleShotCommandFire_Arg;
typedef struct battleShotCommandFire_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} battleShotCommandFire_State;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

void battleMasterShotWindup(void *arg0, s32 arg1) {
    battleShotCommandFire_State *state;
    battleShotCommandFire_Arg *actor;
    s32 object;
    battleShotCommandBegin_StructAnim anim;
extern s32 motionPlay();

    if ((s32)arg0 == D_801BBCCC) {
        state = (battleShotCommandFire_State *)D_801BC03C;
    } else {
        state = (battleShotCommandFire_State *)D_801BC3D8;
    }
    actor = arg0;
    object = (s32)actor->unk5C;
    state->unk392 = 0;
    if (motionPlay(arg1, object) != 0) {
        battleFighterMotionRequest((battleShockwaveWindup_Vec *)&anim, arg0, 0x03200064);
        anim.fields.w8 = 3.0f;
        if (state->unk374 != 0) {
            anim.fields.w6 |= 0x100;
        }
        humanoidSetBodyMotion(arg1, anim.vec);
        gobjSetMidProc(arg0, battleShotCommandFire);
    }
}
