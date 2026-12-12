#include "context.h"

typedef struct cpuItemManChooseAttack_StructA0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0x4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuItemManChooseAttack_StructA0;

typedef struct cpuItemManChooseAttack_StructA1 {
    s16 unk0;
    s16 unk2;
    u8 pad0[0x2D4];
    u8 unk2D8;
    u8 unk2D9;
} cpuItemManChooseAttack_StructA1;

typedef struct cpuItemManChooseAttack_StructA2 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x2D1 - 0x34];
    u8 unk2D1;
} cpuItemManChooseAttack_StructA2;

extern void battleCpuPickTechByFacing(void *a);
extern void battleCpuPickTechnique(void *a, void *b, s32 c);
extern s32 battleRand(s32 a);

void cpuItemManChooseAttack(void *arg0, void *arg1, void *arg2) {
    cpuItemManChooseAttack_StructA0 *a0 = arg0;
    cpuItemManChooseAttack_StructA1 *a1 = arg1;
    cpuItemManChooseAttack_StructA2 *a2 = arg2;
    s32 temp_v0;

    if ((((s16) a1->unk0 / 5) >= a1->unk2) && (a0->unkA0 != 0)) {
        a1->unk2D8 = 0xBU;
        a1->unk2D9 = 1U;
        a0->unkA0 = (u8) (a0->unkA0 - 1);
        a0->unk9A = 0x20;
    } else {
        temp_v0 = a2->unk30;
        if (((((u32) (temp_v0 << 0xB) >> 0x1E) != 0) || (((u32) (temp_v0 * 8) >> 0x1C) == 2)) && ((s32) a2->unk2D1 >= 5)) {
            battleCpuPickTechByFacing(a1);
            a0->unk9A = 8;
        } else if (battleRand(2) == 0) {
            a1->unk2D8 = 0U;
            battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
        } else {
            a1->unk2D8 = 1U;
            battleCpuPickTechnique(a0, a1, 0);
        }
    }
    a0->unkA1 = (u8) a1->unk2D8;
    a0->unkA2 = (u8) a1->unk2D9;
}
