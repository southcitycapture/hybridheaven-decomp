#include "context.h"

struct demo00Cut3Task3Thread0Act2Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
};
struct demo00Cut3Task3Thread0Act2Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread0Act2Wait_Struct3 *unk30;
};
struct demo00Cut3Task3Thread0Act2Wait_Struct1 {
    struct demo00Cut3Task3Thread0Act2Wait_Struct2 *unk0;
};

s32 demo00Cut3Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x043440D5) != 0) {
        ((struct demo00Cut3Task3Thread0Act2Wait_Struct1 *)gDemoMeshDobjs)->unk0->unk30->unk4 = 5120.0f;
        return 3;
    }
    return 2;
}
