#include "context.h"

typedef struct pakScrollLeftUpStep_Struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} pakScrollLeftUpStep_Struct;

extern pakScrollLeftUpStep_Struct D_80181504;

void pakSlotBoxMove(s32 a0, s16 a1, s16 a2, s32 a3, s32 a4);
s32 pakScrollLeftUpStep(void) {
    pakScrollLeftUpStep_Struct sp;

    sp = D_80181504;
    gPakScrollOffset += 8;
    pakSlotBoxMove(1, sp.x0, (s16) (sp.y0 + gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(2, sp.x1, (s16) (sp.y1 + gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(5, sp.x2, (s16) (sp.y2 + gPakScrollOffset), 0x42, 0x9E);
    if (gPakScrollOffset >= 0x2E) {
        pakSlotBoxHide(5);
        return 1;
    }
    return 0;
}
