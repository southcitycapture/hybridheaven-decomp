#include "context.h"
extern u8 D_801DB258[];
extern u8 D_801DB25C[];
extern u8 D_801E0A48[];
extern s32 func_801C2420(s32 arg0, void *arg1);
extern s32 func_801CC318(void);
extern s32 func_801CC458(s32, s32);
extern s32 func_801CC4C0(s32, s32);
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];
extern u8 D_801DAF18[];
extern u8 D_801DAF1C[];
extern u8 D_801DAECC[];
extern u8 D_801DB198[];
extern u8 func_801DB190[];


s32 demo01Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DAECC);
    func_801C2420(0x31, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DB198);
    func_801C2420(0x32, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DB258);
    func_801CC4C0(2, D_801DB25C);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, D_801DAF18);
    func_801CC4C0(3, D_801DAF1C);
    return 1;
}
