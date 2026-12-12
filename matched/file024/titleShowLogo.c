#include "common.h"
extern s32 D_801CC8B0;
extern s32 D_801CC8B4;
extern s32 D_801CC8B8;
extern u8 D_801CC9F8[];
extern s32 gobjCreateChild(s32, void *);
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
s32 titleLogoStartPulse(void);
s32 titleFadeInStart(s8 arg0);
s32 titlePadPressed(void);
typedef struct titleWaitFadeIn_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleWaitFadeIn_Struct;
void titleWaitFadeIn(titleWaitFadeIn_Struct *arg0, s32 arg1);
void titleSkipFadeOut(s32 arg0, s32 arg1);

extern s32 D_801CC8AC;
extern u8 D_801CCA20[];
void titleShowLogo(s32 arg0, s32 arg1) {
    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc(arg0, titleSkipFadeOut);
    }
    gobjDestroy(D_801CC8AC);
    gobjDestroy(D_801CC8B0);
    D_801CC8AC = 0;
    D_801CC8B0 = 0;
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c", 0x22B, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
    D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
    D_801CC8B8 = gobjCreateChild(arg0, D_801CCA20);
    titleFadeInStart(-3);
    titleLogoStartPulse();
    gobjSetMidProc(arg0, titleWaitFadeIn);
}
