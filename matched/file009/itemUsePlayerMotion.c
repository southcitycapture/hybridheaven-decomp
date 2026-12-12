#include "common.h"

struct itemUsePlayerMotion_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};

struct itemUsePlayerMotion_Outer {
    u8 pad0[0x5C];
    struct itemUsePlayerMotion_Inner *unk5C;
};

struct itemUsePlayerMotion_Global {
    u8 pad0[0x4C];
    u16 unk4C;
};

extern void gobjSetMidProc(void *, void *);
extern s32 motionSeqStepFighter(s32, s32, u8);
extern void itemUsePlayerEnd();
extern u8 D_801BCC25;
extern u8 D_801E4070[];
extern struct itemUsePlayerMotion_Global *D_801E4080;

void itemUsePlayerMotion(struct itemUsePlayerMotion_Outer *arg0, s32 arg1) {
    struct itemUsePlayerMotion_Inner *temp_v0;

    temp_v0 = arg0->unk5C;
    if (D_801BCC25 == 1) {
        motionSeqStepFighter(arg0, arg1, 0);
        if (temp_v0->unk7C == D_801E4070 && temp_v0->unk80 == 0) {
            D_801E4080->unk4C = D_801E4080->unk4C | 0x8000;
            D_801BCC25 = 0;
            gobjSetMidProc(arg0, itemUsePlayerEnd);
        }
    }
}
