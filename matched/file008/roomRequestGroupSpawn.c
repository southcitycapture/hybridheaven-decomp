#include "context.h"

typedef struct roomRequestGroupSpawn_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x181 - 6];
    u8 unk181;
    u8 unk182;
    u8 pad2[4];
    u8 unk187;
    u8 pad3[0x1114 - 0x188];
    u16 unk1114;
} roomRequestGroupSpawn_Struct;

void roomSpawnPlacementGroup(u16 arg0, u16 arg1);

s32 roomRequestGroupSpawn(u16 arg0) {
    u16 temp_a1;

    temp_a1 = arg0;
    ((roomRequestGroupSpawn_Struct *) &gGameWork)->unk1114 = temp_a1;
    if ((((roomRequestGroupSpawn_Struct *) &gGameWork)->unk182 != 0) || (((roomRequestGroupSpawn_Struct *) &gGameWork)->unk187 != 0)) {
        return 0;
    }
    ((roomRequestGroupSpawn_Struct *) &gGameWork)->unk182 = 1;
    ((roomRequestGroupSpawn_Struct *) &gGameWork)->unk181 = 1;
    roomSpawnPlacementGroup(((roomRequestGroupSpawn_Struct *) &gGameWork)->unk4, temp_a1);
    return 1;
}
