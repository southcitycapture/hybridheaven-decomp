#include "common.h"
#define ZQ(p,l) p##_##l
#define ZP(p,l) ZQ(p,l)
#define zA_36 fileLoadOrSubFile_ctx36
#define zA_51 fileLoadOrSubFile
extern u16 gFileSegmentRanges[];
typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;
extern fileQueueLoadList_Struct gMainWork;
u8 resDecodeSubFile(s32 arg0, u8 *arg1);
extern u8 *fileLoadOrSubFile(s32, u8 *);


typedef struct fileFillTexturesStep_StructEntry {
    s32 command;
    s32 address;
} fileFillTexturesStep_StructEntry;

typedef struct fileFillTexturesStep_StructState {
    u8 pad[0x42BC];
    s32 used;
    u8 pad2[0x8];
    u8 active;
    u8 pad3[0x3];
    u32 limit;
    s32 total;
    u8 pad4[0x20];
    fileFillTexturesStep_StructEntry *current;
} fileFillTexturesStep_StructState;

extern fileFillTexturesStep_StructEntry *gFileTextureLists[];
extern u8 gDebugPrintOn[];

#define ST ((fileFillTexturesStep_StructState *)&gMainWork)
/* stripped debug print: the flag test stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))

s32 fileFillTexturesStep(u16 arg0, s32 arg1) {
    s32 index;
    s32 offset;
    s32 base;
    s32 address;
    s32 command;
    u8 active;
    fileFillTexturesStep_StructEntry *entry;

    index = 0;
    active = ST->active;
    if (active == 0) {
        ST->current = gFileTextureLists[arg0];
    }
    if (gDebugPrintOn[0] != 0) {
        DPRINT((arg0, arg1));
    }
    while (arg0 >= gFileSegmentRanges[index]) {
        index += 2;
        if (gFileSegmentRanges[index] == 0) {
            return 0;
        }
    }
    offset = arg1 - (gFileSegmentRanges[index + 1] << 24);
    if (active == 0) {
        ST->active = 1;
    }
    entry = ST->current;
    command = entry->command;
    base = entry->address + offset;
    while (command != 0) {
        if (gDebugPrintOn[0] != 0) {
            DPRINT((command, entry->address + offset));
        }
        if (ST->limit < entry->address + offset - base + ST->used) {
            if (gDebugPrintOn[0] != 0) {
                DPRINT((ST->limit, ST->used));
            }
            ST->used = 0;
            return 0;
        }
        resDecodeSubFile(command, (u8 *)(entry->address + offset));
        ST->current++;
        entry = ST->current;
        command = entry->command;
    }
    address = entry->address;
    ST->active = 0;
    ST->total = ST->total + address + offset - base + ST->used;
    return 1;
}
