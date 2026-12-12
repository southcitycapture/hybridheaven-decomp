#include "context.h"

struct dobjDrawAll_StructNode {
    struct dobjDrawAll_StructNode *unk0;
    u8 pad4[0x20];
    u32 unk24;
    u16 unk28;
    u16 unk2A;
};

struct dobjDrawAll_StructHeader {
    u32 unk0;
    u32 unk4;
};

struct dobjDrawAll_StructState {
    u8 pad0[0x9E];
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    u8 pad_A6[0x17C - 0xA6];
    struct dobjDrawAll_StructNode *unk17C;
};

extern struct dobjDrawAll_StructState gMainWork;
extern struct dobjDrawAll_StructHeader *gDisplayListHead;

void dobjDrawTree(s32, void *);
s32 dobjIsShown(void *);
void gfxSetColorImage(void);
extern void gfxFillScreen();
extern void gfxClearZBuffer();

void dobjDrawAll(void) {
    s32 var_s2;
    u32 var_s1;
    struct dobjDrawAll_StructNode *var_s0;

    {
        struct dobjDrawAll_StructHeader *temp_v1;

        temp_v1 = gDisplayListHead++;
        temp_v1->unk0 = 0xDB060000;
        temp_v1->unk4 = 0;
    }
    if (gMainWork.unk9E == 0) {
        gfxClearZBuffer(&gDisplayListHead);
    }
    gfxSetColorImage();
    if (gMainWork.unkA0 == 0) {
        gfxFillScreen();
    }
    var_s1 = 0x8000;
    var_s2 = 0;
    if (gMainWork.unkA4 == 0) {
        do {
            var_s0 = gMainWork.unk17C;
            if ((var_s0 != NULL) && (var_s0->unk24 >= 0xFFFFFFFEU)) {
loop_7:
                if (((s32) var_s0->unk2A < 6) && (var_s0->unk28 & var_s1) && (dobjIsShown(var_s0) != 0)) {
                    dobjDrawTree(var_s1 & 0xFFFF, var_s0);
                } else {
                    var_s0 = var_s0->unk0;
                    if ((var_s0 != NULL) && (var_s0->unk24 >= 0xFFFFFFFEU)) {
                        goto loop_7;
                    }
                }
            }
            var_s2 = (var_s2 + 1) & 0xFFFF;
            var_s1 = (var_s1 >> 1) & 0xFFFF;
        } while (var_s2 < 0x10);
    }
}
