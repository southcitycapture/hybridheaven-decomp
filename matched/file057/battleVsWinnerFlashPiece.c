#include "context.h"

struct battleVsWinnerAddSideMark_Struct;
void battleVsWinnerAddSideMark(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1);

struct battleVsWinnerFlashPiece_Struct {
    u8 pad[0xB0];
    s16 unkB0;
};

void battleVsWinnerFlashPiece(struct battleVsWinnerFlashPiece_Struct *arg0, s32 arg1) {
    f32 v;
    u8 t;
    u8 t2;
    battleActionBannerSetBarColor_Inner *p;

    if (arg0->unkB0 < 8) {
        if (func_8001EAD0(arg0->unkB0 << 9) < 0.0f) {
            v = -func_8001EAD0(arg0->unkB0 << 9);
        } else {
            v = func_8001EAD0(arg0->unkB0 << 9);
        }
        t = (u32)(v * 255.0f);
        G->unk4->unk30->unkE = t;
        G->unk4->unk30->unkD = t;
        G->unk4->unk30->unkC = t;
        arg0->unkB0 = arg0->unkB0 + 1;
        return;
    }
    G->unk4->unk30->unkE = 0;
    p = G->unk4->unk30;
    t2 = p->unkE;
    p->unkD = t2;
    G->unk4->unk30->unkC = t2;
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsWinnerAddSideMark);
}
