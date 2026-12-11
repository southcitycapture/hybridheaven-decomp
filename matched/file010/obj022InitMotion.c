#include "context.h"

typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;

typedef struct obj022InitMotion_Inner {
    u8 pad0[0x18];
    s32 unk18;
} obj022InitMotion_Inner;

typedef struct obj022InitMotion_Obj {
    u8 pad0[0x38];
    obj022InitMotion_Inner *unk38;
    u8 pad1[0xAE - 0x3C];
    u8 unkAE;
} obj022InitMotion_Obj;

s32 func_801DBE94(void *arg0, s32 arg1);
extern obj022InitMotion_Struct D_80216EE8;
extern obj022InitMotion_Struct D_8021B018;

/* K&R-style definition: keeps the function unprototyped so the zero-argument
   call to obj022InitMotion() elsewhere in this file still type-checks. */
void obj022InitMotion(arg0)
void *arg0;
{
  s32 temp_v0;
  temp_v0 = func_801DBE94(arg0, 0);
  D_80216EE8.unk0 = temp_v0;
  D_8021B018 = D_80216EE8;
  ((obj022InitMotion_Obj *) arg0)->unkAE = ((obj022InitMotion_Obj *) arg0)->unk38->unk18 & 0xFFFFu;
}
