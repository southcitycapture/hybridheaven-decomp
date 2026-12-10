#include "context.h"
void *vsColorSeqCreate(s32 arg0, s32 arg1);
void obj177Idle(s32 arg0, s32 arg1);
extern struct obj180Main_Struct D_801BBBF0;

extern u8 D_80248E54[];

typedef struct obj179Init_Struct {
    u8 pad[0xF26];
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 pad2[0x3];
    s8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
} obj179Init_Struct;

void obj179Init(s32 arg0, s32 arg1)
{
  obj179Init_Struct *g;
  g = (obj179Init_Struct *) (&D_801BBBF0);
 g->unkF26 = 0x40; g->unkF28 = -0x1A;
  g->unkF27 = 0x40;
  g->unkF2C = -0x40;
  g->unkF2D = -0x40;
  g->unkF2E = -0x1A;
 vsColorSeqCreate(arg0, (s32) D_80248E54); gobjSetMidProc(arg0, &obj177Idle);
}
