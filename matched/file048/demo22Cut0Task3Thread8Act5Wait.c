#include "context.h"

typedef struct demo22Cut0Task3Thread8Act5Wait_StructZ {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread8Act5Wait_StructZ;

typedef struct demo22Cut0Task3Thread8Act5Wait_StructY {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    demo22Cut0Task3Thread8Act5Wait_StructZ *unk30;
} demo22Cut0Task3Thread8Act5Wait_StructY;

typedef struct demo22Cut0Task3Thread8Act5Wait_StructX {
    u8 pad0[0x2C];
    demo22Cut0Task3Thread8Act5Wait_StructY *unk2C;
} demo22Cut0Task3Thread8Act5Wait_StructX;

extern f32 D_801EA560;
extern f32 D_801EA564;
extern void demo22Dobj11Kind46CFrameSetLast(void);

s32 demo22Cut0Task3Thread8Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01CCD0BE) != 0) {
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unk4 = 0.0f;
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unk8 = 21.6000004f;
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk30->unkC = 2.70000005f;
        demoFrameTimerStart(3, 8);
        demo22Dobj11Kind46CFrameSetLast();
        ((demo22Cut0Task3Thread8Act5Wait_StructX *) gDemoMeshDobjs)->unk2C->unk22 = 1;
        return 6;
    }
    return 5;
}
