#include "common.h"
void *battleStrikeEntryByTech(u8 arg0);


typedef struct battleGetStrikeEntry_Struct {
    u8 pad0[0x30];
    u32 pad30:9;
    u32 mode:2;
    u32 pad30b:21;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} battleGetStrikeEntry_Struct;

u8 battleTechMirror(u8 arg0);

void *battleGetStrikeEntry(void *arg0) {
    u8 id;
    void *entry;

    id = ((battleGetStrikeEntry_Struct *)arg0)->unk2D9;
    if (((battleGetStrikeEntry_Struct *)arg0)->mode == 3) {
        id = battleTechMirror(id);
    }
    entry = battleStrikeEntryByTech(id);
    if (entry != NULL) {
        return entry;
    }
    ((battleGetStrikeEntry_Struct *)arg0)->unk2D9 = 0;
    ((battleGetStrikeEntry_Struct *)arg0)->unk2DC = 0;
    return battleGetStrikeEntry(arg0);
}
