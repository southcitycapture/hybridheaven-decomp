#include "context.h"
struct battleFighterOpponentTurnClass_Inner {
    u8 pad0[0x9C];
    u8 unk9C;
};
struct battleFighterOpponentTurnClass_Outer {
    u8 pad0[0x5C];
    struct battleFighterOpponentTurnClass_Inner *unk5C;
};

extern s32 battleFighterTurnToward(s32, s16);

s32 battleFighterRotateToOpponent(s32 arg0, u8 arg1)
{
  s32 var_a0;
  s32 var_v0;
  s16 angle;
  struct battleFighterOpponentTurnClass_Inner *var_v1;
  if (arg0 != gGameWork.unkDC)
  {
    var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) gGameWork.unkDC)->unk5C;
  }
  else
  {
    var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) ((struct battleFighterOpponentTurnClass_Globals *) (&gGameWork))->unkEC)->unk5C;
  }
  var_a0 = (arg0 == gGameWork.unkDC) ? (0) : (0x1000);
  var_v0 = (arg1) ? (0x1000) : (0);
  angle = ((s16) ((var_v0 + (((struct battleFighterOpponentTurnClass_Globals *) (&gGameWork))->unkB98 & 0xFFFFFFFFu)) + var_a0)) & 0x1FFF;
  if (var_v1->unk9C == 2)
  {
    return 0;
  }
  return battleFighterTurnToward(arg0, angle);
}
