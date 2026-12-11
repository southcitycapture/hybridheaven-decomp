#include "common.h"

typedef struct demoCrossFadeBoardCreate_Struct {
    u8 pad0[0xA4];
    u16 unkA4;
    u16 unkA6;
} demoCrossFadeBoardCreate_Struct;
extern demoCrossFadeBoardCreate_Struct D_800892B0;
extern f32 gDemoCrossFadeBoardAlpha;
extern void gobjSetMidProc(void *, void *);
extern s32 gobjCollectDobjs(void *);
typedef struct demoCrossFadeBoardFade_S1 {
    u8 pad[0x90];
    u16 unk90;
} demoCrossFadeBoardFade_S1;
typedef struct demoCrossFadeBoardFade_S3 {
    u8 pad[0x4B];
    u8 unk4B;
} demoCrossFadeBoardFade_S3;
typedef struct demoCrossFadeBoardFade_S2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x0D];
    demoCrossFadeBoardFade_S3 *unk30;
} demoCrossFadeBoardFade_S2;
extern void demoCrossFadeBoardFree();
void demoCrossFadeBoardFade(demoCrossFadeBoardFade_S1 *arg0, demoCrossFadeBoardFade_S2 **arg1) {
    gobjCollectDobjs(arg0);
    (*arg1)->unk30->unk4B = (u32)(2.0f * gDemoCrossFadeBoardAlpha);
    gDemoCrossFadeBoardAlpha -= 1.70000005f;
    if (gDemoCrossFadeBoardAlpha <= 1.5f) {
        (*arg1)->unk22 = 0;
        D_800892B0.unkA6 = 0;
        D_800892B0.unkA4 = 0;
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, demoCrossFadeBoardFree);
    }
}
