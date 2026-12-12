#include "common.h"

typedef struct battleRobotExplodeSetColor_Struct {
    u8 pad[0x94];
    u8 unk94;
} battleRobotExplodeSetColor_Struct;

extern s32 gobjCollectDobjs(void *);
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
extern s32 gProcDobjs[];
extern void *D_8038CFB0;

typedef struct battleRobotExplodeSetColor_D_8038CFB0 {
    u8 pad0[0x5C];
    s32 *unk5C;
} battleRobotExplodeSetColor_D_8038CFB0;

void battleRobotExplodeSetColor(battleRobotExplodeSetColor_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  s32 *temp_s3;
  s32 *temp_v0;
  s32 *temp_s2;
  s32 var_s0;
  temp_v0 = ((battleRobotExplodeSetColor_D_8038CFB0 *)D_8038CFB0)->unk5C;
  temp_s3 = (s32 *) temp_v0[1];
 gobjCollectDobjs(D_8038CFB0); temp_s2 = (s32 *) gProcDobjs; var_s0 = 1; if (arg0->unk94 >= 2) { do {
      if (temp_s3[var_s0] >= 0)
      {
        dobjSetRGBA(temp_s2[var_s0], arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFF, arg4);
      }
      var_s0 = (var_s0 + 1) & 0xFF;
    }
    while (var_s0 < arg0->unk94);
  }
}
