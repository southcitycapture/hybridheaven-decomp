#include "common.h"
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void battleFighterReturnToReady(void *arg0, s32 arg1, u16 arg2, void *arg3);

typedef struct battleStrikeReturn_Struct {
    u8 pad[0x38];
    u8 unk38_7 : 1;
    u8 unk38_56 : 2;
    u8 unk38_rest : 5;
} battleStrikeReturn_Struct;

void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1)
{
  battleStrikeReturn_Inner *temp_a3;
  battleStrikeReturn_Struct *var_v0;
  s32 value;

  value = D_801BBCCC;
  temp_a3 = arg0->unk5C;
  if ((s32) arg0 == value)
  {
    var_v0 = (battleStrikeReturn_Struct *) D_801BC03C;
  }
  else
  {
    var_v0 = (battleStrikeReturn_Struct *) D_801BC3D8;
  }
  battleFighterSetCamFollow(arg0, 0);
  var_v0->unk38_7 = 0;
  var_v0->unk38_56 = 0;
  value = ((u16 *) temp_a3->unk7C)[3];
  battleFighterReturnToReady(arg0, arg1, value, temp_a3);
}
