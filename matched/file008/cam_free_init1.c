#include "context.h"
extern void camFreeAnglesFromView(void);
extern void cam_free_main();
void camFreeSmoothSwitch(s32 arg0, s32 arg1);

typedef struct cam_free_init1_StructF { u8 pad0[0x4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x8]; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructF;
typedef struct cam_free_init1_StructE { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructE;
typedef struct cam_free_init1_StructD { u8 pad0[0x2C]; struct cam_free_init1_StructG *p2C; } cam_free_init1_StructD;
typedef struct cam_free_init1_StructG { u8 pad0[0x24]; f32 f24; f32 f28; u8 pad2C[0x10]; } cam_free_init1_StructG;
typedef struct cam_free_init1_StructC { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; cam_free_init1_StructF *p30; } cam_free_init1_StructC;
typedef struct cam_free_init1_StructB { u8 pad0[4]; cam_free_init1_StructC *p4; } cam_free_init1_StructB;
typedef struct cam_free_init1_StructH { u8 pad0[0x3C]; f32 f3C; f32 f40; f32 f44; } cam_free_init1_StructH;
typedef struct cam_free_init1_StructI { u8 pad0[0x2C]; cam_free_init1_StructH *p2C; } cam_free_init1_StructI;
typedef struct cam_free_init1_StructJ { u8 pad0[0x24]; cam_free_init1_StructI *p24; } cam_free_init1_StructJ;
typedef struct cam_free_init1_StructK { u8 pad0[0x2C]; cam_free_init1_StructG *p2C; } cam_free_init1_StructK;
typedef struct cam_free_init1_StructL {
    u8 pad0[0x54]; s32 s54; u8 pad58[0x8C]; s32 sE4; cam_free_init1_StructK *sE8;
    u8 padEC[0x1B0]; f32 f29C; f32 f2A0; u8 pad2A4[0x11]; u8 b2B5;
} cam_free_init1_StructL;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(s32, void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 gCamFreeViewDobjDesc[];
extern u8 gCamFreeModelDobjDesc[];
extern s16 D_801637C8;
void cam_free_init1(u8 *arg0, cam_free_init1_StructB *arg1)
{
  f32 t;
  dobjCreate((s32) arg0, gCamFreeViewDobjDesc);
  dobjCreate((s32) arg0, gCamFreeModelDobjDesc);
  gobjCollectDobjs((s32) arg0);
  ((cam_free_init1_StructL *) gGameWork)->s54 = (s32) arg0;
  if ((!((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) gGameWork)->sE8)->p2C)->f3C) && (!((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) gGameWork)->sE8)->p2C)->f3C))
  {
  }
  ((cam_free_init1_StructL *) gGameWork)->sE4 = (s32) arg0;
  ((cam_free_init1_StructL *) gGameWork)->sE8 = *((cam_free_init1_StructK **) (arg0 + 0x24));
  arg1->p4->b22 = 0;
  camSetSlotInstant(0);
  D_801637C8 = 0;
  objSetDobjKindModel((s32) arg0, 1, 0xCA, 1);
  arg1->p4->p30->f20 = (0.005f);
  t = arg1->p4->p30->f20;
  arg1->p4->p30->f1C = t;
  arg1->p4->p30->f18 = t;
  arg1->p4->p30->f4 = ((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) gGameWork)->sE8)->p2C)->f3C;
  arg1->p4->p30->f8 = ((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) gGameWork)->sE8)->p2C)->f40;
  arg1->p4->p30->fC = ((cam_free_init1_StructH *) ((cam_free_init1_StructI *) ((cam_free_init1_StructL *) gGameWork)->sE8)->p2C)->f44;
  ((cam_free_init1_StructL *) gGameWork)->sE8->p2C->f24 = ((cam_free_init1_StructL *) gGameWork)->f29C;
  ((cam_free_init1_StructL *) gGameWork)->sE8->p2C->f28 = ((cam_free_init1_StructL *) gGameWork)->f2A0;
  if (((cam_free_init1_StructL *) gGameWork)->b2B5 == 1)
  {
    camFreeAnglesFromView();
    camChangeFinishInstant();
    gobjSetMidProc((s32) arg0, cam_free_main);
    return;
  }
  if (((cam_free_init1_StructL *) gGameWork)->b2B5 == 2)
  {
    camMoveSmoothOrFinish((s32) arg0, camFreeSmoothSwitch, cam_free_main);
    return;
  }
  gobjSetMidProc((s32) arg0, cam_free_main);
}
