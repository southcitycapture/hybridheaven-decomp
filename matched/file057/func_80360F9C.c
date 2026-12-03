#include "common.h"
#include "common.h"
typedef struct func_80360EF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360EF8_Struct;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void func_800058DC(void *arg0, void *arg1);
void func_8036104C();
extern s32 func_80010550(s32, s32);
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);

typedef struct func_80360F9C_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360F9C_StructArg;

typedef struct func_80360F9C_State {
    u8 pad[0x392];
    u8 unk392;
} func_80360F9C_State;

void func_80360F9C(func_80360F9C_StructArg *arg0, s32 arg1) {
    s32 hit;
    func_80360F9C_State *state;
    s32 temp_a2;
    func_80360EF8_Struct position;

    temp_a2 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (func_80360F9C_State *)D_801BC03C;
    } else {
        state = (func_80360F9C_State *)D_801BC3D8;
    }
    hit = func_80010550(arg1, temp_a2);
    if (hit != 0) {
        func_802256E4(&position, (s32)arg0, 0);
        func_8013A28C(arg1, position);
        func_800058DC(arg0, func_8036104C);
    }
    state->unk392 = 0;
}
