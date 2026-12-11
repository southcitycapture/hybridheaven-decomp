#include "common.h"
typedef struct titleNewGameStart_Struct {
    u8 pad[0x2];
    u16 unk2;
    u16 unk4;
    u8 pad2[0x4];
    u16 unkA;
    u16 unkC;
    u8 pad3[0x3A2 - 0xE];
    u16 unk3A2;
    u8 pad4[0xEF2 - 0x3A4];
    u16 unkEF2;
} titleNewGameStart_Struct;
extern titleNewGameStart_Struct D_801BBBF0;
extern s32 gTitleLogoObj;
extern u8 gTitleFadeState;
extern void joySetRepeat(s32, s32, s32, s32);
extern s32 gobjCreateChild(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern s32 camera_create(u16);
s32 titleFadeInStart(s8 arg0);
typedef struct titleInitGwBytes17_Struct {
    u8 pad[0x17];
    s8 unk17;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    u8 unk1B;
    u8 unk1C;
} titleInitGwBytes17_Struct;

extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern void func_800208C4(s32);
extern void obj057Main();
extern void *gTitleObj;
extern s32 D_801CC8AC;
extern s32 D_801CC8B0;
extern u8 D_801CC9BC[];
extern u8 D_801CC9E4[];
extern u8 D_801CCA0C[];
extern const u8 D_801CEAE0[];
extern s32 D_801C11BC(s32);
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj057Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj057Init_Struct;

void obj057Init(void *arg0, s32 arg1) {
    f32 temp;
    f32 t;
    f32 z;
    titleInitGwBytes17_Struct *flags;
    f32 sp5C;
    f32 v;

    v = func_8001EAD0(0x266);
    temp = func_8001EB64(0x266);
    gTitleObj = arg0;
    sp5C = v / temp;
    D_801C11BC(0x64);
    if (gTitleFadeState == 2) {
        camera_create(0x100);
        gTitleLogoObj = gobjCreateChild((s32)arg0, D_801CC9BC);
        D_801CC8AC = gobjCreateChild((s32)arg0, D_801CC9E4);
        D_801CC8B0 = gobjCreateChild((s32)arg0, D_801CCA0C);
        t = 10.0f;
        z = 0.0f;
        v = (t < 0.0f) ? -t : t;
        func_8011AAF4(D_801CEAE0, 0x205, (s32)arg0, 0, 1, 3.0f, t, z, 2.0f, 3.0f, z, v * sp5C + z, 2.0f, z, 30.0f, -1, 0xFFFFFFFF);
        titleFadeInStart(-3);
        ((obj057Init_Struct *)arg0)->unk3C = 0;
        flags = (titleInitGwBytes17_Struct *)&D_801BBBF0;
        flags->unk17 = 0;
        flags->unk18 = 1;
        flags->unk19 = 1;
        flags->unk1A = 0;
        flags->unk1B = 1;
        flags->unk1C = 1;
        joySetRepeat(0x0C000C0C, 0xA, 2, 0);
        func_800208C4(0x87);
        gobjSetMidProc((s32)arg0, obj057Main);
    }
}
