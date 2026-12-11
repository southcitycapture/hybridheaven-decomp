#include "context.h"

struct battleBodyStatusClose_StructC {
    u8 pad[0xB];
    s8 unkB;
};
struct battleBodyStatusClose_StructB {
    u8 pad[0x30];
    struct battleBodyStatusClose_StructC *unk30;
};
struct battleBodyStatusClose_StructA {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x94 - 0x10];
    u8 *unk94;
    u8 pad98[0xB0 - 0x98];
    s16 unkB0;
};
extern void dobjDestroy(s32);
extern void battleBodyStatusInit();

void battleBodyStatusClose(struct battleBodyStatusClose_StructA *arg0, s32 arg1) {
    u8 *temp_v1;
    u8 i;
    s32 v;
    struct battleBodyStatusClose_StructB **tbl;

    temp_v1 = arg0->unk94;
    i = 0;
    if (arg0->unkB0 < 0) {
        if ((D_801BBBF0[0x1031] >= 0xA && D_801BBBF0[0x1031] != 0xF) ||
            (temp_v1 == D_801BBBF0 + 0x7E8 && ((*(u32 *)(temp_v1 + 0x30) << 1) >> 30) == 3)) {
            v = (temp_v1 == D_801BBBF0 + 0x44C) ? 1 : 2;
            arg0->unkC[0x9B] ^= v;
            gobjDestroy(arg0, D_801BBBF0);
            return;
        }
        dobjDestroy(((s32 *)&D_8008DA88)[5]);
        dobjDestroy(((s32 *)&D_8008DA88)[4]);
        dobjDestroy(((s32 *)&D_8008DA88)[3]);
        dobjDestroy(((s32 *)&D_8008DA88)[2]);
        dobjDestroy(((s32 *)&D_8008DA88)[1]);
        dobjDestroy(((s32 *)&D_8008DA88)[0]);
        v = (temp_v1 == D_801BBBF0 + 0x44C) ? 1 : 2;
        arg0->unkC[0x9B] ^= v;
        gobjSetMidProc(arg0, battleBodyStatusInit);
        return;
    }
    tbl = (struct battleBodyStatusClose_StructB **)&D_8008DA88;
    do {
        tbl[i]->unk30->unkB = (arg0->unkB0 * 0xFF) / 8;
        i++;
    } while (i < 6);
    arg0->unkB0 -= 1;
}
