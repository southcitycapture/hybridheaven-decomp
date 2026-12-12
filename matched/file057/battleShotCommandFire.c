#include "context.h"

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

extern void battleFighterSetCamFollow();
extern s32 motionClearLoop();
extern void battleShotFireNodes6And32(void *, s32);
extern void battleShotFireNodes12And9(void *, s32);
extern void battleShotFireFromNode(void *, s32, u16);
typedef struct battleShotCommandFire_Vec {
    s32 x;
    s32 y;
    s32 z;
} battleShotCommandFire_Vec;

extern battleShotCommandFire_Vec modelGetExtraMotion(void *);
extern void humanoidSetNodesMotion();
extern void battleShotWaitEnd();

void battleShotCommandFire(void *arg0, s32 arg1) {
    battleShotCommandFire_State *st;
    battleShotCommandFire_Obj *obj;
    battleShotCommandFire_Anim *a;
    extern s32 motionPlay();

    if ((s32)arg0 == D_801BBCCC) {
        st = (battleShotCommandFire_State *)D_801BC03C;
    } else {
        st = (battleShotCommandFire_State *)D_801BC3D8;
    }
    obj = ((battleShotCommandFire_Arg *)arg0)->unk5C;
    a = &obj->anim;
    st->unk392 = 0;
    battleFighterSetCamFollow(arg0, 1, st);
    if ((a->id == 0x3200064 && a->frame == motionScaleFrames(a->speed * 4.0f)) ||
        (a->id == 0x19100AF && a->frame == motionScaleFrames(a->speed * (f32)2.0)) ||
        (a->id != 0x3200064 && a->id != 0x19100AF && a->frame == motionScaleFrames(a->speed * 16.0f))) {
        if (st->unk374 < ++st->unk32D) {
            motionClearLoop(arg1, &a->flags, st);
        }
        if (a->id == 0x1910004 || a->id == 0x19100A1) {
            battleShotFireNodes6And32(arg0, arg1);
        } else if (a->id == 0x3200064) {
            battleShotFireNodes12And9(arg0, arg1);
        } else {
            battleShotFireFromNode(arg0, arg1, (a->flags & 0x10) ? 0x1D : 0x1C);
        }
        sndPlay(0x3A6);
    }
    if (motionPlay(arg1, obj) != 0) {
        if (obj->unkC >= 0x16) {
            humanoidSetNodesMotion(arg1, modelGetExtraMotion(arg0), 0x180000);
        }
        gobjSetMidProc((s32)arg0, battleShotWaitEnd);
    }
}
