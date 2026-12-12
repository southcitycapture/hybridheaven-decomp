#include "context.h"

extern f32 D_801F3D0C;

struct demo01Cut0Task3Thread7Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread7Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread7Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread7Act10Wait_Outer {
    u8 pad0[0x1C];
    struct demo01Cut0Task3Thread7Act10Wait_Struct2 *unk1C;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread7Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        D_801F3D0C = ((struct demo01Cut0Task3Thread7Act10Wait_Outer *)gDemoMeshDobjs)->unk1C->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}
