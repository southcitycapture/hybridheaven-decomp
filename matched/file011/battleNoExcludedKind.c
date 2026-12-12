#include "common.h"
#define DPRINT(args)
typedef struct battleApplyHit_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleApplyHit_Obj2;
typedef struct battleApplyHit_Obj {
    u8 pad0[0x5C];
    battleApplyHit_Obj2 *unk5C;
} battleApplyHit_Obj;
typedef struct battleApplyHit_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} battleApplyHit_Struct;
typedef struct battleApplyHit_G {
    u8 pad0[0xDC];
    battleApplyHit_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleApplyHit_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    battleApplyHit_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(battleApplyHit_Struct)];
    u8 unk1030;
} battleApplyHit_G;
#define G ((battleApplyHit_G *)gGameWork)
#include "common.h"

typedef struct battleNoExcludedKind_Inner {
    u8 pad0[0x36];
    u16 unk36;
} battleNoExcludedKind_Inner;
typedef struct battleNoExcludedKind_Struct {
    u8 pad0[0xDC];
    battleNoExcludedKind_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleNoExcludedKind_Inner *unkEC;
} battleNoExcludedKind_Struct;

extern u8 gGameWork[];

#define DPRINT(args)
#define G ((battleNoExcludedKind_Struct *)gGameWork)

s32 battleNoExcludedKind(void)
{
    if (!gGameWork) {
        DPRINT((gGameWork));
    }
    if (G->unkDC->unk36 == 0x11D || G->unkDC->unk36 == 0xFA || G->unkDC->unk36 == 0xFD ||
        G->unkDC->unk36 == 0x146 || G->unkDC->unk36 == 0xFB || G->unkDC->unk36 == 0xFC ||
        G->unkDC->unk36 == 0xF5 || G->unkDC->unk36 == 0xF6 || G->unkDC->unk36 == 0x147 ||
        G->unkDC->unk36 == 0x148 ||
        G->unkEC->unk36 == 0x11D || G->unkEC->unk36 == 0xFA || G->unkEC->unk36 == 0xFD ||
        G->unkEC->unk36 == 0x146 || G->unkEC->unk36 == 0xFB || G->unkEC->unk36 == 0xFC ||
        G->unkEC->unk36 == 0xF5 || G->unkEC->unk36 == 0xF6 || G->unkEC->unk36 == 0x147 ||
        G->unkEC->unk36 == 0x148)
    {
        return 0;
    }
    return 1;
}
