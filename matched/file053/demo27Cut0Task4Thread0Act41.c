#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending(void);
extern u8 func_801DAAF0[];
void demoSoundPlayAt(f32 fa0, f32 fa1, s32 a2, s32 a3, f32 f14, f32 f16);

extern f32 D_801E9974;

struct demo27Cut0Task4Thread0Act41_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo27Cut0Task4Thread0Act41_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act41_Struct3 *unk2C;
};

struct demo27Cut0Task4Thread0Act41_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act41_Struct2 *unk24;
};

struct demo27Cut0Task4Thread0Act41_Struct0 {
    u8 pad0[0x8];
    struct demo27Cut0Task4Thread0Act41_Struct1 *unk8;
};

s32 demo27Cut0Task4Thread0Act41(s32 arg0, s32 arg1)
{
  struct demo27Cut0Task4Thread0Act41_Struct0 **new_var;
  if (demoActor29IsBlending() == 0)
  {
    new_var = (struct demo27Cut0Task4Thread0Act41_Struct0 **) (func_801DAAF0 + 0x24);
    ;
    ;
    demoSoundPlayAt((*new_var)->unk8->unk24->unk2C->unk4, (*new_var)->unk8->unk24->unk2C->unk8, (*new_var)->unk8->unk24->unk2C->unkC, 0x67B, 1.20000005f, 1.0f);
    demoMotionSet(0, 0x04100045, 0, 0, 3.0f);
    return 0x2A;
  }
  return 0x29;
}
