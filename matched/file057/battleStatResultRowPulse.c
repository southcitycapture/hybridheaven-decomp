#include "common.h"
extern u8 gProcDobjs[];
typedef struct battleVsRetryMenuSelect_Globals {
    u8 pad0[0xA0];
    u16 unkA0;
    u8 pad1[6];
    u16 unkA8;
    u8 pad2[0x16];
    u16 unkC0;
    u8 pad3[6];
    u16 unkC8;
} battleVsRetryMenuSelect_Globals;
extern struct battleVsRetryMenuSelect_Globals gGameWork;
extern s32 gobjCollectDobjs(void *);
typedef struct battlePartResultFlashAttack_Struct { u8 pad0[0xC]; void *unkC; u8 pad10[0x99]; u8 unkA9; u8 pad1[0xB0 - 0xAA]; s16 unkB0; } battlePartResultFlashAttack_Struct;
typedef struct battlePartResultFlashAttack_StructB { u8 pad0[0x30]; u8 *unk30; } battlePartResultFlashAttack_StructB;

extern f32 mathSinTbl13(s16);
extern u16 D_801BBC20;
typedef struct battleStatResultRowPulse_StructB { u8 pad[0x30]; u16 unk30; } battleStatResultRowPulse_StructB;

void battleStatResultRowPulse(battlePartResultFlashAttack_Struct *arg0, s32 arg1) {
    battlePartResultFlashAttack_StructB **table = (battlePartResultFlashAttack_StructB **)gProcDobjs;

    gobjCollectDobjs(arg0->unkC);
    table[arg0->unkA9]->unk30[9] = table[arg0->unkA9]->unk30[0xA] =
        (mathSinTbl13(((battleStatResultRowPulse_StructB *)&gGameWork)->unk30 << 7) < 0.0f ?
        -mathSinTbl13(((battleStatResultRowPulse_StructB *)&gGameWork)->unk30 << 7) :
        mathSinTbl13(((battleStatResultRowPulse_StructB *)&gGameWork)->unk30 << 7)) * 192.0f;
}
