#include "context.h"
extern u8 D_801BBBF0[];
extern u8 D_80163BFC[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(s32, void *);
extern void camSetSlotInstant(s32 arg0);
extern void camChangeFinishInstant(void);
extern void camMoveSmoothOrFinish(s32 arg0, void *arg1, void *arg2);
void camFixChaseSmoothSwitch(s32 arg0, s32 arg1);
void cam_fix_chase_main(s32 arg0, s32 arg1);

typedef struct cam_fix_chase_init1_StructC { u8 pad0[0x24]; f32 f24; f32 f28; } cam_fix_chase_init1_StructC;
typedef struct cam_fix_chase_init1_StructB { u8 pad0[0x2C]; cam_fix_chase_init1_StructC *p2C; } cam_fix_chase_init1_StructB;
typedef struct cam_fix_chase_init1_StructA {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_fix_chase_init1_StructB *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_fix_chase_init1_StructA;
#define F8010E680_G ((cam_fix_chase_init1_StructA *)D_801BBBF0)

void cam_fix_chase_init1(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_80163BFC);
    gobjCollectDobjs(arg0);
    F8010E680_G->s54 = arg0;
    F8010E680_G->sE4 = F8010E680_G->s54;
    F8010E680_G->sE8 = *(cam_fix_chase_init1_StructB **)(F8010E680_G->sE4 + 0x24);
    camSetSlotInstant(0);
    F8010E680_G->sE8->p2C->f24 = F8010E680_G->f29C;
    F8010E680_G->sE8->p2C->f28 = F8010E680_G->f2A0;
    if (F8010E680_G->b2B5 == 1) {
        camChangeFinishInstant();
        gobjSetMidProc(arg0, cam_fix_chase_main);
        return;
    }
    if (F8010E680_G->b2B5 == 2) {
        camMoveSmoothOrFinish(arg0, camFixChaseSmoothSwitch, cam_fix_chase_main);
        return;
    }
    gobjSetMidProc(arg0, cam_fix_chase_main);
}
