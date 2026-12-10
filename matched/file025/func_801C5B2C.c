#include "context.h"

typedef struct func_801C5B2C_Struct {
    u8 pad0[0xA4];
    u16 unkA4;
    u16 unkA6;
} func_801C5B2C_Struct;

typedef struct func_801C5B2C_Struct5 {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
} func_801C5B2C_Struct5;

extern u8 gMainSched[];
extern func_801C5B2C_Struct D_800892B0;
extern func_801C5B2C_Struct5 D_801DA518;
extern s32 D_801DA514;

typedef struct func_801C5B2C_Temp_v0 {
    u8 pad0[0x90];
    u16 unk90;
} func_801C5B2C_Temp_v0;

s32 func_801C5B2C(void) {
    func_801C5B2C_Struct5 sp1C;
    func_801C5B2C_Temp_v0 *temp_v0;

    if (*(s32 *) (gMainSched + 0x898) == 0) {
        D_800892B0.unkA6 = 1;
        D_800892B0.unkA4 = 2;
        sp1C = D_801DA518;
        temp_v0 = gobjCreateChild(D_8038D8CC, &sp1C);
        if (temp_v0 == NULL) {
            return 0;
        }
        temp_v0->unk90 = 0;
        D_801DA514 = 1;
        return 1;
    }
    return 0;
}
