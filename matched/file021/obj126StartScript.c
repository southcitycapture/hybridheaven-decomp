#include "context.h"
extern void gobjSetMidProc(void *, void *);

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
extern u8 D_80245DFC[];
extern void obj126ScriptBegin(u64 arg0);
extern s32 kugutuScriptInit(void *, s32);

void obj126StartScript(s32 arg0, s32 arg1) {
    if (gGameWork.unk196 == 1) {
        kugutuScriptInit(arg0, D_80245DFC);
        gGameWork.unk1088 = arg0;
        gGameWork.unk10A0 = gGameWork.unk40;
        gobjSetMidProc(arg0, obj126ScriptBegin);
    }
}
