#include "common.h"
extern u8 D_80388C00[];
extern s32 D_8038A99C;
extern s32 D_8038A9B0;
extern s32 D_8038A9B4;
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
typedef struct pauseTechHighlight_Struct {
    u8 pad0[0x10];
    struct pauseTechHighlight_Struct *unk10;
    u8 pad1[0x83];
    s8 unk97;
} pauseTechHighlight_Struct;
void pauseTechHighlight(pauseTechHighlight_Struct *arg0);


extern u8 D_80006214(void *);

s32 pauseTechCategoryInit(void *arg0, s32 arg1) {
    s16 sp5E;
    s32 *table;
    u8 r;
    u8 i;

    table = (s32 *)arg1;
    r = D_80006214(arg0);
    dobjCreateSprite((s32)arg0, &sp5E, 0x26, 0x70, 0x25, 0x60, 0x14, 0, 0, 0xFF, 0x20E, 6);
    dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x70, 0x28, 0x60, 0x10, 0, 0, 0xFF, 0x21E, 0);
    gobjSetLastDobjColors((s32)arg0, 1, 0);
    D_8038A99C = table[r];
    r = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, i * 30 + 0x4B, 0x50, 0x10, 0, 0, 0xFF, 0x21E, 1);
        gobjSetLastDobjColors((s32)arg0, 2, 0);
    }
    D_8038A9B0 = table[r];
    r = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, i * 30 + 0x4B, 0x50, 0x10, 0, 0, 0xFF, 0x21E, D_80388C00[i]);
        gobjSetLastDobjColors((s32)arg0, 2, 0);
    }
    D_8038A9B4 = table[r];
    pauseTechHighlight(arg0);
}
