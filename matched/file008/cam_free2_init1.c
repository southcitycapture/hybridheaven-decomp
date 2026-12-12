#include "context.h"
typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } cam_free2_init1_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; cam_free2_init1_S4 *unk30; } cam_free2_init1_S5;
typedef struct { u8 pad0[4]; cam_free2_init1_S5 *unk4; } cam_free2_init1_S1;
extern u8 D_80163A70[], D_80163A80[];
extern s16 D_80163A18;
extern void joyResetRepeat();
extern void joySetRepeat();
extern void objSetDobjKindModel();
extern void cam_free2_main();
extern void camFree2AnglesFromView(void);
extern s32 gobjCollectDobjs(void *);
extern void camSetSlotInstant(s32);
extern void camMoveSmoothOrFinish(s32, void (*)(s32, s32), void (*)());
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern void camChangeFinishInstant();
void camFree2SmoothSwitch(s32 arg0, s32 arg1);
void cam_free2_init1(cam_battle_init1_StructO *arg0, cam_free2_init1_S1 *arg1) {
    cam_free2_init1_S4 *t;
    dobjCreate(arg0, D_80163A70);
    dobjCreate(arg0, D_80163A80);
    gobjCollectDobjs(arg0);
    gGameWork.unkE8 = (gGameWork.unkE4 = gGameWork.unk54 = arg0)->unk24;
    arg1->unk4->unk22 = 0;
    camSetSlotInstant(0);
    D_80163A18 = 0;
    joyResetRepeat(3);
    joySetRepeat(0xC000, 0xA, 0, 3);
    objSetDobjKindModel(arg0, 1, 0xCA, 1);
    arg1->unk4->unk30->unk20 = (0.005f);
    t = arg1->unk4->unk30;
    t->unk1C = t->unk20;
    arg1->unk4->unk30->unk18 = t->unk20;
    arg1->unk4->unk30->unk4 = gGameWork.unkE8->unk2C[15];
    arg1->unk4->unk30->unk8 = gGameWork.unkE8->unk2C[16];
    arg1->unk4->unk30->unkC = gGameWork.unkE8->unk2C[17];
    gGameWork.unkE8->unk2C[9] = gGameWork.unk29C;
    gGameWork.unkE8->unk2C[10] = gGameWork.unk2A0;
    if (((u8 *)&gGameWork)[0x2B5] == 1) {
        camFree2AnglesFromView();
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_free2_main);
        return;
    }
    if (((u8 *)&gGameWork)[0x2B5] == 2) {
        camMoveSmoothOrFinish((s32)arg0, camFree2SmoothSwitch, cam_free2_main);
        return;
    }
    gobjSetMidProc(arg0, cam_free2_main);
}
