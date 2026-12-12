#include "context.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(s32, void *);
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern battleMiGoaStandUpWait_StructA gGameWork;
extern s32 motionPlay(s32, s32, void *);

typedef struct battleShockwaveMain_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
    u8 pad2[0xB90 - 0xF0];
    f32 unkB90;
    u8 pad3[0xB98 - 0xB94];
    s16 unkB98;
    u8 pad4[0x1031 - 0xB9A];
    u8 unk1031;
} battleShockwaveMain_StructD;

typedef struct battleShockwaveMain_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x392 - 0x321];
    u8 unk392;
} battleShockwaveMain_StructS;

typedef struct battleShockwaveMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[2];
    f32 unk8;
} battleShockwaveMain_Sub;

typedef struct battleShockwaveMain_Obj5C {
    u8 pad0[0x1C];
    battleShockwaveMain_Sub sub;
    u8 pad1[0x58 - 0x28];
    f32 unk58;
    f32 unk5C;
} battleShockwaveMain_Obj5C;

typedef struct battleShockwaveMain_Inner {
    u8 pad0[0x12];
    s16 unk12;
} battleShockwaveMain_Inner;

typedef struct battleShockwaveMain_Mid {
    u8 pad0[0x2C];
    battleShockwaveMain_Inner *unk2C;
} battleShockwaveMain_Mid;

typedef struct battleShockwaveMain_Other5C {
    u8 pad0[0x1C];
    s32 unk1C;
} battleShockwaveMain_Other5C;

typedef struct battleShockwaveMain_Actor {
    u8 pad0[0x24];
    battleShockwaveMain_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
} battleShockwaveMain_Actor;

#define DB ((battleShockwaveMain_StructD *)&gGameWork)

extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern s32 gobjCollectDobjs();
extern u16 motionScaleFrames(u16);
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void battleDamageMotionSet(void *, void *, u8, s32);
extern void battleShockwaveEffect(void *, s32);
extern u8 gProcDobjs[];
extern void battleFighterEndAction();

void battleShockwaveMain(void *arg0, s32 arg1) {
    battleShockwaveMain_Actor *other;
    battleShockwaveMain_Obj5C *obj;
    battleShockwaveMain_Other5C *other5c;
    battleShockwaveMain_StructS *st;
    s32 ang;
    f32 dist;
    battleShockwaveMain_Inner *inner;
    battleShockwaveMain_StructS *st2;
    s16 ofs;
    battleShockwaveMain_Sub *sub;
    extern s32 motionPlay();

    if (arg0 != DB->unkDC) {
        other = DB->unkDC;
    } else {
        other = DB->unkEC;
    }
    obj = ((battleShockwaveMain_Actor *)arg0)->unk5C;
    other5c = other->unk5C;
    st = (arg0 == DB->unkDC) ? (battleShockwaveMain_StructS *)D_801BC03C : (battleShockwaveMain_StructS *)D_801BC3D8;
    st->unk392 = 0;
    if (st->unk2 <= 0 || st->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (DB->unk1031 == 0xF) {
        return;
    }
    if (st->b13 == 5) {
        battleFighterOpenDefenceCommand(arg0);
        return;
    }
    sub = &obj->sub;
    if (st->b7 == 3) {
        dist = obj->unk5C;
    } else {
        dist = obj->unk58;
    }
    if (sub->unk4 == motionScaleFrames(sub->unk8 * 3.0f)) {
        modelPlayVoiceResetExtra(arg0, arg1, 4);
    }
    if (sub->unk4 >= motionScaleFrames(sub->unk8 * 3.0f)) {
        if (motionScaleFrames(sub->unk8 * 13.0f) >= sub->unk4) {
            battleShockwaveEffect(arg0, arg1);
        }
    }
    if (st->b27 != 2 && DB->unkB90 < dist * 2.0) {
        if (other5c->unk1C != 0x01900056 && other5c->unk1C != 0x01900057 &&
            other5c->unk1C != 0x01900058 && other5c->unk1C != 0x01900059) {
            inner = other->unk24->unk2C;
            if (arg0 != DB->unkDC) {
                st2 = (battleShockwaveMain_StructS *)D_801BC03C;
            } else {
                st2 = (battleShockwaveMain_StructS *)D_801BC3D8;
            }
            ofs = (arg0 == DB->unkDC) ? 0 : 0x1000;
            ang = (s16)(ofs + DB->unkB98);
            ang = (s16)ang;
            st2->unk320 = ((s16)(inner->unk12 - ang + 0x400) & 0x1FFF) / 2048;
            st2->unk2F8 = 4;
            gobjCollectDobjs(other, ofs, inner);
            battleDamageMotionSet(other, gProcDobjs, st2->unk320, 1);
            gobjCollectDobjs(arg0);
            st->b27 = 2;
        }
    }
    if (motionPlay(arg1, obj) != 0) {
        st->b16 = 0;
        gobjSetMidProc((s32)arg0, battleFighterEndAction);
    }
}
