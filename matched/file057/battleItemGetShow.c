#include "context.h"

extern void dobjCreateSpriteLocal();
extern s32 D_80006214(void *);
typedef struct battleItemGetShow_Struct {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 padB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
} battleItemGetShow_Struct;
typedef struct battleItemGetShow_Obj {
    u8 pad0[0x30];
    battleItemGetShow_Struct *unk30;
} battleItemGetShow_Obj;
typedef struct battleItemGetShow_Arg {
    u8 pad0[0xA1];
    u8 unkA1;
    u8 padA2[0xE];
    s16 unkB0;
} battleItemGetShow_Arg;

#define G(i) (((battleItemGetShow_Obj **)gProcDobjs)[i])
void battleItemGetShow(s32 a0, s32 a1) {
    u8 sp4F;
    s32 c;

    msgPrintf(0, 0x486, 0xB0, "%m%p%s", 4, 0, itemGetName(((battleItemGetShow_Arg *)a0)->unkA1));
    dobjCreateSpriteLocal(a0, &sp4F, 0x66, 0x50, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 0);
    dobjCreateSpriteLocal(a0, &sp4F, 0x76, 0x60, 0xA6, 0x80, 0x20, 0, 0, 0xFF, 0xCB, 1);
    dobjCreateSpriteLocal(a0, &sp4F, 0x66, 0xE0, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 2);
    D_80006214(a0);
    c = 0xC0;
    G(0)->unk30->unk8 = c;
    G(0)->unk30->unk9 = G(0)->unk30->unkA = G(0)->unk30->unk8;
    G(1)->unk30->unk8 = c;
    G(1)->unk30->unk9 = G(1)->unk30->unkA = G(1)->unk30->unk8;
    G(2)->unk30->unk8 = c;
    G(2)->unk30->unk9 = G(2)->unk30->unkA = G(2)->unk30->unk8;
    G(0)->unk30->unkC = 0;
    G(0)->unk30->unkD = G(0)->unk30->unkE = G(0)->unk30->unkC;
    G(1)->unk30->unkC = 0;
    G(1)->unk30->unkD = G(1)->unk30->unkE = G(1)->unk30->unkC;
    G(2)->unk30->unkC = 0;
    G(2)->unk30->unkD = G(2)->unk30->unkE = G(2)->unk30->unkC;
    ((battleItemGetShow_Arg *)a0)->unkB0 = 0x3C;
    gobjSetMidProc(a0, battleItemGetWait);
}
