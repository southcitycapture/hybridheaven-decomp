#include "common.h"
typedef struct demoLightSpinSet_Struct {
    s32 f[3];
    s8 b0;
    u8 pad0[3];
    s32 v0;
    s8 b1;
    u8 pad1[3];
    s32 v1;
    s8 b2;
    u8 pad2[3];
    s32 v2;
} demoLightSpinSet_Struct;


demoLightSpinSet_Struct gDemoLightSpin[5];

void demoLightSpinReset(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        gDemoLightSpin[i].f[0] = 0;
        gDemoLightSpin[i].f[1] = 0;
        gDemoLightSpin[i].f[2] = 0;
        gDemoLightSpin[i].b0 = 0;
        gDemoLightSpin[i].v0 = 0;
        gDemoLightSpin[i].b1 = 0;
        gDemoLightSpin[i].v1 = 0;
        gDemoLightSpin[i].b2 = 0;
        gDemoLightSpin[i].v2 = 0;
    }
}
