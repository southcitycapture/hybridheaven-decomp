#include "common.h"
extern s32 gDemoScriptSpriteOn[];
extern void gobjDestroy(s32 arg0);
extern void kindGetSegAddr(void *, s32 *, s32, s32);


typedef struct {
    u8 pad0[0xB0];
    u8 bytes[4];
} demoScriptSpriteMain_Struct;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    u8 *unk30;
} demoScriptSpriteMain_Struct2;

extern s32 *gDemoScriptSpriteScripts[];
extern s32 D_801DA828[];
extern s32 D_801DA834[];

void demoScriptSpriteMain(demoScriptSpriteMain_Struct *object, demoScriptSpriteMain_Struct2 **arg1) {
    demoScriptSpriteMain_Struct *arg0 = object;
    s32 *var_v0;
    u32 temp_t0;
    u8 *state = arg0->bytes;
    s32 temp_a3;
    u8 frame;
    s32 **scripts = gDemoScriptSpriteScripts;
    u8 b0;
    u8 b1;
    s32 b2;

    b0 = state[0];
    b1 = state[1];
    b2 = state[2];
    frame = state[3]++;
    temp_a3 = frame;
    temp_t0 = scripts[b1][temp_a3];
    if (!b2) {
        var_v0 = D_801DA828;
    } else {
        var_v0 = D_801DA834;
    }
    switch (temp_t0) {
    case 0:
        (*arg1)->unk22 = 1;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[0]);
        break;
    case 1:
        (*arg1)->unk22 = 1;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[1]);
        break;
    case 2:
        (*arg1)->unk22 = 1;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[2]);
        break;
    case 3:
        (*arg1)->unk22 = 0;
        break;
    case 4:
        b0 = state[0];
        gDemoScriptSpriteOn[b0] = 0;
        break;
    case 5:
        state[3] = 0;
        break;
    }
    b0 = state[0];
    if (gDemoScriptSpriteOn[b0] == 0) {
        gobjDestroy((s32)arg0);
    }
}
