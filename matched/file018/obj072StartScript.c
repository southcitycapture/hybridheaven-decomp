#include "common.h"

struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};

extern void func_8001F74C();
extern s32 func_80203830(void *, s32);
extern s32 func_8020394C(void);
extern void gobjSetMidProc(s32, void *);
extern u8 D_80257618[];
extern struct obj072StartScript_Struct D_801BBBF0;
extern void obj072ScriptRun(s32 arg0);

void obj072StartScript(s32 arg0, s32 arg1) {
    func_8001F74C();
    func_80203830(arg0, D_80257618);
    D_801BBBF0.unk1088 = arg0;
    D_801BBBF0.unk10A0 = D_801BBBF0.unk40;
    func_8020394C();
    gobjSetMidProc(arg0, obj072ScriptRun);
}
