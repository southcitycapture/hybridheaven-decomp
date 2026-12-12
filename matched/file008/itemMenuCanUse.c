#include "context.h"

extern s32 itemTargetsOther(u8);
extern u8 battleFighterFacingOpponent(void *);

typedef struct itemMenuCanUse_StructB {
    u8 pad[0x5C];
    u8 *unk5C;
} itemMenuCanUse_StructB;

typedef struct itemMenuCanUse_StructC {
    u8 pad[0x33];
    s8 f : 1;
} itemMenuCanUse_StructC;

typedef struct itemMenuCanUse_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad2[6];
    itemMenuCanUse_StructC *unk98;
    s32 unk9C;
} itemMenuCanUse_Struct;

s32 itemMenuCanUse(itemMenuCanUse_Struct *arg0) {
    itemMenuCanUse_StructC *sp24;
    s32 sp20;
    u8 sp1F;
    u8 sp1E;
    u8 *v;
    void *a0;

    sp24 = arg0->unk98;
    sp20 = arg0->unk9C;
    sp1E = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
    if (gameIsMode11() != 0) {
        return 0;
    }
    if (battleIsActive() == 1) {
        if (*(u8 *)(gGameWork + 0x1030) == 0) {
            a0 = *(void **)(gGameWork + 0xDC);
        } else {
            a0 = *(void **)(gGameWork + 0xEC);
        }
        sp1F = battleFighterFacingOpponent(a0);
        if ((itemTargetsOther(sp1E) != 0) || (itemIsInstantInBattle(sp1E) != 0)) {
            if (sp20 == (s32)gGameWork + 0x44C) {
                v = (*(itemMenuCanUse_StructB **)(gGameWork + 0xDC))->unk5C;
            } else {
                v = (*(itemMenuCanUse_StructB **)(gGameWork + 0xEC))->unk5C;
            }
            if (v[0x9C] == 2) {
                return 0;
            }
            if (sp24->f || (sp1F == 0)) {
                return 0;
            }
        }
    }
    return 1;
}
