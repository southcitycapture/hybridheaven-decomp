#include "common.h"
struct battleVsBlinkMarkAddSprite_Struct1 {
    u8 pad[0x44];
    s32 unk44;
};
struct battleVsBlinkMarkAddSprite_Struct0 {
    u16 *unk0;
    struct battleVsBlinkMarkAddSprite_Struct1 *unk4;
};
extern struct battleVsBlinkMarkAddSprite_Struct0 *D_80172574;
struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;
extern f32 mathSinTbl13(s16);
void dobjCreateCount(void *a0, void *a1, s32 a2);

extern u16 D_801BBC20;
struct battleBodyStatusAddPiece_Struct {
    s16 x, y, w, h;
    u8 r, g, b, a, r2, g2, b2, a2;
    s16 mode, flags;
    u8 pad14[4];
    u16 texture;
    u8 pad1A[2];
    s32 image;
    u8 pad20[8];
    s16 w2, h2, u, v, w3, h3;
    u8 pad34[4];
};
enum battleBodyStatusAddPiece_StructPiece { CAP, CENTER, LEFT, RIGHT, LOWER_LEFT, LOWER_RIGHT };
#define PULSE (mathSinTbl13(D_801BBC20 << 7) * 255.0f)
void battleBodyStatusAddPiece(arg0, arg1, arg2, arg3, arg4, arg5)
    void *arg0; s16 arg1; s16 arg2; u8 arg3; s32 arg4; u8 *arg5;
{
    struct battleVsBlinkMarkAddSprite_Struct0 **tex = &D_80172574;
    struct battleBodyStatusAddPiece_Struct sp;
    s32 index = arg3;
    switch (index) {
    case CAP: sp.x = arg1; sp.y = arg2; break;
    case CENTER: sp.x = arg1 + 4; sp.y = arg2 + 8; break;
    case LEFT: sp.x = arg1; sp.y = arg2 + 8; break;
    case RIGHT: sp.x = arg1 + 8; sp.y = arg2 + 8; break;
    case LOWER_LEFT: sp.x = arg1; sp.y = arg2 + 16; break;
    case LOWER_RIGHT: sp.x = arg1 + 8; sp.y = arg2 + 16; break;
    }
    if ((u32)arg3 < CENTER) {
        sp.w3 = sp.w = sp.w2 = 16;
        sp.h3 = sp.h = sp.h2 = 8;
    } else {
        sp.w3 = sp.w = sp.w2 = 8;
        sp.h3 = sp.h = sp.h2 = 16;
    }
    switch ((u8)arg4) {
    case 0: sp.r = 255; sp.g = 255; sp.b = 255; break;
    case 1:
        sp.r = 255;
        if (PULSE < 0.0f) sp.g = (u32)-PULSE;
        else sp.g = (u32)PULSE;
        if (PULSE < 0.0f) sp.b = (u32)-PULSE;
        else sp.b = (u32)PULSE;
        break;
    case 2:
        sp.r = 128;
        sp.g = 0;
        sp.b = 255;
        break;
    case 3: sp.r = 0; sp.g = 0; sp.b = 255; break;
    }
    sp.a = 255;
    sp.r2 = 0; sp.g2 = 0; sp.b2 = 0;
    sp.a2 = 255;
    sp.mode = 38; sp.flags = 0;
    sp.texture = *(*tex)->unk0;
    sp.image = ((s32 *)(*tex)->unk4)[(u16)index];
    sp.v = sp.u = 0;
    gSpriteDobjDesc.unkC = (s16 *)&sp;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg5);
}
