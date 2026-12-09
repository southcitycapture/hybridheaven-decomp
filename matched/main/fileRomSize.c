#include "common.h"
s32 func_8000511C(u16 arg0);
s32 fileRomEnd(u16 arg0);

extern u16 gSubFileArchives[];
extern s32 gSubFileOffsets[];

/* GGA: fileRomSize */
u32 fileRomSize(s32 arg0, s32 arg1) {
    s32 sp34;
    s32 address;
    s32 end;
    s32 i;

    if ((u32)arg0 >= 0x8B8A) {
        if (arg1 != 0) {
            *(s32 *)arg1 = 0;
        }
        return 0;
    }
    if ((u32)arg0 >= 0x8000) {
        for (i = 0; gSubFileArchives[i] != 0 && (u32)arg0 >= gSubFileArchives[i]; i += 2) {
        }
        i -= 2;
#define entry (&gSubFileArchives[i])
        sp34 = func_8000511C(entry[1]);
        end = fileRomEnd(entry[1]);
#define data ((s32 *)((u32)arg0 * 4 + 0xFFFE0000 + (u32)gSubFileOffsets))
        address = (data[0] & 0xFFFFFF) + sp34;
        if (data[1] != 0 && (entry[2] == 0 || (u32)(arg0 + 1) < entry[2])) {
            end = data[1] - data[0];
        } else {
            end = end - address;
        }
        if (arg1 != 0) {
            *(s32 *)arg1 = address;
        }
        return end;
    }
    if (arg1 != 0) {
        *(s32 *)arg1 = func_8000511C(arg0);
    }
    {
        u16 id;

        id = arg0;
        return fileRomEnd(id) - func_8000511C(id);
    }
}
