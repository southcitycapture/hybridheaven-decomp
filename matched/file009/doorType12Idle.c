#include "common.h"

typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x74 - 0x38];
    s32 unk74;
    u8 pad2[0x90 - 0x78];
    u8 unk90;
    u8 pad3[0x94 - 0x91];
    f32 unk94;
} doorType12Idle_Struct;

s32 func_8012C97C(u16, u16);
s32 func_80133A24(s32);
void doorSetKind(void *, s32);
extern u8 D_8018295A[];
extern u8 D_8018295C[];

void doorType12Idle(doorType12Idle_Struct *arg0, s32 arg1) {
    if (((func_80133A24(5) != 0) && (func_80133A24(3) == 0)) || (func_80133A24(6) != 0)) {
        arg0->unk74 = func_8012C97C(arg0->unk36, *(u16 *)(D_8018295C + arg0->unk90 * 0x14));
    } else {
        arg0->unk74 = func_8012C97C(arg0->unk36, *(u16 *)(D_8018295A + arg0->unk90 * 0x14));
    }
    if (func_80133A24(0xA) != 0) {
        arg0->unk94 = 0.0f;
        arg0->unk74 = func_8012C97C(arg0->unk36, *(u16 *)(D_8018295C + arg0->unk90 * 0x14));
        doorSetKind(arg0, 2);
    }
}
