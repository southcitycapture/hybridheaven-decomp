#include "common.h"

typedef struct pakScrollRightDownStep_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} pakScrollRightDownStep_StructWords;

extern pakScrollRightDownStep_StructWords D_8018151C;
extern s16 gPakScrollOffset;
void pakSlotBoxHide(s32 a0);
void func_80144A4C(s32 a0, s16 a1, s16 a2, s32 a3, s32 a4);

s32 pakScrollRightDownStep(void) {
    union {
        pakScrollRightDownStep_StructWords w;
        s16 h[6];
    } sp;

    sp.w = D_8018151C;
    gPakScrollOffset += 8;
    func_80144A4C(5, sp.h[0], (s16) (sp.h[1] - gPakScrollOffset), 0x42, 0x9E);
    func_80144A4C(3, sp.h[2], (s16) (sp.h[3] - gPakScrollOffset), 0x42, 0x9E);
    func_80144A4C(4, sp.h[4], (s16) (sp.h[5] - gPakScrollOffset), 0x42, 0x9E);
    if (gPakScrollOffset >= 0x2E) {
        pakSlotBoxHide(5);
        return 1;
    }
    return 0;
}
