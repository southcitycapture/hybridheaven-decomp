#include "common.h"
extern void (*gOverlayLoadPtr)(void);
#include "common.h"

typedef struct roomSpawnPlacements_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} roomSpawnPlacements_Struct;
extern s32 func_80005204(u16);
extern void func_80126198(s32, u16, ...);
extern roomSpawnPlacements_Struct *gRoomTable[];

void roomSpawnPlacements(u16 arg0, u16 arg1) {
    roomSpawnPlacements_Struct *temp_v0;
    s32 base;
    s32 offset;

    temp_v0 = gRoomTable[arg0];
    if (temp_v0 != NULL) {
        if (temp_v0->unk0 != 0) {
            func_80126198(temp_v0->unk0, arg1);
        }
        if (temp_v0->unk8 != 0) {
            offset = temp_v0->unk4 & 0xFFFFFF;
            base = func_80005204(temp_v0->unk8);
            func_80126198(base + offset, arg1, offset);
        }
    }
}
