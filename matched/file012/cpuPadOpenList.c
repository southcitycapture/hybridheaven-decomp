#include "context.h"

struct cpuPadOpenList_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};
struct cpuPadOpenList_S34 {
    u8 pad0[0xC];
    s16 unkC;
};
struct cpuPadOpenList_Struct {
    u8 pad0[0x2C];
    struct cpuPadOpenList_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadOpenList_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void battleCmdOpenHook();
extern u8 battleCmdTopMenu[];
extern u8 cpuPadPickMenu[];

extern void gobjSetMidProc(void *, s32);
void cpuPadOpenList(struct cpuPadOpenList_Struct *arg0, s32 arg1) {
    struct cpuPadOpenList_S2C *s = arg0->unk2C;
    struct cpuPadOpenList_S34 *p = arg0->unk34;
    u8 *c = &arg0->unk42;

    if (s->unk1C !=(void *)battleCmdTopMenu) {
        battleCmdOpenHook();
        return;
    }
    *c += 1;
    if (*c >= 0x15) {
        *c = 0;
        p->unkC = 0x100;
        gobjSetMidProc((s32)arg0, cpuPadPickMenu);
    }
}
