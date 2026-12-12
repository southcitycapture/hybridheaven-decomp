#include "context.h"

extern void func_80020744(s32 arg0);
extern s32 D_801BCCF0;

extern void func_8001E978(s32, u8, u8, u8, u16, u16, u8, u8);
void obj155ScriptFadeOut(void) {
    func_80020744(7);
    func_8001E978(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}
