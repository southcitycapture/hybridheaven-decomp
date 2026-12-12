#include "context.h"

struct battleGrowTechSkillOnUse_Ent {
    s16 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
};
struct battleGrowTechSkillOnUse_Struct {
    u8 pad0[0xAA];
    struct battleGrowTechSkillOnUse_Ent ent[1];
};
extern s32 battleTechSkillGrowthAllowed(void *, u8);

void battleGrowTechSkillOnUse(void) {
    struct battleGrowTechSkillOnUse_Struct *p;
    u8 *P;
    u8 i;

    if (gGameWork[0x1030] == 0) {
        p = (struct battleGrowTechSkillOnUse_Struct *)&D_801BC03C;
    } else {
        p = (struct battleGrowTechSkillOnUse_Struct *)&D_801BC3D8;
    }
    P = (u8 *)p;
    if (*(u16 *)(gGameWork + 0x2C) != 0xA && *(u16 *)(gGameWork + 0x2C) != 0xB && *(u16 *)(gGameWork + 0x2C) != 0xF) {
        i = P[0x2D9];
        if (p->ent[i].a < 0xFF) {
            if (battleTechSkillGrowthAllowed(p, i)) {
                if (P == gGameWork + 0x7E8) {
                    p->ent[P[0x2D9]].a++;
                } else if (P[0x2D9] >= 0x52) {
                    p->ent[P[0x2D9]].a++;
                } else if (*(u16 *)(P + 0x300) >= 0x64) {
                    p->ent[P[0x2D9]].a++;
                } else {
                    gTechSkillGrowth[P[0x2D9]] += *(u16 *)(P + 0x300);
                    if (gTechSkillGrowth[P[0x2D9]] >= 0x64) {
                        gTechSkillGrowth[P[0x2D9]] -= 0x64;
                        p->ent[P[0x2D9]].a++;
                    }
                }
            }
        }
        if (P[0x2D8] != 0xA && P[0x2D8] != 9) {
            if (p->ent[P[0x2D9]].b < 0xFF) {
                p->ent[P[0x2D9]].b++;
            }
        }
    }
}
