#include "common.h"
struct obj126StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x196 - 0x44];
    u16 unk196;
    u8 pad2[0x1088 - 0x198];
    s32 unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
};
extern struct obj126StartScript_Struct D_801BBBF0;
extern void gobjSetMidProc(void *, void *);
extern void func_8001F74C();
extern s32 func_80203830(void *, s32);
void obj129ScriptWait1(s32 arg0, s32 arg1);
extern u8 D_8024F26C[];
extern s32 func_8020394C(void);

void obj129StartScript(s32 arg0, s32 arg1) {
    func_8001F74C();
    func_80203830(arg0, D_8024F26C);
    *(s32 *)((u8 *)&D_801BBBF0 + 0x1088) = arg0;
    *(s32 *)((u8 *)&D_801BBBF0 + 0x10A0) = *(s32 *)((u8 *)&D_801BBBF0 + 0x40);
    func_8020394C();
    gobjSetMidProc((void *)arg0, (void *)obj129ScriptWait1);
}
