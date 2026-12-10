#include "context.h"

struct pauseMenuClose_Struct {
    u8 pad0[0xEF0];
    u16 unkEF0;
    u8 pad1[0x1035 - 0xEF2];
    u8 unk1035;
};

extern void joyResetRepeat(s32);
extern void gobjDestroy(s32);
extern void func_8001F6FC(void);
extern void func_80020744();
extern s32 func_80126944(void);
extern s32 func_80148044();
extern void func_801FBB20();

void pauseMenuClose(s32 arg0, s32 arg1) {
    struct pauseMenuClose_Struct *dev;

    msgClearLines(0x1C);
    dev = (struct pauseMenuClose_Struct *) D_801BBBF0;
    dev->unk1035 = 0;
    dev->unkEF0 &= 0xFFEF;
    if (func_80126944() == 0) {
        joyResetRepeat(0);
    }
    D_801BBD58 = 0;
    func_8001F6FC();
    func_80020744(4);
    if (func_80148044() == 0) {
        func_801FBB20();
    }
    gobjDestroy(arg0);
}
