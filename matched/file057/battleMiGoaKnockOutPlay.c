#include "context.h"
typedef struct battleMiGoaKnockOutPlay_StructP {
    s32 unk0;
    u16 unk4;
} battleMiGoaKnockOutPlay_StructP;
typedef struct battleMiGoaKnockOutPlay_StructB {
    u8 pad0[0x1C];
    battleMiGoaKnockOutPlay_StructP unk1C;
    u8 pad24[0x5C];
    u16 unk80;
} battleMiGoaKnockOutPlay_StructB;
typedef struct battleMiGoaKnockOutPlay_StructA {
    u8 pad0[0x5C];
    battleMiGoaKnockOutPlay_StructB *unk5C;
} battleMiGoaKnockOutPlay_StructA;
typedef struct battleMiGoaKnockOutPlay_StructS {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad31[0x2F8 - 0x31];
    u8 unk2F8;
    u8 pad2F9[0x392 - 0x2F9];
    u8 unk392;
} battleMiGoaKnockOutPlay_StructS;
extern u16 motionScaleFrames(s32);
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void battlePlaySoundAtObj(void *, s32, f32);
extern void battleSlamImpactEffect(void *, s32);
extern u8 battleFighterDownWaitEnd[];

void battleMiGoaKnockOutPlay(battleMiGoaKnockOutPlay_StructA *arg0, s32 arg1) {
    battleMiGoaKnockOutPlay_StructS *s;
    battleMiGoaKnockOutPlay_StructB *b;
    battleMiGoaKnockOutPlay_StructP *p;

    if ((s32)arg0 == D_801BBCCC) {
        s = (battleMiGoaKnockOutPlay_StructS *)&D_801BC03C;
    } else {
        s = (battleMiGoaKnockOutPlay_StructS *)&D_801BC3D8;
    }
    b = arg0->unk5C;
    s->unk392 = 0;
    p = &b->unk1C;
    if (b->unk80 == 0) {
        if (p->unk0 == 0x0191009F && p->unk4 == motionScaleFrames(1)) {
            modelPlayVoiceResetExtra(arg0, arg1, 2);
        } else if (p->unk0 == 0x019100A5) {
            if (p->unk4 == motionScaleFrames(1)) {
                battlePlaySoundAtObj(arg0, 0x262, 1.0f);
                modelPlayVoiceResetExtra(arg0, arg1, 5);
                s->unk2F8 = 3;
                battleSlamImpactEffect(arg0, arg1);
            }
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        battleFighterRumbleStop((s32)arg0);
        s->unk30 &= 0xFFFE;
        s->unk30 = (s->unk30 & 0x9F) | 0x20;
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
    }
}
