#include "context.h"
typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
extern struct demo01Cut0Task3Thread0Act10_Struct1 *gDemoMeshDobjs;
extern f32 D_801F3BA0;

extern void demo01FallStart();

s32 demo01Cut0Task3Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x018CBA80) != 0) {
        demo01FallStart();
        D_801F3BA0 = gDemoMeshDobjs->unk0->unk30->unk8;
        return 0xA;
    }
    return 9;
}
