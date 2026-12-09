#include "common.h"
extern s32 D_801E0550[];
extern void func_80005700(s32 arg0);
extern void func_8012CF8C(void *, s32 *, s32, s32);


typedef struct {
    u8 pad0[0xB0];
    u8 bytes[4];
} func_801C9E80_Struct;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    u8 *unk30;
} func_801C9E80_Struct2;

extern s32 *D_801DA674[];
extern s32 D_801DA828[];
extern s32 D_801DA834[];

void func_801C9E80(func_801C9E80_Struct *object, func_801C9E80_Struct2 **arg1) {
    func_801C9E80_Struct *arg0 = object;
    s32 *var_v0;
    u32 temp_t0;
    u8 *state = arg0->bytes;
    s32 temp_a3;
    u8 frame;
    s32 **scripts = D_801DA674;
    u8 b0;
    u8 b1;
    s32 b2;

    b0 = state[0];
    b1 = state[1];
    b2 = state[2];
    frame = state[3]++;
    temp_a3 = frame;
    temp_t0 = scripts[b1][temp_a3];
    if (!b2) {
        var_v0 = D_801DA828;
    } else {
        var_v0 = D_801DA834;
    }
    switch (temp_t0) {
    case 0:
        (*arg1)->unk22 = 1;
        func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[0]);
        break;
    case 1:
        (*arg1)->unk22 = 1;
        func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[1]);
        break;
    case 2:
        (*arg1)->unk22 = 1;
        func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[2]);
        break;
    case 3:
        (*arg1)->unk22 = 0;
        break;
    case 4:
        b0 = state[0];
        D_801E0550[b0] = 0;
        break;
    case 5:
        state[3] = 0;
        break;
    }
    b0 = state[0];
    if (D_801E0550[b0] == 0) {
        func_80005700((s32)arg0);
    }
}
