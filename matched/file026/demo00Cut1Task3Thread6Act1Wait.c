#include "context.h"

extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut1Task3Thread6Act1Wait_Struct2;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct1 {
    u8 pad0[0x30];
    demo00Cut1Task3Thread6Act1Wait_Struct2 *unk30;
} demo00Cut1Task3Thread6Act1Wait_Struct1;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct0 {
    u8 pad0[0x18];
    demo00Cut1Task3Thread6Act1Wait_Struct1 *unk18;
} demo00Cut1Task3Thread6Act1Wait_Struct0;

s32 demo00Cut1Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C27B60) != 0) {
        return 2;
    }
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unk4 = 0.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unk8 = 0.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unkC = 85.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)gDemoMeshDobjs)->unk18->unk30->unk12 = 0x118;
    return 1;
}
