#include "common.h"

typedef struct a10ScriptFadeInClear_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} a10ScriptFadeInClear_Struct;

extern void func_8001E978(s32, u8, u8, u8, u16, u16, u8, u8);
extern s16 D_80089354;
extern a10ScriptFadeInClear_Struct D_801BBBF0;

void a10ScriptFadeInClear(void) {
    D_80089354 = 2;
    D_801BBBF0.unk164 = 0;
    D_801BBBF0.unk15D = 0;
    func_8001E978(D_801BBBF0.unk1104, 0, 0, 0, 0xF, 0, 2, 0);
}
