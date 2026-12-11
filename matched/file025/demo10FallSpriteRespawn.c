#include "context.h"
extern demo10FallSpritesSetParams_Struct gDemo10FallSpriteParams;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));

struct demo10FallSpriteRespawn_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
};

struct demo10FallSpriteRespawn_Outer {
    u8 pad0[0x30];
    struct demo10FallSpriteRespawn_Inner *unk30;
};

extern void demo10FallSpriteMain();

void demo10FallSpriteRespawn(void *arg0, void **arg1) {
    struct demo10FallSpriteRespawn_Inner *temp_v1;
    s32 temp_v0;

    temp_v1 = ((struct demo10FallSpriteRespawn_Outer *) *arg1)->unk30;
    temp_v0 = temp_v1->unk4B;
    temp_v0 -= 8;
    if (temp_v0 < 0) {
        temp_v1->unk8 = ((f32 *) &gDemo10FallSpriteParams)[4] * ((f32 *) &gDemo10FallSpriteParams)[1];
        ((struct demo10FallSpriteRespawn_Outer *) *arg1)->unk30->unk4B = 0x80;
        gobjSetMidProc(arg0, demo10FallSpriteMain);
        return;
    }
    temp_v1->unk4B = temp_v0;
}
