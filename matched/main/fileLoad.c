#include "common.h"
extern s32 gFileRamRangeTable[];
extern s8 gFileLoaderBusy;
extern void dmaReadRom(s32, s32, s32);
extern void osWritebackDCache(u8 *, s32);
extern void osInvalICache(u8 *, s32);
extern void osInvalDCache(u8 *, s32);


typedef struct fileLoad_StructRomTable {
    u8 header[0x10];
    s32 offsets[625];
} fileLoad_StructRomTable;
extern fileLoad_StructRomTable D_80038FE0;
extern u8 *romDecode(u32 rom, u8 *dst, s32 size);

s32 fileLoad(s32 file, s32 arg1) {
    u32 rom;
    u32 size;
    u8 i = 16;
    u8 *end;
    u8 *p;
    u8 *ram = (u8 *)arg1;

    p = ram;
    if ((u32)file < 1 || (u32)file > 624) {
        return 0;
    }
    rom = D_80038FE0.offsets[(u32)file - 1] & 0x7FFFFFFF;
    size = (D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - rom;
    end = ram + (gFileRamRangeTable[((u32)file - 1) * 2 + 1] - gFileRamRangeTable[((u32)file - 1) * 2]);
    gFileLoaderBusy = 1;
    if (size != 0) {
        if (D_80038FE0.offsets[(u32)file - 1] & 0x80000000) {
            p = romDecode(rom, ram, (s32)(D_80038FE0.offsets[(u32)file - 1 + 1] & 0x7FFFFFFF) - (s32)rom);
            osWritebackDCache(ram, (u32)p - (u32)ram);
            osInvalICache(ram, p - ram);
            osInvalDCache(ram, p - ram);
        } else {
            dmaReadRom(D_80038FE0.offsets[(u32)file - 1], (s32)ram, (size + 1) & ~1);
            p += (size + 1) & ~1;
        }
    }
    while (i--) {
    }
    gFileLoaderBusy *= 0;
    while (p < end) {
        *p++ = 0;
    }
    return (s32)end;
}
