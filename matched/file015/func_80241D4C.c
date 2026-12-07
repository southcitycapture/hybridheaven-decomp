#include "common.h"

extern void func_800058DC(void *, void *);
extern s32 func_801C3044(void);
extern u8 func_80242A54[];
extern void func_8024315C(void *, s32);
extern void func_8024443C(void *, s32);

typedef struct func_80241D4C_Struct { s16 a; s16 pad; s32 b; f32 c; s32 d[5]; } func_80241D4C_Struct;
typedef struct func_80241D4C_Arg { u8 pad0[0x3C]; u16 unk3C; } func_80241D4C_Arg;
extern u8 func_80241DD0[];
extern void func_801C2F0C(s32, void *, void *);

void func_80241D4C(func_80241D4C_Arg *arg0, s32 arg1) {
    func_80241D4C_Struct s;

    if (((arg0->unk3C++ < 0x1E) ^ 1) && func_801C3044() == 0) {
        s.a = 0x1000;
        s.b = 0x04100044;
        s.c = 6.0f;
        func_801C2F0C(4, &s, arg0);
        func_800058DC(arg0, func_80241DD0);
    }
}
