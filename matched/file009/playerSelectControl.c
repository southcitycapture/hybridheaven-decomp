#include "context.h"

struct playerSelectControl_Inner {
    u8 pad[0x18];
    u16 unk18;
};

struct playerSelectControl_Outer {
    u8 pad[0x5C];
    struct playerSelectControl_Inner *unk5C;
};

extern u16 D_801BCAE0;
extern u8 D_8013ADD4[];
extern u8 D_801C1970[];
extern u8 D_801E5010[];
extern void playerResumeStart();
extern void battleFighterInit();

void playerSelectControl(struct playerSelectControl_Outer *arg0, s32 arg1) {
    struct playerSelectControl_Inner *temp_v1;
    s32 temp_v0;

    temp_v1 = arg0->unk5C;
    temp_v0 = temp_v1->unk18 & 0x3000;
    if (temp_v0 == 0) {
        goto case0;
    }
    if (temp_v0 == 0x1000) {
        goto case1000;
    }
    if (temp_v0 == 0x2000) {
        return;
    }
    if (temp_v0 != 0x3000) {
        goto deflt;
    }
    goto case3000;
case0:
    if (D_801BCAE0 & 0x40) {
        gobjSetMidProc(arg0, playerResumeStart);
        return;
    }
    gobjSetMidProc(arg0, D_801E5010);
    return;
case1000:
    gobjSetMidProc(arg0, battleFighterInit);
    return;
case3000:
    gobjSetMidProc(arg0, D_801C1970);
    return;
deflt:
    gobjSetMidProc(arg0, D_8013ADD4);
}
