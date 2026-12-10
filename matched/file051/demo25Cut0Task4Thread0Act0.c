#include "context.h"

extern s32 func_801DAC30[];
extern u8 D_801DAC70[];
extern u8 D_801DAC74[];
extern s32 func_801CC318(void);
extern s32 func_801CC458(s32, s32);
extern s32 func_801CC4C0(s32, s32);
extern u8 D_801E0A48[];
extern u8 D_801DAD28[];
extern u8 D_801DAD2C[];
extern u8 D_801DB374[];
extern u8 D_801DB378[];
extern u8 D_801DBAD4[];
extern u8 D_801DBAD8[];

extern s32 func_801C2420(s32, void *);
s32 demo25Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x29, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DAC70);
    func_801CC4C0(0, D_801DAC74);
    func_801C2420(0x2D, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DAD28);
    func_801CC4C0(1, D_801DAD2C);
    func_801C2420(0x148, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB374);
    func_801CC4C0(2, D_801DB378);
    func_801C2420(0x11D, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, D_801DBAD4);
    func_801CC4C0(3, D_801DBAD8);
    return 1;
}
