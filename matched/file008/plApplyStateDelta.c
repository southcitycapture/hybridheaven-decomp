#include "common.h"
#include "common.h"
extern u8 D_801BBBF0[];
typedef struct plApplyStateDelta_C { s32 pad; f32 unk4; f32 unk8; f32 unkC; } plApplyStateDelta_C;
typedef struct plApplyStateDelta_B { u8 pad[0x2C]; plApplyStateDelta_C *unk2C; plApplyStateDelta_C *unk30; } plApplyStateDelta_B;
typedef struct plApplyStateDelta_A { u8 pad[0x24]; plApplyStateDelta_B *unk24; } plApplyStateDelta_A;
extern s32 playerGetFloorType();

void plApplyStateDelta(plApplyStateDelta_A *arg0)
{
  if (arg0 == (*((plApplyStateDelta_A **) (D_801BBBF0 + 0xDC))))
  {
    if (playerGetFloorType() == 0x28)
    {
      if (arg0->unk24->unk2C != 0)
      {
        arg0->unk24->unk2C->unk4 += *((f32 *) (D_801BBBF0 + 0x390));
        arg0->unk24->unk2C->unk8 += *((f32 *) (D_801BBBF0 + 0x394));
        arg0->unk24->unk2C->unkC += *((f32 *) (D_801BBBF0 + 0x398));
      }
      else
      {
        arg0->unk24->unk30->unk4 += *((f32 *) (D_801BBBF0 + 0x390));
        arg0->unk24->unk30->unk8 += *((f32 *) (D_801BBBF0 + 0x394));
        arg0->unk24->unk30->unkC += *((f32 *) (D_801BBBF0 + 0x398));
      }
    }
  }
}
