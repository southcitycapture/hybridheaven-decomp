#include "context.h"

typedef struct demo10FallSpritesSetParams_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} demo10FallSpritesSetParams_Struct;

extern demo10FallSpritesSetParams_Struct gDemo10FallSpriteParams;

void demo10FallSpritesSetParams(demo10FallSpritesSetParams_Struct *arg0) {
    gDemo10FallSpriteParams = *arg0;
}
