#include "context.h"

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camFree2AnglesFromView_Struct1;

typedef struct {
    u8 pad0[0x2C];
    camFree2AnglesFromView_Struct1 *unk2C;
} camFree2AnglesFromView_Struct0;

extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s16 D_80163A10;
extern s16 D_80163A14;
extern f32 D_80163A1C;
extern camFree2AnglesFromView_Struct0 *D_801BBCD8;

void camFree2AnglesFromView(void) {
    f32 a;
    f32 b;
    f32 c;
    f32 r;
    camFree2AnglesFromView_Struct1 *p;

    p = D_801BBCD8->unk2C;
    a = p->unk3C - p->unk30;
    b = p->unk40 - p->unk34;
    c = p->unk44 - p->unk38;
    r = func_8002FC20(a * a + c * c, a);
    D_80163A10 = mathAtan2Tbl13(c, a) & 0x1FFF;
    if (mathAtan2Tbl13(b, r) & 0x1000) {
        D_80163A14 = (mathAtan2Tbl13(b, r) & 0x1FFF) - 0x2000;
    } else {
        D_80163A14 = mathAtan2Tbl13(b, r) & 0x1FFF;
    }
    D_80163A1C = r;
}
