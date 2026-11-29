#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void func_800058DC();
typedef struct func_8035F544_Copy { s32 unk0; s32 unk4; s32 unk8; } func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
extern void func_80225664(func_8035F544_Copy *, void *, s32);
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);
#include "ctxfix.h"

typedef struct func_80362234_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80362234_StructArg;

typedef struct func_80362234_StructState {
    u8 pad[0x392];
    u8 unk392;
} func_80362234_StructState;

void func_80362234(func_80362234_StructArg *arg0, s32 arg1) {
    s32 sp34;
    func_80362234_StructState *state;
    func_8035F544_Copy sp24;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (func_80362234_StructState *)D_801BC03C;
    } else {
        state = (func_80362234_StructState *)D_801BC3D8;
    }
    func_80225664((void *)&sp24, arg0, 0x01900157);
    if (func_80011140(arg1, sp34, sp24, 10) != 0) {
        func_800058DC(arg0, func_8036265C);
    }
    state->unk392 = 0;
}
