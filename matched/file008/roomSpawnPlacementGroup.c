#include "common.h"
typedef struct roomSpawnPlacements_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} roomSpawnPlacements_Struct;
extern roomSpawnPlacements_Struct *gRoomTable[];
extern s32 func_80005204(u16);
extern void (*gOverlayLoadPtr)(void);


extern void roomSpawnPlacementGroupList(s32, u16, ...);

typedef struct roomSpawnPlacementGroup_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} roomSpawnPlacementGroup_Struct;

void roomSpawnPlacementGroup(u16 arg0, u16 arg1) {
    roomSpawnPlacementGroup_Struct *temp_v0;
    s32 addr;
    s32 offset;

    temp_v0 = (roomSpawnPlacementGroup_Struct *)gRoomTable[arg0];
    if (temp_v0 != NULL) {
        if (temp_v0->unk0 != 0) {
            roomSpawnPlacementGroupList(temp_v0->unk0, arg1);
        }
        if (temp_v0->unk8 != 0) {
            offset = temp_v0->unk4 & 0xFFFFFF;
            addr = func_80005204(temp_v0->unk8) + offset;
            roomSpawnPlacementGroupList(addr, arg1, offset);
        }
    }
}
