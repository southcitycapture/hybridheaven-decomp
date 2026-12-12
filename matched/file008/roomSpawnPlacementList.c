#include "common.h"
extern u8 gGameWork[];
extern void (*gOverlayLoadPtr)(void);


#define DPRINT(args) ((void)(args))

typedef struct roomSpawnPlacementList_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} roomSpawnPlacementList_Entry;

typedef struct roomSpawnPlacementList_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} roomSpawnPlacementList_Args;

typedef struct roomSpawnPlacementList_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    roomSpawnPlacementList_Entry *unk38;
} roomSpawnPlacementList_Obj;

typedef struct roomSpawnPlacementList_G {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3C - 4];
    void *unk3C;
    u8 pad2[0x104 - 0x40];
    u16 unk104;
} roomSpawnPlacementList_G;

extern u8 gDebugPrintOn[];
extern roomSpawnPlacementList_Args *B_801760C0[];
extern roomSpawnPlacementList_Obj *D_8012C4D0(void *arg0, roomSpawnPlacementList_Args arg1, s32 arg2);
extern void debugHalt(s32);

void roomSpawnPlacementList(arg0, arg1)
roomSpawnPlacementList_Entry *arg0;
u16 arg1;
{
  u16 var_v0;
  roomSpawnPlacementList_Obj *temp_v0;
  var_v0 = arg0->unk0;
  if (var_v0 != 0)
  {
    do
    {
      if ((arg0->unk1E == 0) && (arg0->unk1C & arg1))
      {
        if (var_v0 == 0xFFFF)
        {
          if (gDebugPrintOn[0] != 0)
          {
            DPRINT((arg0->unk2));
          }
        }
        else
        {
          temp_v0 = D_8012C4D0(((roomSpawnPlacementList_G *) (&gGameWork))->unk3C, *B_801760C0[var_v0 - 1], arg0->unk4);
          if (temp_v0 != 0)
          {
            temp_v0->unk36 = arg0->unk2;
            temp_v0->unk38 = arg0;
            temp_v0->unk35 = (s8) ((roomSpawnPlacementList_G *) (&gGameWork))->unk104;
            ((roomSpawnPlacementList_G *) (&gGameWork))->unk104 = ((roomSpawnPlacementList_G *) (&gGameWork))->unk104 + 1;
          }
          else
          {
            debugHalt(1);
          }
          if (gDebugPrintOn[0] != 0)
          {
            DPRINT((temp_v0));
          }
        }
      }
      var_v0 = arg0[1].unk0;
      arg0++;
    }
    while (var_v0 != 0);
  }
}
