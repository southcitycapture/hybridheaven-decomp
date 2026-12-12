#include "context.h"

struct obj114BlendMotion23_StructB {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj114BlendMotion23_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj114BlendMotion23_StructB *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};


extern s32 obj114FightUpdate();
extern s32 func_8012CE9C(s32, void *, struct obj114BlendMotion23_StructC, s32);
extern s16 randInt(s32);
extern struct obj114BlendMotion23_StructC D_80258F0C;
extern void obj114WaitRestart();

void obj114BlendMotion23(struct obj114BlendMotion23_StructA *arg0, s32 arg1) {
    struct obj114BlendMotion23_StructB *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk2C = (s32) (arg0->unk2C | 0x80);
    if (obj114FightUpdate() == 0) {
        if (func_8012CE9C(arg1, (void *) sp2C, D_80258F0C, 0xA) == 0) {
            func_80010550(arg1, sp2C);
            arg0->unk94 = randInt(0x40);
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, obj114WaitRestart);
        }
    }
}
