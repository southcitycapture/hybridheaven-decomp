#include "context.h"

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuBoneSkinManChooseAttack(void *arg0, void *arg1, void *arg2) {
    u8 *p0 = (u8 *) arg0;
    u8 *p1 = (u8 *) arg1;
    u8 *p2 = (u8 *) arg2;

    if (((*(u32 *) (p2 + 0x30) << 11) >> 30) != 0) {
        battleCpuPickTechByFacing(arg1);
        *(s16 *) (p0 + 0x9A) = (s16) (*(s16 *) (p0 + 0x9A) | 8);
    } else if ((*(u32 *) (p1 + 0x38) >> 31) != 0) {
        p1[0x2D8] = 2;
        *(s16 *) (p0 + 0x9A) = 2;
        battleCpuPickTechnique(arg0, arg1, 0);
    } else if (battleRand(2) != 0) {
        p1[0x2D8] = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        p1[0x2D8] = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    p0[0xA1] = p1[0x2D8];
    p0[0xA2] = p1[0x2D9];
}
