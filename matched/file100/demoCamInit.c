#include "common.h"
extern u8 gGameWork[];
extern s32 D_8038D8EC;
extern s32 D_8038D8F0;
extern s32 D_8038DB48;
extern s32 D_8038DB4C;
extern s32 gDemoCamChangeArg0;
extern s32 gDemoCamChangeArg1;
extern s32 D_8038E070;
extern s32 demoTaskInit(s32);
void demoCamSetFov(f32 arg0);
s32 demoCamChange(s32 arg0, s32 arg1);



void demoCamInit(void) {
    s32 i;

    D_8038D8EC = 0;
    D_8038DB48 = 0;
    D_8038DB4C = 0;
    demoCamChange(gDemoCamChangeArg0, gDemoCamChangeArg1);
    demoTaskInit(0);
    D_8038D8F0 = 0;
    for (i = 0; i < 2; i++) {
        (&D_8038E070)[i * 16 + 4] = 0;
        (&D_8038E070)[i * 16 + 5] = 0;
        (&D_8038E070)[i * 16 + 6] = 0;
        (&D_8038E070)[i * 16 + 7] = 0;
        (&D_8038E070)[i * 16 + 8] = 0;
        (&D_8038E070)[i * 16 + 9] = 0;
        (&D_8038E070)[i * 16 + 10] = 0;
        (&D_8038E070)[i * 16 + 11] = 0;
        (&D_8038E070)[i * 16 + 12] = 0;
        (&D_8038E070)[i * 16 + 13] = 0;
        (&D_8038E070)[i * 16 + 14] = 0;
        (&D_8038E070)[i * 16 + 15] = 0;
        (&D_8038E070)[i * 16] = 0;
        (&D_8038E070)[i * 16 + 1] = 0;
        (&D_8038E070)[i * 16 + 2] = 0;
        (&D_8038E070)[i * 16 + 3] = 0;
    }
    *(f32 *)(gGameWork + 0x29C) = 10.0f;
    *(f32 *)(gGameWork + 0x2A0) = 2000.0f;
    demoCamSetFov(33.3f);
    D_8038D8EC = 1;
}
