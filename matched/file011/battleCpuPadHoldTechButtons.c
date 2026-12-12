#include "common.h"


typedef struct battleCpuPadHoldTechButtons_StructArg0 {
    u8 pad0[2];
    u16 unk2;
} battleCpuPadHoldTechButtons_StructArg0;

typedef struct battleCpuPadHoldTechButtons_StructArg1 {
    u8 pad0[0x2D9];
    u8 unk2D9;
    u8 pad1[0x332 - 0x2DA];
    u8 unk332;
} battleCpuPadHoldTechButtons_StructArg1;

typedef struct battleCpuPadHoldTechButtons_StructRecord { u8 value; u8 pad[27]; } battleCpuPadHoldTechButtons_StructRecord;
extern battleCpuPadHoldTechButtons_StructRecord D_801842A9[];

void battleCpuPadHoldTechButtons(battleCpuPadHoldTechButtons_StructArg0 *arg0, battleCpuPadHoldTechButtons_StructArg1 *arg1) {
    u8 raw;
    s32 k;
    s32 t;
    u32 b;
    u32 a;

    a = 0;
    b = 0;
    raw = arg1->unk2D9;
    k = raw;
    if (k < 0x25) {
        if (k >= 0xE) {
            b = 1;
        }
        if (D_801842A9[raw].value == 1 || D_801842A9[raw].value == 3) {
            a = 1;
        }
        t = arg1->unk332;
        switch (t) {
            case 0:
                break;
            case 1:
                a = (a ^ 1) & 0xFF;
                break;
            case 2:
                b = (b ^ 1) & 0xFF;
                break;
            case 3:
                a ^= 1;
                b = (b ^ 1) & 0xFF;
                a &= 0xFF;
                break;
        }
        arg0->unk2 = 0x20;
        if (a != 0 && b == 0) {
            arg0->unk2 |= 8;
            return;
        }
        if (a == 0 && b == 0) {
            arg0->unk2 |= 1;
            return;
        }
        if (a != 0 && b != 0) {
            arg0->unk2 |= 2;
            return;
        }
        if (a == 0 && b != 0) {
            arg0->unk2 |= 4;
        }
    }
}
