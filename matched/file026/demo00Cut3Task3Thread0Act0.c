#include "context.h"

extern void D_8038BA70(void);
extern u8 gDemoMeshObjSlots[];
extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern u8 D_8038DE08[];
extern u8 D_8038DE20[];
extern u8 D_8038DE38[];
extern u8 D_8038DE50[];

s32 demo00Cut3Task3Thread0Act0(s32 arg0, s32 arg1) {
    demoLoadKindFiles(0x263, gDemoMeshObjSlots);
    D_8038BA70();
    demoLoadKindFiles(0x264, D_8038DDA8);
    D_8038BA70();
    demoLoadKindFiles(0x266, D_8038DDC0);
    D_8038BA70();
    demoLoadKindFiles(0x267, D_8038DDD8);
    D_8038BA70();
    demoLoadKindFiles(0x268, D_8038DDF0);
    D_8038BA70();
    demoLoadKindFiles(0x269, D_8038DE08);
    D_8038BA70();
    demoLoadKindFiles(0x265, D_8038DE20);
    D_8038BA70();
    demoLoadKindFiles(0x84, D_8038DE38);
    D_8038BA70();
    demoLoadKindFiles(0x3, D_8038DE50);
    D_8038BA70();
    return 1;
}
