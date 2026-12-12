#include "common.h"


struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};

extern void gobjSetMidProc(void *arg0, void *arg1);
extern struct obj096PlayerScriptStart_StructBBBF0 D_801BBBF0;
extern u8 D_80249CB8;
extern void obj096PlayerScriptWalk();

void obj096PlayerScriptStart(struct obj096PlayerScriptStart_StructArg *arg0, s32 arg1) {
    D_801BBBF0.unkF0C = 0;
    D_801BBBF0.unk198 = -10.0f;
    D_801BBBF0.unk1A0 = 10.0f;
    D_80249CB8 = D_801BBBF0.unk39C;
    D_801BBBF0.unk39C = 0;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x60;
    arg0->unk54 = 1;
    arg0->unk48 = 0.0f;
    arg0->unk40 = 0.0f;
    gobjSetMidProc(arg0, obj096PlayerScriptWalk);
}
