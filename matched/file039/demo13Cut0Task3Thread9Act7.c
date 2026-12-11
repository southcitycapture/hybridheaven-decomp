#include "common.h"
extern u8 D_801EB3D0[];
extern u8 D_801EB3D4[];
extern u8 D_801EB3D8[];
extern void demoScriptSpriteCreate(void *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);


extern f32 D_801EB384;
extern f32 D_801EB388;
extern u8 D_801EB3DC[];
extern u8 D_801EB3E0[];
extern u8 D_801EB3E4[];
extern u8 D_801EB3E8[];
extern u8 D_801EB3EC[];
extern u8 D_801EB3F0[];
extern u8 D_801EB3F4[];
extern u8 D_801EB3F8[];
extern u8 D_801EB3FC[];
extern u8 D_801EB400[];
extern u8 D_801EB404[];
extern u8 D_801EB408[];
extern u8 D_801EB40C[];

#define demo13Cut0Task3Thread9Act7_CALL(a, b, c, d, e, f, g, h, i, j, k) \
    do { \
        demoScriptSpriteCreate(a, b, c, d, e, f, g, h, i, j, k); \
    } while (0)

/* Each call but the two at the group starts (D_801EB3D0, D_801EB3E8) is its own do/while(0) block: this sets which
   float constants IDO keeps in saved registers. The same shape as file040 func_801E56D0. */
s32 demo13Cut0Task3Thread9Act7(s32 arg0, s32 arg1)
{
    demoScriptSpriteCreate(D_801EB3D0, -62.0f, 72.0f, -468.0f, 90.0f, 26.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3D4, -37.0f, 50.0f, -485.0f, 0.0f, 0.0f, 63.0f, 2.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3D8, 55.0f, 50.0f, -485.0f, 0.0f, 0.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3DC, 64.0f, 112.0f, -443.0f, 283.0f, 37.0f, 270.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3E0, 64.0f, 25.0f, -450.0f, 270.0f, 39.0f, 270.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3E4, 62.0f, 112.0f, -380.0f, 283.0f, 37.0f, 270.0f, 4.0f, 2.0f, 0, 0);
    demoScriptSpriteCreate(D_801EB3E8, -62.0f, 72.0f, -468.0f, 90.0f, 26.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3EC, 16.0f, 135.0f, -357.0f, 0.0f, 0.0f, 26.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3F0, -67.0f, 72.0f, -378.0f, 90.0f, 27.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3F4, -67.0f, 17.0f, -415.0f, 90.0f, 27.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3F8, -33.0f, 99.0f, -485.0f, 0.0f, 34.0f, 0.0f, 2.0f, 2.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB3FC, 23.0f, 107.0f, -485.0f, 0.0f, 0.0f, 0.0f, 2.0f, 4.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB400, 23.0f, 70.0f, -485.0f, 0.0f, 0.0f, 34.0f, 2.0f, 2.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB404, 69.0f, 28.0f, -414.0f, 0.0f, 270.0f, 0.0f, 2.0f, 4.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB408, 62.0f, 205.0f, -379.0f, 90.0f, 90.0f, 270.0f, 4.0f, 4.0f, 0, 1);
    demo13Cut0Task3Thread9Act7_CALL(D_801EB40C, 29.0f, 45.0f, -356.0f, 0.0f, 0.0f, 153.0f, 2.0f, 4.0f, 0, 1);
    return 8;
}
