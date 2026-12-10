#include "context.h"

extern u8 D_801E0A48[];
extern s32 func_801C2420(s32, void *);
extern s32 func_801CC318(void);
extern s32 func_801CC458(s32, s32);
extern s32 func_801CC4C0(s32, s32);
extern u8 func_801DAE70[];
extern u8 D_801DB314[];
extern u8 D_801DB318[];
extern u8 D_801DB334[];
extern u8 D_801DB338[];
extern u8 D_801DB354[];
extern u8 D_801DB358[];
extern u8 D_801DB164[];
extern u8 D_801DB660[];
extern u8 D_801DB664[];

s32 demo02Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x2F, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB314);
    func_801CC4C0(0, D_801DB318);
    func_801CC458(1, D_801DB334);
    func_801CC4C0(1, D_801DB338);
    func_801CC458(2, D_801DB354);
    func_801CC4C0(2, D_801DB358);
    func_801C2420(0x11C, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(3, func_801DAE70 + 0x5C);
    func_801CC4C0(3, func_801DAE70 + 0x60);
    func_801C2420(0x2B, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(4, D_801DB164);
    func_801C2420(0x11B, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(5, D_801DB660);
    func_801CC4C0(5, D_801DB664);
    return 1;
}
