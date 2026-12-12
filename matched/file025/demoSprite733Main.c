#include "context.h"

extern s32 D_801DA304[];

void demoSprite733Main(u8 *arg0, struct demo00Sprite170Main_Struct **arg1) {
    u32 idx;
    struct demo00Sprite170Main_Struct **p = arg1;
    idx = (u32)(((f32)*(u16 *)(arg0 + 0xB0) / (f32)*(u16 *)(arg0 + 0xA8)) * 20.0f) % 20U;
    kindGetSegAddr(arg0, (*p)->unk30 + 0x40, 0x2DD, D_801DA304[idx]);
    *(u16 *)(arg0 + 0xB0) += 1;
    if (*(u16 *)(arg0 + 0xB0) >= *(u16 *)(arg0 + 0xA8)) {
        gobjDestroy(arg0);
    }
}
