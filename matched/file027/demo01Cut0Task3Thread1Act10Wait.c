#include "context.h"

extern f32 gDemo01Cut0FallStartY;

struct demo01Cut0Task3Thread1Act10Wait_Struct2 {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread1Act10Wait_Struct3 *unk30;
};

struct demo01Cut0Task3Thread1Act10Wait_Struct3 {
    u8 pad0[8];
    f32 unk8;
};

struct demo01Cut0Task3Thread1Act10Wait_Outer {
    u8 pad0[4];
    struct demo01Cut0Task3Thread1Act10Wait_Struct2 *unk4;
};

extern s32 demo01FallIsActive(void);
s32 demo01Cut0Task3Thread1Act10Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x18CBA80) != 0) && (demo01FallIsActive() != 0)) {
        gDemo01Cut0FallStartY = ((struct demo01Cut0Task3Thread1Act10Wait_Outer *)gDemoMeshDobjs)->unk4->unk30->unk8;
        return 0xB;
    }
    return 0xA;
}
