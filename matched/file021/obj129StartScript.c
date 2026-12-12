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
extern struct obj126StartScript_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable();
extern s32 kugutuScriptInit(void *, s32);
void obj129ScriptWait1(s32 arg0, s32 arg1);
extern u8 D_8024F26C[];
extern s32 kugutuActorsReady(void);

void obj129StartScript(s32 arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit(arg0, D_8024F26C);
    *(s32 *)((u8 *)&gGameWork + 0x1088) = arg0;
    *(s32 *)((u8 *)&gGameWork + 0x10A0) = *(s32 *)((u8 *)&gGameWork + 0x40);
    kugutuActorsReady();
    gobjSetMidProc((void *)arg0, (void *)obj129ScriptWait1);
}
