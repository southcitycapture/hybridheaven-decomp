#include "common.h"
#include "common.h"
extern u8 D_801BBBF0[];

extern const f32 D_8023F93C;
extern const f64 D_8023F940;
extern const f64 D_8023F948;
extern const f64 D_8023F950;

struct battleCalcAttack_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct battleCalcAttack_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};

#define battleCalcAttack_G ((struct battleCalcAttack_StructG *) (u32) D_801BBBF0)

void battleCalcAttack(struct battleCalcAttack_Struct *obj)
{
    f32 k;
    f64 a;
    f64 b;
    f64 c;
    u16 mode;

    k = 1.0f;
    mode = battleCalcAttack_G->unk2C;
    if (mode != 0xA && mode != 0xB && (u8 *) obj == &battleCalcAttack_G->unk7E8) {
        if (battleCalcAttack_G->unk1D == 1) {
            k = D_8023F93C;
        } else if (battleCalcAttack_G->unk1D == 2) {
            k = 1.5f;
        }
    }
    if (obj->unkA6 & 2) {
        a = D_8023F940;
    } else {
        a = 0.0;
    }
    if (obj->unkA6 & 1) {
        b = D_8023F948;
    } else {
        b = 0.0;
    }
    if (obj->unk9E != 0) {
        c = D_8023F950;
    } else {
        c = 0.0;
    }
    obj->unk4E = (u32) ((1.0 + b - a - c) * (f64) (obj->unk58 * k) + 0.5);
}
