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
extern struct baseWaitFadeIn_Struct gGameWork;

extern void joySetRepeat(s32, s32, s32, s32);
extern s32 gobjCreateChild();
extern void gobjSetMidProc(s32, void *);
extern void sndPlay2(s32);
extern u8 gWinDesc[];
extern u8 gMsgLinesCamDesc[];
extern u8 D_800447F0[];
extern u8 gCamChangeDesc[];
extern void levelSelectProc(void);

void baseSelectSetup(s32 arg0, s32 arg1) {
    s8 var_v0;

    gGameWork.unk17E = 2;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        *(s32 *)((u8 *)&gGameWork + 0x258 + var_v0 * 4) = 0;
    }
    *(s16 *)((u8 *)&gGameWork + 0x6) = 0;
    *(s8 *)((u8 *)&gGameWork + 0x2AD) = 1;
    *(s8 *)((u8 *)&gGameWork + 0x2AE) = -1;
    *(s16 *)((u8 *)&gGameWork + 0x36) = 0;
    gobjCreateChild(arg0, gCamChangeDesc);
    gobjCreateChild(arg0, gMsgLinesCamDesc);
    gobjCreateChild(arg0, D_800447F0);
    gobjCreateChild(arg0, gWinDesc);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    sndPlay2(1);
    gobjSetMidProc(arg0, levelSelectProc);
}
