#include "common.h"
struct func_80220F60_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct func_80220F60_Struct D_801BBBF0;
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_8021E59C_Dev;
#define DEV ((func_8021E59C_Dev *)&D_801BBBF0)
struct func_8021F9C8_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct func_8021F9C8_Struct D_801BC03C;
extern struct func_8021F9C8_Struct D_801BC3D8;
extern void func_800058DC(s32 arg0, void *arg1);
extern void func_802237B0(s32, s32);

extern void func_80005700();
extern s32 func_8037FFF0();
extern s32 func_80129554();
extern u8 func_80127014[];
typedef struct {
    u8 pad0[0x30];
    u8 x : 1;
    u8 f : 2;
    u8 y : 5;
} func_80222FD8_Struct;
typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[4];
    s32 unk64;
} func_80222FD8_StructActor;
#define ACTOR ((func_80222FD8_StructActor *)arg0)

void func_80222FD8(struct func_8021F9C8_Actor__func_80222E84 *arg0, s32 arg1) {
    func_8021E59C_Dev *dev = DEV;
    u8 *a3;
    u8 *v0;
    u8 t;
    s32 r;
extern void func_802237B0();

    s32 dc = dev->unkDC;
    s32 p5c = ACTOR->unk5C;

    if ((s32)arg0 == dc) {
        a3 = (u8 *)&D_801BC03C;
    } else {
        a3 = (u8 *)&D_801BC3D8;
    }
    if ((s32)arg0 != dc) {
        v0 = (u8 *)&D_801BC03C;
    } else {
        v0 = (u8 *)&D_801BC3D8;
    }
    t = *(u16 *)(p5c + 0xE) & 0xFF;
    if (D_801BBBF0.unk1031 != 0xF) {
        func_802237B0(arg0, 0, &D_801BBBF0, a3);
        if ((v0[0x30] & 1) != 1) {
            if (t == 0xF4 || t == 0xF5 || t == 0xF6) {
                r = func_8037FFF0(arg0);
            } else {
                r = func_80129554(arg0, 0xFF, 0x40, a3);
            }
            if (r & 0xFF) {
                ((func_80222FD8_Struct *)a3)->f = 3;
                if (ACTOR->unk64 != 0) {
                    func_80005700(ACTOR->unk64);
                    ACTOR->unk64 = 0;
                }
                func_800058DC((s32)arg0, func_80127014);
            }
        }
    }
}
