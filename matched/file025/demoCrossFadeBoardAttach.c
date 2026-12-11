#include "common.h"

typedef struct demoCrossFadeBoardAttach_StructB {
    s16 unk0;
    u8 pad0[0x22];
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad1[2];
    s32 unk30;
} demoCrossFadeBoardAttach_StructB;

typedef struct demoCrossFadeBoardAttach_StructA {
    u8 pad0[0x30];
    demoCrossFadeBoardAttach_StructB *unk30;
} demoCrossFadeBoardAttach_StructA;

extern s32 dobjCreate(s32, void *);
extern void gobjCollectDobjs(s32);
extern void gobjSetMidProc();
extern u8 D_800892B0[];
extern f32 gDemoCrossFadeBoardAlpha;
extern s32 gDemoCrossFadeBoardGfx;
extern u8 D_801DA52C[];
extern void demoCrossFadeBoardFade(void *, void *);

void demoCrossFadeBoardAttach(s32 arg0, void **arg1)
{
  long long new_var;
  u8 *p;
  if (dobjCreate(arg0, D_801DA52C) != 0)
  {
    gobjCollectDobjs(arg0);
    p = D_800892B0;
    new_var = 0;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk30 = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk28 = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk0 = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk2C = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk28 = gDemoCrossFadeBoardGfx;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk24 = 0x100;
    *((s16 *) (p + 0xA4)) = 0;
    *((s16 *) (p + 0xA6)) = 1;
    gDemoCrossFadeBoardAlpha = 127.0f;
    gobjSetMidProc(arg0, demoCrossFadeBoardFade, arg1);
  }
}
