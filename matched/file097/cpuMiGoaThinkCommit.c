#include "common.h"
struct cpuMiGoaThinkCommit_Obj {
    u8 pad0[0xC];
    struct cpuMiGoaThinkCommit_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMiGoaThinkCommit_Global {
    u8 pad0[0xDC];
    struct cpuMiGoaThinkCommit_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};
extern struct cpuMiGoaThinkCommit_Global D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
extern void cpuMiGoaAttackThink();
struct cpuMiGoaAttackWait_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};
void cpuMiGoaAttackWait(struct cpuMiGoaAttackWait_StructObj *arg0, s32 arg1);


struct cpuMiGoaThinkCommit_StructTarget {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

void cpuMiGoaThinkCommit(struct cpuMiGoaThinkCommit_Obj *arg0, s32 arg1) {
    struct cpuMiGoaThinkCommit_StructTarget *target;
    s32 var_v0;

    if (D_801BBBF0.unkDC == arg0->unkC) {
        target = (struct cpuMiGoaThinkCommit_StructTarget *) D_801BC03C;
    } else {
        target = (struct cpuMiGoaThinkCommit_StructTarget *) D_801BC3D8;
    }
    if (arg0 == D_801BBBF0.unkDC) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    arg0->unk9A = 0;
    if (D_801BBBF0.unk1031 == 5) {
        if (var_v0 != D_801BBBF0.unk1030) {
            target->unk2D8 = arg0->unkA1;
            target->unk2D9 = arg0->unkA2;
            gobjSetMidProc((s32) arg0, (void *) cpuMiGoaAttackWait);
        } else {
            gobjSetMidProc((s32) arg0, (void *) cpuMiGoaAttackThink);
        }
    }
}
