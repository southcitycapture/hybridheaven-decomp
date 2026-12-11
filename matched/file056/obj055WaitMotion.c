#include "context.h"

struct obj055WaitMotion_Inner {
    u8 pad0[0x10];
    s32 unk10;
};

struct obj055WaitMotion_Sub {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055WaitMotion_Struct {
    u8 pad0[0x38];
    struct obj055WaitMotion_Inner *unk38;
    u8 pad3C[0x20];
    struct obj055WaitMotion_Sub *unk5C;
};

extern s32 messengerMotionStep(void *, s32, s32, s32);
extern void obj055WaitPlayer();

void obj055WaitMotion(struct obj055WaitMotion_Struct *arg0, s32 arg1) {
    struct obj055WaitMotion_Sub *sp1C;

    sp1C = arg0->unk5C;
    if (messengerMotionStep(arg0, arg1, 0, ((u32) arg0->unk38->unk10 >> 8) & 0xFF) == 0) {
        sp1C->unk78 = 1;
        gobjSetMidProc(arg0, &obj055WaitPlayer);
    }
}
