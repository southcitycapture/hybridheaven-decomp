#include "context.h"

extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

extern f32 D_801FD308;

struct demo00Cut3Task3Thread1Act2Wait_StructC {
    u8 pad0[8];
    f32 unk8;
};

struct demo00Cut3Task3Thread1Act2Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act2Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread1Act2Wait_StructA {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act2Wait_StructB *unk4;
};

s32 demo00Cut3Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task3Thread1Act2Wait_StructC *c;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        c = ((struct demo00Cut3Task3Thread1Act2Wait_StructA *)gDemoMeshDobjs)->unk4->unk30;
        c->unk8 = c->unk8 + 0.181666672f;
        if (demoTimeElapsed(0x01BC07DF) != 0) {
            ((struct demo00Cut3Task3Thread1Act2Wait_StructA *)gDemoMeshDobjs)->unk4->unk30->unk8 = 0.0f;
            return 3;
        }
    }
    return 2;
}
