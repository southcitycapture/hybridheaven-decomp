#include "context.h"

extern u8 D_801E0A48[];
extern u8 func_801DAC30[];
extern u8 D_801DBAD4[];
extern u8 D_801DBAD8[];
extern u8 D_801DBB74[];
extern u8 D_801DBB78[];
extern s32 func_801CC318(void);
extern s32 func_801CC458(s32, s32);
extern s32 func_801CC4C0(s32, s32);

s32 demo26Cut0Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x29, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAC30 + 0x40);
    func_801CC4C0(0, func_801DAC30 + 0x44);
    func_801C2420(0x11D, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DBAD4);
    func_801CC4C0(1, D_801DBAD8);
    func_801C2420(0x11E, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DBB74);
    func_801CC4C0(2, D_801DBB78);
    return 1;
}
