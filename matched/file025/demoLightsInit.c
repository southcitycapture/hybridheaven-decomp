#include "common.h"
extern s32 gDemoLightCount;
typedef struct demoLightsBuildDL_StructGfx {
    u32 w0;
    u32 w1;
} demoLightsBuildDL_StructGfx;
extern demoLightsBuildDL_StructGfx *D_801DAB80;
extern demoLightsBuildDL_StructGfx D_801DD3B0[];
void demoLightSetAmbient(u8 arg0, u8 arg1, u8 arg2);
void demoLightSetColor(s32 arg0, u8 arg1, u8 arg2, u8 arg3);
void demoLightSetDir(s32 arg0, s8 arg1, s8 arg2, s8 arg3);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u8 D_801DAB28[];
extern u8 D_801DABA8[];
typedef struct demoLightsInit_S { u8 pad[0x30]; struct demoLightsInit_S *p30; } demoLightsInit_S;
s32 demoLightsInit(s32 arg0, demoLightsInit_S **arg1) {
    s32 i;
    dobjCreate(arg0, D_801DABA8);
    gobjCollectDobjs(arg0);
    gDemoLightCount = 1;
    *D_801DAB80 = D_801DD3B0[gDemoLightCount];
    demoLightSetAmbient(0, 0, 0);
    for (i = 0; i != 5; i++) {
        demoLightSetColor(i, 0, 0, 0);
        demoLightSetDir(i, 0, 0, 0);
    }
    *(u32 *)((u8 *)(*arg1)->p30 + 0x30) = (u32)D_801DAB28 | 0x40000000;
    *(u32 *)((u8 *)(*arg1)->p30 + 0x28) = 0;
    return 1;
}
