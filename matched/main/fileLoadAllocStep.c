#include "common.h"
extern s32 gFileRamRangeTable[];
typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;
extern fileQueueLoadList_Struct D_800892B0;
s32 fileLoadStep(s32, s32);
extern s32 heapMalloc();


typedef struct fileLoadAllocStep_StructEntry {
    s32 start;
    s32 end;
} fileLoadAllocStep_StructEntry;

typedef struct fileLoadAllocStep_StructState {
    u8 pad[0x42A8];
    s32 data;
} fileLoadAllocStep_StructState;

extern s32 D_8008D558;
extern s32 resRefRegister(u16, s32);

s32 fileLoadAllocStep(s32 arg0) {
    fileLoadAllocStep_StructEntry *entry;

    if (D_8008D558 == 0) {
        entry = (fileLoadAllocStep_StructEntry *) ((s32) &gFileRamRangeTable[arg0 * 2] - 8);
        ((fileLoadAllocStep_StructState *) &D_800892B0)->data =
            heapMalloc(entry->end - entry->start);
        resRefRegister(arg0, ((fileLoadAllocStep_StructState *) &D_800892B0)->data);
    }
    if (fileLoadStep(arg0, ((fileLoadAllocStep_StructState *) &D_800892B0)->data) == 0) {
        return 0;
    }
    return ((fileLoadAllocStep_StructState *) &D_800892B0)->data;
}
