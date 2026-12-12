#include "common.h"
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;
s32 demoTimeElapsed(u64 time);
extern void demoActor11CSetChildVisible(s32 arg0);


extern f32 D_801FC8CC;

struct demo00Cut2Task4Thread2Act5Wait_StructVec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act5Wait_StructSub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act5Wait_StructVec *unk2C;
};

struct demo00Cut2Task4Thread2Act5Wait_StructObj {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act5Wait_StructObj *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act5Wait_StructSub *unk24;
};

s32 demo00Cut2Task4Thread2Act5Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x05175ADA) != 0)
  {
    struct demo00Cut2Task4Thread2Act5Wait_StructObj **g;
    g = (struct demo00Cut2Task4Thread2Act5Wait_StructObj **) &gDemoTask4Obj;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoActor11CSetChildVisible(0);
    return 6;
  }
  return 5;
}
