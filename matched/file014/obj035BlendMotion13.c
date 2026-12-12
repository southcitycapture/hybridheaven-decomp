#include "context.h"

struct obj035BlendMotion13_StructInfo {
    u8 pad[0x10];
    u32 unk10;
};
struct obj035BlendMotion13_StructObj {
    u8 pad[0x38];
    struct obj035BlendMotion13_StructInfo *unk38;
    u8 pad2[0x20];
    struct obj035Motion3_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};

extern void obj035CamLine43B(struct obj035CamLine43B_Obj *arg0, s32 arg1);
void obj035BlendMotion13(struct obj035BlendMotion13_StructObj *arg0, s32 arg1)
{
  struct obj035Motion3_Child *sp2C;
  u16 new_var;
 sp2C = arg0->unk5C; if (objMotionStep(arg1, sp2C, *((struct obj035Think_Table *) (&D_802484C4)), 10) == 0) {
    motionPlay(arg1, sp2C);
    new_var = (*arg0).unkA2--;
    if (new_var == 0)
    {
      arg0->unkA2++;
      if ((arg0->unk38->unk10 >> 24) != 3)
      {
        if (objPlayerWithinXZ(arg0, 180.0f) != 0)
        {
          return;
        }
      }
      else
        if (objPlayerWithinXZ(arg0, 100.0f) != 0)
      {
        return;
      }
      if (0, camRequestOperation1(0) != 0)
      {
        sp2C += 0;
        sp2C->unk78 = 1;
        hudHpHide();
        gobjSetMidProc(arg0, obj035CamLine43B);
      }
    }
  }
}
