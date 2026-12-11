#include "context.h"

typedef struct battlePartResultFlashAttack_StructB { u8 pad0[0x30]; u8 *unk30; } battlePartResultFlashAttack_StructB;
typedef struct battlePartResultFlashAttack_Struct { u8 pad0[0xC]; void *unkC; u8 pad10[0x99]; u8 unkA9; u8 pad1[0xB0 - 0xAA]; s16 unkB0; } battlePartResultFlashAttack_Struct;

void battlePartResultFlashAttack(battlePartResultFlashAttack_Struct *arg0, s32 arg1) {
    f32 v;
    u32 t;
    void gobjDestroy();
    f32 func_8001EAD0(s16);

    if (arg0->unkA9 == 6) {
        gobjDestroy();
    }
    gobjCollectDobjs(arg0->unkC);
    if (arg0->unkB0 < 0x21) {
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[1 + arg0->unkA9])->unk30[8] = 0xFF;
        if (func_8001EAD0((s16)(arg0->unkB0 << 7)) < 0.0f) { v = -func_8001EAD0((s16)(arg0->unkB0 << 7)); } else { v = func_8001EAD0((s16)(arg0->unkB0 << 7)); }
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[1 + arg0->unkA9])->unk30[9] = (u32)(255.0f - v * 128.0f);
        if (func_8001EAD0((s16)(arg0->unkB0 << 7)) < 0.0f) { v = -func_8001EAD0((s16)(arg0->unkB0 << 7)); } else { v = func_8001EAD0((s16)(arg0->unkB0 << 7)); }
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[1 + arg0->unkA9])->unk30[10] = (u32)(255.0f - v * 255.0f);
    }
    if (arg0->unkB0 < 0x11) {
        if (func_8001EAD0((s16)(arg0->unkB0 << 7)) < 0.0f) { v = -func_8001EAD0((s16)(arg0->unkB0 << 7)); } else { v = func_8001EAD0((s16)(arg0->unkB0 << 7)); }
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[7 + arg0->unkA9 * 2])->unk30[8] = (u32)(v * 191.0f + 63.0f);
        if (func_8001EAD0((s16)(arg0->unkB0 << 7)) < 0.0f) { v = -func_8001EAD0((s16)(arg0->unkB0 << 7)); } else { v = func_8001EAD0((s16)(arg0->unkB0 << 7)); }
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[7 + arg0->unkA9 * 2])->unk30[9] = (u32)(v * 96.0f + 32.0f);
        if (func_8001EAD0((s16)(arg0->unkB0 << 7)) < 0.0f) { v = -func_8001EAD0((s16)(arg0->unkB0 << 7)); } else { v = func_8001EAD0((s16)(arg0->unkB0 << 7)); }
        t = (u32)(v * 191.0f + 63.0f);
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[8 + arg0->unkA9 * 2])->unk30[10] = t;
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[8 + arg0->unkA9 * 2])->unk30[9] = t;
        ((battlePartResultFlashAttack_StructB *)D_8008DA88[8 + arg0->unkA9 * 2])->unk30[8] = t;
    }
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB0 >= 0x21) {
        gobjDestroy(arg0);
    }
}
