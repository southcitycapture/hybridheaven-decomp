#include "common.h"
extern void gobjSetMidProc(void *, void *);
struct obj035SetFlag4D_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035SetFlag4D_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj035SetFlag4D_Mid {
    u8 pad0[0x2C];
    struct obj035SetFlag4D_Sub *unk2C;
};
struct obj035SetFlag4D_Obj {
    u8 pad0[0x24];
    struct obj035SetFlag4D_Mid *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad34[0xA];
    u8 unk3E;
    u8 pad2[0x1D];
    struct obj035SetFlag4D_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};



extern f32 D_8024AB20;
extern void evtFlagSet(s32);
extern s32 camRequestOperation1(s32);
extern void hudHpHide();
extern void obj035CamLine519();

void obj035SetFlag4D(struct obj035SetFlag4D_Obj *arg0, s32 arg1)
{
  struct obj035SetFlag4D_Child *sp24;
  u16 temp_t7;
  s32 temp_v0;
  sp24 = arg0->unk5C;
  temp_v0 = arg0->unkA2;
  temp_t7 = temp_v0 - 1;
  arg0->unkA2 = temp_t7;
  if (temp_v0 == 0)
  {
    arg0->unkA2 = arg0->unkA2 + 1;
    evtFlagSet(0x4D);
    arg0->unk24->unk2C->unk4 = 204.0f;
    arg0->unk24->unk2C->unk8 = 50.0f;
    arg0->unk24->unk2C->unkC = (-267.0f);
    arg0->unk24->unk2C->unk12 = 0xDA3;
    arg0->unk3E = 0xA;
    camRequestOperation1(0);
    sp24->unk78 = 1;
    hudHpHide();
    gobjSetMidProc(arg0, obj035CamLine519);
  }
}
