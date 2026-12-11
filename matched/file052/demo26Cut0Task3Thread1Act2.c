#include "common.h"
extern s32 D_801E57E8;

extern s32 demo26Sprite1137Create(f32, f32, f32, f32, f32, f32, f32, s32);

s32 demo26Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {

    switch (D_801E57E8) {
    case 1: case 2: case 4: case 6: case 7: case 9: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 21: case 22: case 24: case 26: case 27: case 29: case 31:
        break;
    case 0:
        demo26Sprite1137Create(-6.2f, 0.0f, 37.8f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-2.5f, 0.0f, 31.3f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 3:
        demo26Sprite1137Create(9.2f, 0.0f, 35.4f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-8.2f, 0.0f, 41.6f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 5:
        demo26Sprite1137Create(-3.4f, 0.0f, 35.5f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 8:
        demo26Sprite1137Create(3.8f, 0.0f, 31.7f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 10:
        demo26Sprite1137Create(4.1f, 0.0f, 33.1f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-4.4f, 0.0f, 34.2f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 12:
        demo26Sprite1137Create(-0.3f, 0.0f, 34.0f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 20:
        demo26Sprite1137Create(-6.2f, 0.0f, 37.8f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-2.5f, 0.0f, 31.3f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 23:
        demo26Sprite1137Create(9.2f, 0.0f, 35.4f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-8.2f, 0.0f, 41.6f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 25:
        demo26Sprite1137Create(-3.4f, 0.0f, 35.5f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 28:
        demo26Sprite1137Create(3.8f, 0.0f, 31.7f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(3.8f, 0.0f, 32.8f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 30:
        demo26Sprite1137Create(4.1f, 0.0f, 33.1f, 1.0, 1.0, 1.0, 0.5f, 40);
        demo26Sprite1137Create(-4.4f, 0.0f, 34.2f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    case 32:
        demo26Sprite1137Create(-0.3f, 0.0f, 34.0f, 1.0, 1.0, 1.0, 0.5f, 40);
        break;
    }
    if (++D_801E57E8 >= 0x22) {
        return 3;
    }
    return 2;
}
