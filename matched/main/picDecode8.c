#include "common.h"
extern u8 *D_8008DFB0;
extern s32 D_8008DFB4;
typedef struct picReadPalette_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} picReadPalette_Struct;
extern void picReadPalette(s32 arg0, picReadPalette_Struct *arg1);
struct picReadHeader_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
};
typedef struct picDecodeSkips_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct picDecodeSkips_Struct *, s32, s32, s32);
} picDecodeSkips_Struct;
extern void picDecodeSkips(picDecodeSkips_Struct *arg0);
s32 picIsWritten(s32 arg0, s32 arg1);
s32 *picScratchAlloc(u32 arg0, s32 *arg1);
extern s32 heapFree();
/* GGA: picDecode8 */
s32 picDecode8(s32 arg0, u8 *arg1, struct picReadHeader_Struct *arg2) {
    s32 n;
    s32 i;
    s32 sp3C;

    sp3C = 0;
    D_8008DFB0 = arg1;
    arg2->unk1C = (s32)D_8008DFB0;
    n = arg2->unk0 * arg2->unk4;
    if (arg2->unk10 == 1) {
        arg2->unk20 = (arg2->unk1C + arg2->unk0 * arg2->unk4 + 7) & ~7;
        picReadPalette(0x100, (void *)arg2);
    }
    D_8008DFB4 = (s32)picScratchAlloc(n / 8 + 1, &sp3C);
    picDecodeSkips((void *)arg2);
    {
        s32 v;
        for (i = 0; i < n; i++) {
            if (picIsWritten(D_8008DFB4, i) != 0) {
                v = D_8008DFB0[i];
            }
            *(D_8008DFB0 + i) = v;
        }
    }
    if (sp3C != 0) {
        heapFree(D_8008DFB4);
    }
    return (s32)arg1;
}
