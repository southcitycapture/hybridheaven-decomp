#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_8038C158();
extern f32 D_801E8B18;
extern f32 D_801E8B1C;
extern f32 D_801E8B20;
extern f32 D_801E8B24;
extern f32 D_801E8B28;
extern f32 D_801E8B2C;
extern f32 D_801E8B30;
extern f32 D_801E8B34;
extern f32 D_801E8B38;
extern f32 D_801E8B3C;
extern f32 D_801E8B40;
extern f32 D_801E8B44;
extern f32 D_801E8B48;

s32 demo09Cut0Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, (0.9666671752929688f), 7.0f, 9.9f, (1017.7000122070312f), (4.900000095367432f), (6.199999809265137f), (1017.0999755859375f), (0.4000000059604645f), (16.100000381469727f), (981.2000122070312f), (1.600000023841858f), (15.899999618530273f), (981.0f), (12.300000190734863f), (18.100000381469727f)) != 0) {
        D_8038C158();
        return 0x15;
    }
    return 0x14;
}
