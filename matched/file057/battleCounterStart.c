#include "common.h"
extern u8 gTechTable[];
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u16 motionScaleFrames();
typedef struct battleStrikeMotion1DTurn_Struct { int unk0; int unk4; int unk8; } battleStrikeMotion1DTurn_Struct;
extern void humanoidSetBodyMotion(s32, battleStrikeMotion1DTurn_Struct);
void battleStrikeClearHitNodes(s32 arg0, s32 arg1);
u8 battleOpponentAttackForm(s32 arg0);
typedef struct battleCounterLimbBroken_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleCounterLimbBroken_Struct;
u16 battleCounterTech(battleCounterLimbBroken_Struct *arg0, u8 arg1);
typedef struct battleCounterParry_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} battleCounterParry_Actor;
void battleCounterParry(battleCounterParry_Actor *arg0, void **arg1);

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);

typedef struct battleCounterStart_StructNode {
    s32 unk0;
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} battleCounterStart_StructNode;

typedef struct battleCounterStart_StructOut {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleCounterStart_StructOut;

typedef struct battleCounterStart_StructSub {
    u8 pad0[0x1C];
    battleCounterStart_StructOut unk1C;
    u8 pad28[0x7C - 0x28];
    battleCounterStart_StructNode *unk7C;
} battleCounterStart_StructSub;

typedef struct battleCounterStart_StructArg {
    u8 pad0[0x5C];
    battleCounterStart_StructSub *unk5C;
} battleCounterStart_StructArg;

typedef struct battleCounterStart_StructState {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x1C];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    void *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
} battleCounterStart_StructState;

extern battleCounterStart_StructNode *D_80385E50[];

typedef struct battleCounterStart_StructSelection {
    battleCounterStart_StructOut *out;
    u8 form;
    battleCounterStart_StructNode *node;
} battleCounterStart_StructSelection;

void battleCounterStart(battleCounterStart_StructArg *arg0, s32 arg1) {
    battleCounterStart_StructState *s;

    {
    s32 g;

    g = D_801BBCCC;
    if ((s32)arg0 == g) {
        s = (battleCounterStart_StructState *)D_801BC03C;
    } else {
        s = (battleCounterStart_StructState *)D_801BC3D8;
    }
    }
    {
    battleCounterStart_StructSub *sub[1];
    s32 a;
    u8 b;
    battleCounterStart_StructSelection selection;

    sub[0] = arg0->unk5C;
    s->unk2E8 = 0;
    s->unk2DE = 0;
    s->unk2DC = 0;
    s->unk2EC = 1.0f;
    battleStrikeClearHitNodes((s32)arg0, arg1);
    selection.form = battleOpponentAttackForm((s32)arg0);
        a = selection.form & 0xF;
        b = a;
        if (((a & 0xFF) < 4) && (s->f == 3)) {
            b = (a & 0xFF) ^ 1;
        }
        sub[0]->unk7C = D_80385E50[b];
    s->unk2D9 = battleCounterTech((battleCounterLimbBroken_Struct *)s, selection.form);
    s->unk2D4 = &gTechTable[s->unk2D9 * 0x1C];
    {
        selection.node = sub[0]->unk7C;
        selection.out = &sub[0]->unk1C;
        selection.out->unk0 = selection.node->unk0;
        selection.out->unk4 = motionScaleFrames(selection.node->unkC);
        selection.out->unk6 = selection.node->unk4;
        selection.out->unk8 = s->unk10;
        if (s->f == 3) {
            selection.out->unk6 |= 0x10;
        }
        humanoidSetBodyMotion(arg1, *(battleStrikeMotion1DTurn_Struct *)selection.out);
    }
    battleFighterSetCamFollow(arg0, 1);
    gobjSetMidProc(arg0, battleCounterParry);
    }
}
