#include "common.h"
extern u8 D_801BBBF0[];
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;
typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;
#define G ((battleComboStrikeMain_StructGlobals *)D_801BBBF0)
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
typedef struct battleStrikePrepare_Data {
    u8 pad0[0x12];
    u16 unk12;
} battleStrikePrepare_Data;
typedef struct battleStrikePrepare_State {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    battleStrikePrepare_Data *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x2F9 - 0x2F0];
    u8 unk2F9;
    u8 pad2FA[0x314 - 0x2FA];
    battleStrikeHitQuadrant_Struct unk314;
    u8 pad320[0x392 - 0x320];
    u8 unk392;
} battleStrikePrepare_State;


#undef b
#undef G

/* arg1 is the state struct (context.h's battleStrikePrepare_State: bitfield f = bits 21-22 of word 0x30,
   byte unk2D9).  arg0 is a table of node pointers; arg2 is used directly (no local copy). */

typedef struct battleStrikeSetHitNodes_Flags {
    u8 pad0[0x6C];
    u16 flags;
} battleStrikeSetHitNodes_Flags;

typedef struct battleStrikeSetHitNodes_Mid {
    u8 pad0[0x2C];
    battleStrikeSetHitNodes_Flags *flags;
} battleStrikeSetHitNodes_Mid;

typedef struct battleStrikeSetHitNodes_Node {
    u8 pad0[4];
    battleStrikeSetHitNodes_Mid *p4;
    battleStrikeSetHitNodes_Mid *p8;
    battleStrikeSetHitNodes_Mid *pC;
    u8 pad10[0x18 - 0x10];
    battleStrikeSetHitNodes_Mid *p18;
    battleStrikeSetHitNodes_Mid *p1C;
    battleStrikeSetHitNodes_Mid *p20;
    battleStrikeSetHitNodes_Mid *p24;
    battleStrikeSetHitNodes_Mid *p28;
    battleStrikeSetHitNodes_Mid *p2C;
    battleStrikeSetHitNodes_Mid *p30;
    u8 pad34[0x38 - 0x34];
    battleStrikeSetHitNodes_Mid *p38;
    battleStrikeSetHitNodes_Mid *p3C;
    u8 pad40[0x44 - 0x40];
    battleStrikeSetHitNodes_Mid *p44;
    battleStrikeSetHitNodes_Mid *p48;
    u8 pad4C[0x58 - 0x4C];
    battleStrikeSetHitNodes_Mid *p58;
    battleStrikeSetHitNodes_Mid *p5C;
    battleStrikeSetHitNodes_Mid *p60;
} battleStrikeSetHitNodes_Node;

#define ND ((battleStrikeSetHitNodes_Node *) arg0)
#define ST ((battleStrikePrepare_State *) arg1)

void battleStrikeSetHitNodes(s32 arg0, void *arg1, u8 arg2)
{
    u8 v;

    if (ST->f == 3 && arg2 < 4) {
        arg2 ^= 1;
    }
    switch (arg2) {
    case 0:
        ND->p20->flags->flags = (u16) (ND->p20->flags->flags | 0x200);
        ND->p24->flags->flags = (u16) (ND->p24->flags->flags | 0x200);
        v = ST->unk2D9;
        if (v != 6 && v != 7) {
            return;
        }
        ND->p1C->flags->flags = (u16) (ND->p1C->flags->flags | 0x200);
        return;
    case 1:
        ND->p2C->flags->flags = (u16) (ND->p2C->flags->flags | 0x200);
        ND->p30->flags->flags = (u16) (ND->p30->flags->flags | 0x200);
        v = ST->unk2D9;
        if (v == 6 || v == 7) {
            ND->p28->flags->flags = (u16) (ND->p28->flags->flags | 0x200);
        }
        return;
    case 6:
        ND->p44->flags->flags = (u16) (ND->p44->flags->flags | 0x200);
        ND->p48->flags->flags = (u16) (ND->p48->flags->flags | 0x200);
        /* fallthrough */
    case 2:
        ND->p38->flags->flags = (u16) (ND->p38->flags->flags | 0x200);
        ND->p3C->flags->flags = (u16) (ND->p3C->flags->flags | 0x200);
        return;
    case 3:
        ND->p44->flags->flags = (u16) (ND->p44->flags->flags | 0x200);
        ND->p48->flags->flags = (u16) (ND->p48->flags->flags | 0x200);
        return;
    case 5:
        ND->p4->flags->flags = (u16) (ND->p4->flags->flags | 0x200);
        ND->p8->flags->flags = (u16) (ND->p8->flags->flags | 0x200);
        ND->pC->flags->flags = (u16) (ND->pC->flags->flags | 0x200);
        return;
    case 4:
        ND->p58->flags->flags = (u16) (ND->p58->flags->flags | 0x200);
        ND->p5C->flags->flags = (u16) (ND->p5C->flags->flags | 0x200);
        ND->p60->flags->flags = (u16) (ND->p60->flags->flags | 0x200);
        return;
    case 7:
        ND->p18->flags->flags = (u16) (ND->p18->flags->flags | 0x200);
        return;
    default:
        ND->p18->flags->flags = (u16) (ND->p18->flags->flags | 0x200);
        break;
    }
}
