#include "context.h"

struct cpuMiGoaAttackWait_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};

extern s32 battleFighterFacingInArc();
extern u8 D_801BCC21;
struct cpuMiGoaThinkCommit_Obj;
void cpuMiGoaThinkCommit(struct cpuMiGoaThinkCommit_Obj *arg0, s32 arg1);

void cpuMiGoaAttackWait(struct cpuMiGoaAttackWait_StructObj *arg0, s32 arg1) {
    s32 result;
    s16 flags;
    s32 value;

    value = arg0->unkC;
    result = battleFighterFacingInArc(value, arg0->unkC);
    if (D_801BCC21 == 6) {
        gobjSetMidProc((s32)arg0, cpuMiGoaThinkCommit);
        return;
    }
    if ((result != 0) && !(arg0->unk9A & 0x80)) {
        gobjSetMidProc((s32)arg0, cpuMiGoaAttackThink);
        return;
    }
    if (result == 0) {
        flags = arg0->unk9A;
        if (flags & 0x80) {
            arg0->unk9A = flags ^ 0x80;
            gobjSetMidProc((s32)arg0, cpuMiGoaAttackThink);
        }
    }
}
