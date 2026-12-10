#include "context.h"
typedef struct baseWaitFadeIn_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} baseWaitFadeIn_Struct;
extern struct baseWaitFadeIn_Struct D_801BBBF0;

extern void joySetRepeat(s32, s32, s32, s32);
extern s32 gobjCreateChild();
extern void gobjSetMidProc(s32, void *);
extern void func_80020744(s32);
extern u8 D_80044220[];
extern u8 D_80044434[];
extern u8 D_800447F0[];
extern u8 gCamChangeDesc[];
extern void levelSelectProc(void);

void baseSelectSetup(s32 arg0, s32 arg1) {
    s8 var_v0;

    D_801BBBF0.unk17E = 2;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        *(s32 *)((u8 *)&D_801BBBF0 + 0x258 + var_v0 * 4) = 0;
    }
    *(s16 *)((u8 *)&D_801BBBF0 + 0x6) = 0;
    *(s8 *)((u8 *)&D_801BBBF0 + 0x2AD) = 1;
    *(s8 *)((u8 *)&D_801BBBF0 + 0x2AE) = -1;
    *(s16 *)((u8 *)&D_801BBBF0 + 0x36) = 0;
    gobjCreateChild(arg0, gCamChangeDesc);
    gobjCreateChild(arg0, D_80044434);
    gobjCreateChild(arg0, D_800447F0);
    gobjCreateChild(arg0, D_80044220);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    func_80020744(1);
    gobjSetMidProc(arg0, levelSelectProc);
}
