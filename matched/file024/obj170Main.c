#include "context.h"

extern void battleModeAddHandicap(u8, s8);
extern void battleModeSetCreature(u8, u16);
extern void vsStageSelectInit(s32, void *);
extern s8 D_801CD0C8[];
extern func_801C659C_Obj *D_801CFD80[];

void obj170Main(void *arg0, s32 arg1) {
    u8 i;
    s32 v;

    if (vsSelectBothConfirmed() != 0) {
        i = 0;
        do {
            D_801CFD80[i]->unk30->unk10 += 0x155;
            v = D_801CFD80[i]->unk30->unk10;
            if (v > 0x2000) {
                D_801CFD80[i]->unk30->unk10 = 0x2000;
                i = 0;
                do {
                    battleModeSetCreature(i, D_801CFDAC[i]);
                    battleModeAddHandicap(i, D_801CD0C8[i]);
                    i++;
                } while (i < 2);
                D_800058DC(arg0, vsStageSelectInit);
            }
            i++;
        } while (i < 2);
        vsPanelsSetAlpha();
        vsTextSlotsClear();
    }
}
