#include "common.h"


typedef struct battleStrikeClearHitNodes_StructCount {
    u8 pad[0xC];
    u16 count;
} battleStrikeClearHitNodes_StructCount;

typedef struct battleStrikeClearHitNodes_StructArg {
    u8 pad[0x5C];
    battleStrikeClearHitNodes_StructCount *data;
} battleStrikeClearHitNodes_StructArg;

typedef struct battleStrikeClearHitNodes_StructFlags {
    u8 pad[0x6C];
    u16 flags;
} battleStrikeClearHitNodes_StructFlags;

typedef struct battleStrikeClearHitNodes_StructEntry {
    u8 pad[0x2C];
    battleStrikeClearHitNodes_StructFlags *data;
} battleStrikeClearHitNodes_StructEntry;

void battleStrikeClearHitNodes(s32 arg0, s32 arg1) {
    s32 i;
    s32 count;
    battleStrikeClearHitNodes_StructCount *header;

    header = ((battleStrikeClearHitNodes_StructArg *)arg0)->data;
    count = header->count;
    for (i = 0; i < count; i++) {
        ((battleStrikeClearHitNodes_StructEntry **)arg1)[i]->data->flags &= ~0x200;
    }
}
