#include "context.h"

typedef struct demo09Cut0Task3Thread4Act1Wait_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} demo09Cut0Task3Thread4Act1Wait_StructB;

typedef struct demo09Cut0Task3Thread4Act1Wait_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo09Cut0Task3Thread4Act1Wait_StructB *unk30;
} demo09Cut0Task3Thread4Act1Wait_StructA;

typedef struct demo09Cut0Task3Thread4Act1Wait_StructD {
    u8 pad0[0x10];
    demo09Cut0Task3Thread4Act1Wait_StructA *unk10;
} demo09Cut0Task3Thread4Act1Wait_StructD;

extern s32 kindGetSegAddr(s32, void *, s32, s32);
extern s32 D_8038D8CC;

s32 demo09Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x022E78BE) != 0) {
        ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk22 = 0;
        return 2;
    }
    if (demoTimeElapsed(0x0200B1FE) != 0) {
        ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk22 = 1;
        if (D_801E8584 >= 3) {
            D_801E8580 = D_801E8580 ^ 1;
            if (D_801E8580 != 0) {
                ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30->unk48 = 0xCD;
                ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30->unk49 = 0xDA;
                ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30->unk4A = 0xDF;
                kindGetSegAddr(D_8038D8CC, (u8 *) ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30 + 0x40, 0x441, 1);
            } else {
                ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30->unk48 = 0xD1;
                ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30->unk49 = 0xE4;
                ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30->unk4A = 0xEB;
                kindGetSegAddr(D_8038D8CC, (u8 *) ((demo09Cut0Task3Thread4Act1Wait_StructD *) D_8038D8D0)->unk10->unk30 + 0x40, 0x441, 0);
            }
            D_801E8584 = 0;
            return 1;
        } else {
            D_801E8584 += 1;
        }
    }
    return 1;
}
