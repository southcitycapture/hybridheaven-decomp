#include "context.h"

struct demo00Cut3Task3Thread8Act2Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task3Thread8Act2Wait_StructB {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread8Act2Wait_StructC *unk30;
};
struct demo00Cut3Task3Thread8Act2Wait_StructA {
    u8 pad[0x20];
    struct demo00Cut3Task3Thread8Act2Wait_StructB *unk20[12];
};

#define A ((struct demo00Cut3Task3Thread8Act2Wait_StructA *)gDemoMeshDobjs)

s32 demo00Cut3Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 y;

    for (i = 0; i != 12; i++) {
        if ((s32)A->unk20[i]->unk30->unk8 >= 420) {
            A->unk20[i]->unk30->unk8 = -420.0f;
        }
        A->unk20[i]->unk30->unk8 += 2.0f;
    }
    if (demoTimeElapsed(0x043440D5)) {
        y = -420.0f;
        for (j = 0; j < 12; j++) {
            A->unk20[j]->unk30->unk4 = 0.0f;
            A->unk20[j]->unk30->unk8 = y;
            y += 70.0f;
            A->unk20[j]->unk30->unkC = 0.0f;
            A->unk20[j]->unk30->unk12 = 0;
        }
        return 3;
    }
    return 2;
}
