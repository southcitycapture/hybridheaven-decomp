#include "common.h"

extern void func_800058DC(void *arg0, void *arg1);

extern s32 func_80133A24();
extern void *func_801505AC();
extern void obj133Main(s32 arg0, s32 arg1);

typedef struct func_802408F0_Temp_v0 {
    u8 pad0[0xA5];
    u8 unkA5;
} func_802408F0_Temp_v0;
void func_802408F0(s32 arg0, s32 arg1) {
    func_802408F0_Temp_v0 *temp_v0;

    func_80133A24(0x164);
    func_80133A24(0x165);
    func_80133A24(0x166);
    func_80133A24(0x167);
    if ((func_80133A24(0x164) != 0) && (func_80133A24(0x165) != 0) && (func_80133A24(0x166) != 0) && (func_80133A24(0x167) != 0)) {
        temp_v0 = func_801505AC(0);
        if (temp_v0 != NULL) {
            temp_v0->unkA5 = 1;
            func_800058DC((void *)arg0, (void *)&obj133Main);
        }
    }
}


void obj133Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern s32 func_801C3D90();
extern void obj173Main();

typedef struct obj173Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj173Init_Arg0;
void obj173Init(obj173Init_Arg0 *arg0, s32 arg1) {
    if (func_801C3D90() != 0) {
        arg0->unk3C = 0;
        func_800058DC(arg0, obj173Main);
    }
}


typedef struct { u8 pad[4]; f32 v; } obj173Main_StructB;
typedef struct { u8 pad[0x2C]; obj173Main_StructB *p; } obj173Main_StructA;
typedef struct { u8 pad0[4]; u16 h; u8 pad1[0xDA]; obj173Main_StructA *a; } obj173Main_Struct;
extern obj173Main_Struct D_801BBBF0;
void func_80240A68(s32 arg0, s32 arg1);
extern void func_80020718(s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);

void obj173Main(s32 arg0, s32 arg1) {
    if (96.0f < D_801BBBF0.a->p->v) {
        func_80020718(0xA);
        D_801BBBF0.h = 0x1E;
        func_8012FE50(0x10, D_801BBBF0.h, 1, 1, 0);
        func_800058DC((void *)arg0, func_80240A68);
    }
}


void func_80240A68(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


/* Readonly diagnostics, formerly D_80242A00.s. */
const u8 D_80242A00[0x8C] =
    "door demo kidou jyoutai come %x %x %x\n\000\000"
    "door demo kidou jyoutai come\n\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\241\343\243\267\241\274\243\262\245\271\245\355\241\274\245\327\244\316\245\271\245\306\241\274\245\270\300\332\302\330\264\306\273\353\241\344\n\000\000\000"
    "\241\343\245\271\245\355\241\274\245\327\300\332\302\330\241\344\n\000\000";
