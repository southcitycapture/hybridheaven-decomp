#include "context.h"
typedef struct motionModelStateBlendThenPlay_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u16 unk92;
    u16 unk94;
    u8 pad2[2];
    motionModelStatePlay_Vec unk98;
} motionModelStateBlendThenPlay_Struct;
extern s32 motionBlendToAll();
s32 motionModelStateBlendThenPlay(motionModelStateBlendThenPlay_Struct *arg0, s32 arg1)
{
  if (motionBlendToAll(arg1, arg0->unk5C, arg0->unk98, arg0->unk94) != 0)
  {
    arg0->unk90 |= 2;
    arg0->unk91 = 1;
  }
  return 1;
}
