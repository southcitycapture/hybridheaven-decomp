#include "common.h"
extern f32 mathSinTbl13(s16);
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
typedef struct obj077Init_Args { s32 unk0; } obj077Init_Args;
void obj078ChildCEnd(s32 arg0, obj077Init_Args *arg1);

typedef struct obj078ChildCWaitFlag138_StructB {
    u8 pad[0x4A];
    u8 unk4A;
    u8 pad2[2];
    u8 unk4D;
} obj078ChildCWaitFlag138_StructB;
typedef struct obj078ChildCWaitFlag138_StructA {
    u8 pad[0x30];
    obj078ChildCWaitFlag138_StructB *unk30;
} obj078ChildCWaitFlag138_StructA;
typedef struct obj078ChildCWaitFlag138_Arg0 {
    u8 pad[0x90];
    u16 unk90;
} obj078ChildCWaitFlag138_Arg0;

void obj078ChildCWaitFlag138(obj078ChildCWaitFlag138_Arg0 *arg0, obj078ChildCWaitFlag138_StructA **arg1)
{
  s16 a;
  u16 t;
  t = arg0->unk90;
  t += 0;
  arg0->unk90 = t + 1;
  a = (t * 0x1E) % 8192;
  (*arg1)->unk30->unk4A = (u32) ((mathSinTbl13(a) * 127.0f) + 128.0f);
  (*arg1)->unk30->unk4D = (u32) ((mathSinTbl13(a) * 127.0f) + 128.0f);
  if (evtFlagTest(0x138) != 0)
  {
    gobjSetMidProc(arg0, obj078ChildCEnd);
  }
}
