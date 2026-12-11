#include "context.h"

typedef struct battleRobotExplodeFlash_StructA {
    u8 pad0[0x5C];
    struct battleRobotExplodeFlash_StructA *unk5C;
} battleRobotExplodeFlash_StructA;
typedef struct battleRobotExplodeFlash_StructP {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad1[2];
    u8 unk94;
} battleRobotExplodeFlash_StructP;
typedef struct battleRobotExplodeFlash_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x30 - 0x24];
    u32 unk30;
} battleRobotExplodeFlash_StructF;
typedef struct battleRobotExplodeFlash_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x24 - 0x23];
    u32 unk24;
    u8 pad2[4];
    battleRobotExplodeFlash_StructF *unk2C;
    u32 unk30;
} battleRobotExplodeFlash_StructO;
typedef struct battleRobotExplodeFlash_StructD {
    u8 pad0[0x14];
    s32 unk14;
    u16 unk18;
    u8 pad1[2];
    s32 unk1C;
} battleRobotExplodeFlash_StructD;
typedef struct battleRobotExplodeFlash_StructE {
    u8 pad0[0x28];
    s32 unk28;
} battleRobotExplodeFlash_StructE;

extern s32 randInt();
extern battleRobotExplodeFlash_StructO *dobjCreate();
extern void func_80020744();
extern void gobjGetJointPos(f32 *, s32, u16);
extern battleRobotExplodeFlash_StructD D_8038CF70;
extern u8 D_803897E0[];
extern u8 D_80389808[];
extern u8 D_80389880[];
extern u8 battleRobotExplodeSparks[];

extern void gobjSetMidProc(void *, s32);

typedef struct battleRobotExplodeFlash_D_8038CFB0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleRobotExplodeFlash_D_8038CFB0;

void battleRobotExplodeFlash(battleRobotExplodeFlash_StructP *arg0, s32 arg1) {
    s32 a, b, c;
    s32 *sp70;
    battleRobotExplodeFlash_StructO *o;
    s32 i;
    f32 sp5C[3];
    s32 v;

    v = ((battleRobotExplodeFlash_D_8038CFB0 *)D_8038CFB0)->unk5C;
    sp70 = *(s32 **)(v + 4);
    a = randInt(0x100) & 0xFF;
    b = randInt(0x100) & 0xFF;
    c = randInt(0x100) & 0xFF;
    battleRobotExplodeSetColor((void *)arg0, a, b, c, randInt(0x100));
    if (arg0->unk90++ >= 0xB) {
        (*(battleRobotExplodeFlash_StructO **)D_8008DA88)->unk22 = 0;
        gobjCollectDobjs((void *)D_8038CFB0);
        i = 1;
        while (i < arg0->unk94) {
            if (sp70[i] < 0) {
            } else {
                v = gobjCreateChild(arg0, D_803897E0);
                D_8038CF70.unk14 = 0x301;
                D_8038CF70.unk18 = *(u16 *)((battleRobotExplodeFlash_StructO *)D_8008DA88[i])->unk2C;
                D_8038CF70.unk1C = ((battleRobotExplodeFlash_StructE *)((battleRobotExplodeFlash_StructO *)D_8008DA88[i])->unk2C)->unk28;
                o = dobjCreate(v, D_80389808);
                o->unk24 = 0x80000900;
                o->unk2C->unk18 = ((battleRobotExplodeFlash_StructO *)D_8008DA88[0])->unk2C->unk18;
                o->unk2C->unk1C = ((battleRobotExplodeFlash_StructO *)D_8008DA88[0])->unk2C->unk1C;
                o->unk2C->unk20 = ((battleRobotExplodeFlash_StructO *)D_8008DA88[0])->unk2C->unk20;
                o->unk2C->unk30 = (u32)D_80389880 | 0x40000000;
                gobjGetJointPos(sp5C, D_8038CFB0, i);
                o->unk2C->unk4 = sp5C[0];
                o->unk2C->unk8 = sp5C[1];
                o->unk2C->unkC = sp5C[2];
            }
            i = (u8)(i + 1);
        }
        func_80020744(0x139);
        gobjSetMidProc(arg0, battleRobotExplodeSparks);
    }
}
