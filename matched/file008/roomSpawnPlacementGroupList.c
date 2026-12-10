#include "common.h"
extern u8 D_801BBBF0[];
typedef struct roomSpawnPlacementGroupList_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} roomSpawnPlacementGroupList_Args;
typedef struct roomSpawnPlacementGroupList_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} roomSpawnPlacementGroupList_Entry;
typedef struct roomSpawnPlacementGroupList_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    roomSpawnPlacementGroupList_Entry *unk38;
} roomSpawnPlacementGroupList_Obj;
extern void (*gOverlayLoadPtr)(void);
extern roomSpawnPlacementGroupList_Obj *func_8012C4D0(void *arg0, roomSpawnPlacementGroupList_Args arg1, s32 arg2);


#define DPRINT(args) ((void)(args))

typedef struct roomSpawnPlacementGroupList_G {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3C - 4];
    void *unk3C;
    u8 pad2[0x104 - 0x40];
    u16 unk104;
} roomSpawnPlacementGroupList_G;

extern u8 D_80037744[];
extern roomSpawnPlacementGroupList_Args *gPlacementTypeDescs[];
extern void debugHalt(s32);

void roomSpawnPlacementGroupList(roomSpawnPlacementGroupList_Entry *arg0, u16 arg1)
{
  u16 var_v0;
  roomSpawnPlacementGroupList_Entry *var_s0;
  roomSpawnPlacementGroupList_Obj *temp_v0;
  arg1 = arg1 & 0xFFFF;
  var_v0 = arg0->unk0;
  var_s0 = arg0;
  if (var_v0 != 0)
  {
    do
    {
      if ((var_s0->unk1E & arg1) && (var_s0->unk1C & ((roomSpawnPlacementGroupList_G *) (&D_801BBBF0))->unk2))
      {
        if (var_v0 == 0xFFFF)
        {
          if (D_80037744[0] != 0)
          {
            DPRINT((var_s0->unk2));
          }
        }
        else
        {
          temp_v0 = func_8012C4D0(((roomSpawnPlacementGroupList_G *) (&D_801BBBF0))->unk3C, *gPlacementTypeDescs[var_v0 - 1], var_s0->unk4);
          if (temp_v0 != 0)
          {
            temp_v0->unk36 = var_s0->unk2;
            temp_v0->unk38 = var_s0;
            temp_v0->unk35 = (s8) ((roomSpawnPlacementGroupList_G *) (&D_801BBBF0))->unk104;
            ((roomSpawnPlacementGroupList_G *) (&D_801BBBF0))->unk104 = ((roomSpawnPlacementGroupList_G *) (&D_801BBBF0))->unk104 + 1;
          }
          else
          {
            debugHalt(1);
          }
          if (D_80037744[0] != 0)
          {
            DPRINT((temp_v0));
          }
        }
      }
      var_v0 = var_s0[1].unk0;
      var_s0++;
    }
    while (var_v0 != 0);
  }
}
