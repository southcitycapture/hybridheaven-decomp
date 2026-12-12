#include "context.h"

void battleAngleToOpponentOffset(battleAngleToOpponent_StructArg *arg0, f32 arg1, f32 arg2)
{
  battleAngleToOpponent_StructPos *v0;
  battleAngleToOpponent_StructPos *v1;
  if (arg0->unkC->unkC == ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkDC)
  {
    ;
    v0 = (*((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unk448)->unk24->unk2C;
    mathAtan2Tbl13((v0->unkC - ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkE0->unk2C->unkC) + arg2, (v0->unk4 - ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkE0->unk2C->unk4) + arg1);
  }
  else
  {
    v1 = ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkE0->unk2C;
    v0 = (*((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unk448)->unk24->unk2C;
    mathAtan2Tbl13((v1->unkC - v0->unkC) + arg2, (v1->unk4 - v0->unk4) + arg1);
  }
}
