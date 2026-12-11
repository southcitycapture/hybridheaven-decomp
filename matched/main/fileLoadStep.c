#include "common.h"
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
extern s32 gFileRamRangeTable[];
typedef struct fileQueueLoadList_Struct {
    u8 pad[0x1BD];
    u8 unk1BD;
} fileQueueLoadList_Struct;
extern fileQueueLoadList_Struct D_800892B0;
extern s8 gFileLoaderBusy;
extern void dmaReadRom(s32, s32, s32);
extern void osWritebackDCache(u8 *, s32);
extern void osInvalICache(u8 *, s32);
extern void osInvalDCache(u8 *, s32);


typedef struct fileLoadStep_StructRomTable {
    u8 header[0x10];
    s32 offsets[625];
} fileLoadStep_StructRomTable;
extern fileLoadStep_StructRomTable D_80038FE0;
extern u8 *romDecodeStep(u32 rom, u8 *dst, s32 size);

typedef struct fileLoadStep_StructState {
    u8 pad[0x42AD];
    u8 active;
    u8 pad2[2];
    s32 source;
    s32 dest;
    u32 remaining;
    u32 used;
    u8 pad3[0xC];
    u32 limit;
    u8 pad4[0x28];
    u32 total;
} fileLoadStep_StructState;

/* stripped debug print: the flag test stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))
#define ST ((fileLoadStep_StructState *)&D_800892B0)
/* context.h types these as s32 / s8; the code uses them as a pointer and an unsigned byte flag */
#define RAM ((u8 *)arg1)
#define BUSY (*(u8 *)&gFileLoaderBusy)

s32 fileLoadStep(s32 file, s32 arg1) {
    u32 rom;
    u32 size;
    u8 i;
    u8 *end;
    u8 *p;
    u32 left;

    i = 16;
    p = RAM;
    if (ST->used != 0) DPRINT(file);
    if ((u32)file < 1 || (u32)file > 624) {
        return 0;
    }
    rom = D_80038FE0.offsets[(u32)file - 1] & 0x7FFFFFFF;
    size = (D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - rom;
    end = RAM + (gFileRamRangeTable[((u32)file - 1) * 2 + 1] - gFileRamRangeTable[((u32)file - 1) * 2]);
    if (BUSY != 0) DPRINT(BUSY);
    BUSY = 1;
    if (ST->active == 0) {
        ST->active = 1;
        ST->remaining = (size + 1) & ~1;
        ST->used = (size + 1) & ~1;
        ST->source = D_80038FE0.offsets[(u32)file - 1];
        ST->dest = arg1;
    }
    if (size != 0) {
        if (D_80038FE0.offsets[(u32)file - 1] & 0x80000000) {
            p = romDecodeStep(rom, RAM, (D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - rom);
            osWritebackDCache(RAM, p - RAM);
            osInvalICache(RAM, p - RAM);
            osInvalDCache(RAM, p - RAM);
            if (p == NULL) {
                while (i--) {
                }
                BUSY = 0;
                return 0;
            }
            ST->used = ST->total - ST->used;
        } else {
            if (ST->limit != 0) DPRINT(ST->limit);
            left = ST->remaining;
            if (ST->limit < left) {
                dmaReadRom(ST->source, ST->dest, ST->limit);
                ST->remaining -= ST->limit;
                ST->source += ST->limit;
                ST->dest += ST->limit;
                while (i--) {
                }
                BUSY = 0;
                return 0;
            }
            dmaReadRom(ST->source, ST->dest, left);
            p = RAM + ((size + 1) & ~1);
        }
    }
    ST->active = 0;
    while (p < end) {
        *p++ = 0;
    }
    while (i--) {
    }
    BUSY = 0;
    return (s32)end;
}
