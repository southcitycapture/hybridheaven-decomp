#include "context.h"

typedef struct wipeFadeMain_Struct30 {
    u8 pad[0x4B];
    u8 unk4B;
} wipeFadeMain_Struct30;
typedef struct wipeFadeMain_Struct24 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    wipeFadeMain_Struct30 *unk30;
} wipeFadeMain_Struct24;
typedef struct wipeFadeMain_Struct {
    u8 pad[0x24];
    wipeFadeMain_Struct24 *unk24;
    u8 pad2[0x68];
    u16 unk90;
    u8 pad3[2];
    f32 unk94;
} wipeFadeMain_Struct;
struct wipeFadeFreeGfx_Struct;
void wipeFadeFreeGfx(struct wipeFadeFreeGfx_Struct *arg0, s32 arg1);

void wipeFadeMain(wipeFadeMain_Struct *arg0, s32 arg1) {
    arg0->unk24->unk30->unk4B = (u32)(arg0->unk94 * (f32)2.0);
    arg0->unk94 = arg0->unk94 - (1.7);
    if (arg0->unk94 <= 1.5) {
        arg0->unk24->unk22 = 0;
        D_80089356 = 0;
        arg0->unk90 = 5;
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeFadeFreeGfx);
    }
}
