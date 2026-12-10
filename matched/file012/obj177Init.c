#include "context.h"
void *vsColorSeqCreate(s32 arg0, s32 arg1);
void obj177Idle(s32 arg0, s32 arg1);
extern struct obj180Main_Struct D_801BBBF0;
struct obj180Main_Struct {
    u8 pad[0xF26];
    s8 unkF26;
};

extern u8 D_80248DDC[];

typedef struct obj177Init_Struct {
    u8 pad[0xF26];
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 pad2[0x3];
    s8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
} obj177Init_Struct;

void obj177Init(s32 arg0, s32 arg1)
{
  obj177Init_Struct *g;
  g = (obj177Init_Struct *) (&D_801BBBF0);
 g->unkF26 = 0x40; g->unkF28 = -0xF;
  g->unkF27 = 0x40;
  g->unkF2C = -0x40;
  g->unkF2D = -0x40;
  g->unkF2E = -0xF;
 vsColorSeqCreate(arg0, (s32) D_80248DDC); gobjSetMidProc(arg0, &obj177Idle);
}
