#include "common.h"
extern u8 gDemoTask4Obj[];

extern void demoTimerStart(s32, s32);
extern f32 D_801EDD5C;
extern f32 D_801EDD60;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} demo18Cut0Task4Thread0Act28Wait_Struct2C;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct24 {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread0Act28Wait_Struct2C *unk2C;
} demo18Cut0Task4Thread0Act28Wait_Struct24;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct8 {
    u8 pad0[0x24];
    demo18Cut0Task4Thread0Act28Wait_Struct24 *unk24;
} demo18Cut0Task4Thread0Act28Wait_Struct8;

typedef struct demo18Cut0Task4Thread0Act28Wait_Struct0 {
    u8 pad0[0x8];
    demo18Cut0Task4Thread0Act28Wait_Struct8 *unk8;
} demo18Cut0Task4Thread0Act28Wait_Struct0;

s32 demo18Cut0Task4Thread0Act28Wait(s32 arg0, s32 arg1)
{
  demo18Cut0Task4Thread0Act28Wait_Struct0 **base;
  if (demoTimeElapsed(0x440DE0) != 0)
  {
    base = (demo18Cut0Task4Thread0Act28Wait_Struct0 **) gDemoTask4Obj;
    (*base)->unk8->unk24->unk2C->unk4 = 114.699997f;
    (*base)->unk8->unk24->unk2C->unk8 = 13.5f;
    (*base)->unk8->unk24->unk2C->unkC = (-72.8000031f);
    (*base)->unk8->unk24->unk2C->unk12 = 0x1B8E;
    demoTimerStart(4, 0);
    return 0x1D;
  }
  return 0x1C;
}
