#include "common.h"
extern s32 D_801CFD08;
extern void gobjSetMidProc(s32, void *);
extern void gobjSetLastDobjColors(u8 *, s32, s32);
extern u8 dobjCreateSprite(s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void titleDobjChainSetAlpha(s32, s32, s32);
typedef struct titleBottomRowFadeIn_Struct2 { u8 pad[0x3C]; u16 unk3C; } titleBottomRowFadeIn_Struct2;
void titleBottomRowFadeIn(titleBottomRowFadeIn_Struct2 *arg0, s32 arg1);

extern s32 D_80006214(void *);

void titleBottomRowInit(u8 *arg0, s32 *arg1) {
    u8 buf[8];
    u8 n;
    u8 i;

    n = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite(arg0, buf + 3, 0x66, (s16)((i << 6) + 0x10), 0xBC, 0x40, 0x20, 0, 0, 0, 0x228, i + 0x15);
        gobjSetLastDobjColors(arg0, 1, 0);
    }
    dobjCreateSprite(arg0, buf + 3, 0x66, (s16)((i << 6) + 0x10), 0xBC, 0x20, 0x20, 0, 0, 0, 0x228, i + 0x15);
    gobjSetLastDobjColors(arg0, 1, 0);
    D_801CFD08 = arg1[n];
    n = D_80006214(arg0);
    for (i = 0; i < n; i++) {
        *(s16 *)((u8 *)arg1[i] + 0x28) = 0x100;
        titleDobjChainSetAlpha(arg1[i], 0, 1);
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc((s32)arg0, (void *)titleBottomRowFadeIn);
}
