#include "context.h"
void *func_80241304(s32 arg0, s32 arg1);
void func_80241640(s32 arg0, s32 arg1);
extern struct obj180Main_Struct D_801BBBF0;

extern u8 D_80248E3C[];

typedef struct obj178Init_Struct {
    u8 pad[0xF26];
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 pad2[0x3];
    s8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
} obj178Init_Struct;

void obj178Init(s32 arg0, s32 arg1)
{
  obj178Init_Struct *g;
  g = (obj178Init_Struct *) (&D_801BBBF0);
 g->unkF26 = 0x40; g->unkF28 = -0x1A;
  g->unkF27 = 0x40;
  g->unkF2C = -0x40;
  g->unkF2D = -0x40;
  g->unkF2E = -0x1A;
 func_80241304(arg0, (s32) D_80248E3C); gobjSetMidProc(arg0, &func_80241640);
}
