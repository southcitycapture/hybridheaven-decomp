#include "context.h"
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;

typedef struct demo20Cut0Task3Thread0Act2Wait_Inner {
    u8 pad[0x22];
    u8 unk22;
} demo20Cut0Task3Thread0Act2Wait_Inner;

typedef struct demo20Cut0Task3Thread0Act2Wait_Struct {
    u8 pad[0x20];
    demo20Cut0Task3Thread0Act2Wait_Inner *unk20;
} demo20Cut0Task3Thread0Act2Wait_Struct;

extern s32 D_801EA708;
extern s32 D_801EA70C;

s32 demo20Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xADF33F) != 0) {
        ((demo20Cut0Task3Thread0Act2Wait_Struct *) gDemoMeshDobjs)->unk20->unk22 = 0;
        D_801EA708 = 1;
        D_801EA70C = 0;
        return 3;
    }
    return 2;
}
