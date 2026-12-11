#include "context.h"

typedef struct demoCrossFadeBoardCreate_Struct {
    u8 pad0[0xA4];
    u16 unkA4;
    u16 unkA6;
} demoCrossFadeBoardCreate_Struct;

typedef struct demoCrossFadeBoardCreate_Struct5 {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
} demoCrossFadeBoardCreate_Struct5;

extern u8 gMainSched[];
extern demoCrossFadeBoardCreate_Struct D_800892B0;
extern demoCrossFadeBoardCreate_Struct5 D_801DA518;
extern s32 gDemoCrossFadeBoardActive;

typedef struct demoCrossFadeBoardCreate_Temp_v0 {
    u8 pad0[0x90];
    u16 unk90;
} demoCrossFadeBoardCreate_Temp_v0;

s32 demoCrossFadeBoardCreate(void) {
    demoCrossFadeBoardCreate_Struct5 sp1C;
    demoCrossFadeBoardCreate_Temp_v0 *temp_v0;

    if (*(s32 *) (gMainSched + 0x898) == 0) {
        D_800892B0.unkA6 = 1;
        D_800892B0.unkA4 = 2;
        sp1C = D_801DA518;
        temp_v0 = gobjCreateChild(D_8038D8CC, &sp1C);
        if (temp_v0 == NULL) {
            return 0;
        }
        temp_v0->unk90 = 0;
        gDemoCrossFadeBoardActive = 1;
        return 1;
    }
    return 0;
}
