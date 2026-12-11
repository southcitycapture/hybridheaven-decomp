#include "common.h"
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
f32 demoRandFloat(void);
s32 demo10FallSpriteCreate(f32 arg0, f32 arg1, f32 arg2);


void demo10FallSpritesSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    f32 a;
    f32 b;
    f32 c;
    s32 i;
    s32 j;

    *(f32 *)&gDemo10FallSpriteParams.unk0 = arg0;
    *(f32 *)&gDemo10FallSpriteParams.unk4 = arg1;
    *(f32 *)&gDemo10FallSpriteParams.unk8 = arg2;
    *(f32 *)&gDemo10FallSpriteParams.unkC = arg4;
    *(f32 *)&gDemo10FallSpriteParams.unk10 = arg5;
    *(f32 *)&gDemo10FallSpriteParams.unk14 = arg6;
    *(f32 *)&gDemo10FallSpriteParams.unk18 = arg7;
    for (i = 0; i != 0x1E; i++) {
        a = demoRandFloat() - 0.5f;
        b = demoRandFloat() - 0.5f;
        for (j = 0; j != 2; j++) {
            c = demoRandFloat();
            demo10FallSpriteCreate(arg3 * arg4 * a, (arg1 * arg5) * c, arg3 * arg4 * b);
        }
    }
}
