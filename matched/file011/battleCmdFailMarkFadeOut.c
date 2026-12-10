#include "context.h"




extern s32 camera_delete(u16);
extern void gobjDestroy(void *);
extern s32 D_8023E544;

void battleCmdFailMarkFadeOut(struct battleCmdFailMarkFadeOut_Struct *arg0, s32 arg1) {
    s16 sp2E;
    s16 temp_v1;
    struct battleCmdFailMarkFadeOut_StructA *temp_v0;

    dobjPulseColors((s32) arg0->unk24, 0x300, 4, 1, 3, 3, 0x21);
    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk30->unkB;
        sp2E = temp_v1;
    }
    temp_v1 = sp2E - 0x19;
    if (temp_v1 > 0) {
        temp_v0->unk30->unkB = temp_v1;
        return;
    }
    D_8023E544 = 0;
    camera_delete(4);
    gobjDestroy(arg0);
}
