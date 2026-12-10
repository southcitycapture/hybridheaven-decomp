#include "common.h"


struct obj009Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void gobjReplace(void *a0, void *a1);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern u16 D_80089474[];
extern u8 gBootLogoDesc[];
extern const u8 D_8018D6E0[];
extern const u8 D_8018D6E8[];
extern s16 D_801BBBF4;
extern u16 D_801BBC20;

void obj009Main(struct obj009Main_Struct *arg0, s32 arg1) {

    if ((D_801BBC20 >> 4) & 1) {
        func_8001B204(0, 0x8C, 0x50, D_8018D6E0);
    } else {
        func_8001B204(0, 0x8C, 0x50, D_8018D6E8);
    }
    if (D_80089474[2] & 0xF000) {
        D_801BBBF4 = 0x73;
        func_8012FE50(2, 0x73, 2, 2, 0);
    }
    if ((s32) arg0->unk3C >= 0x1771) {
        gobjReplace(arg0, gBootLogoDesc);
    }
    arg0->unk3C = (u16) (arg0->unk3C + 1);
}
