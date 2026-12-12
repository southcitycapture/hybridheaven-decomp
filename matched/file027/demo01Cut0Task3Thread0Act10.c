#include "common.h"




extern s32 demo01FallGetOffset();
void demo01FallStop(void);
extern struct demo01Cut0Task3Thread0Act10_Struct1 *gDemoMeshDobjs;
extern f32 D_801F3BA0;

s32 demo01Cut0Task3Thread0Act10(s32 arg0, s32 arg1) {
    f32 sp1C;

    if (demo01FallGetOffset(&sp1C) != 0) {
        demo01FallStop();
        return 0xB;
    }
    gDemoMeshDobjs->unk0->unk30->unk8 = sp1C + D_801F3BA0;
    return 0xA;
}
