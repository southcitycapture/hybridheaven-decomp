#include "common.h"
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;
extern void *D_8025A2B0;
extern void gobjSetMidProc(void *, void *);
s32 func_80133A24(s32);
struct obj049WaitFlag71_Arg {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad2[0x50];
    f32 unk90;
};
struct obj049WaitFlag71_E {
    u8 pad[0xC];
    f32 unkC;
};
struct obj049WaitFlag71_D {
    u8 pad[0x2C];
    struct obj049WaitFlag71_E *unk2C;
};
struct obj049WaitFlag71_C {
    u8 pad[0x24];
    struct obj049WaitFlag71_D *unk24;
};
void obj049CamLine196();


struct obj049WaitFlag71_NodeB {
    u8 pad[0x12];
    u16 unk12;
};

struct obj049WaitFlag71_NodeA {
    u8 pad[0x2C];
    struct obj049WaitFlag71_NodeB *unk2C;
};

struct obj049WaitFlag71_Glob {
    u8 pad[0xE0];
    struct obj049WaitFlag71_NodeA *unkE0;
    u8 pad2[0x10C];
    f32 unk1F0;
};
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801FBB30(void);

void obj049WaitFlag71(struct obj049WaitFlag71_Arg *arg0, s32 arg1)
{
  if (func_80133A24(0x71) != 0)
  {
    if (arg0->unk3C++ >= 5)
    {
      func_801C3B2C(2);
      func_801C3B10(1);
      ((struct obj049WaitFlag71_Glob *) (&D_801BBBF0))->unkE0->unk2C->unk12 = 0x1000;
      arg0->unk90 = ((struct obj049WaitFlag71_Glob *) (&D_801BBBF0))->unk1F0 - (((struct obj049WaitFlag71_C *) D_8025A2B0)->unk24->unk2C->unkC + 30.0);
      func_801FBB30();
      gobjSetMidProc(arg0, &obj049CamLine196);
    }
  }
}
