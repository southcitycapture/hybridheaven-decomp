#include "common.h"

struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};

extern void gobjSetPausable();
extern s32 kugutuScriptInit(void *, s32);
extern s32 kugutuActorsReady(void);
extern void gobjSetMidProc(s32, void *);
extern u8 D_80257618[];
extern struct obj072StartScript_Struct gGameWork;
extern void obj072ScriptRun(s32 arg0);

void obj072StartScript(s32 arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit(arg0, D_80257618);
    gGameWork.unk1088 = arg0;
    gGameWork.unk10A0 = gGameWork.unk40;
    kugutuActorsReady();
    gobjSetMidProc(arg0, obj072ScriptRun);
}
