#include "context.h"

typedef struct battleDownEvadeRoll_Struct6 { s32 w[2][3]; } battleDownEvadeRoll_Struct6;


struct battleDownEvadeRoll_Obj {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x2D9 - 0x34];
    u8 unk2D9;
};

extern battleDownEvadeRoll_Struct3 D_80387AFC;
extern battleDownEvadeRoll_Struct6 D_80387B08;
extern void battleDownEvadeGetUp(struct battleDownEvadeRoll_Arg *arg0, s32 arg1);
extern void battleFighterSetCamFollow(void *, s32);
extern void battlePlaySoundAtObj(void *, u16, f32);
extern s32 motionBlendToAll(s32, s32, battleDownEvadeRoll_Struct3, s32);

void battleDownEvadeRoll(struct battleDownEvadeRoll_Arg *arg0, s32 arg1) {
    s32 sp5C;
    struct battleDownEvadeRoll_Obj *sp58;
    battleDownEvadeRoll_Struct3 sp4C;
    battleDownEvadeRoll_Struct6 sp34;
    s32 v;

    sp5C = arg0->unk5C;
    if ((s32) arg0 == D_801BBCCC) {
        sp58 = (struct battleDownEvadeRoll_Obj *) D_801BC03C;
    } else {
        sp58 = (struct battleDownEvadeRoll_Obj *) D_801BC3D8;
    }
    sp4C = D_80387AFC;
    sp34 = D_80387B08;
    {
        struct { u8 g; u8 h; u8 f; } s2;
#define sp2E s2.f
        sp2E = 0;
        battleFighterSetCamFollow(arg0, 1);
        if (sp58->unk2D9 == 0) {
            sp2E = 1;
        }
        v = (((u32) (sp58->unk30 << 0xB) >> 0x1E) - 1) & 0xFF;
        if (v >= 3) {
            v = 2;
        }
        sp4C.w[0] = sp34.w[sp2E][v];
    }
    if (motionBlendToAll(arg1, sp5C, sp4C, 3) != 0) {
        if ((arg0->unk36 == 0xF6) || (arg0->unk36 == 0xF4) || (arg0->unk36 == 0xF5)) {
            battlePlaySoundAtObj(arg0, 0x230, 1.0f);
        }
        gobjSetMidProc((s32) arg0, (void *) battleDownEvadeGetUp);
    }
}
