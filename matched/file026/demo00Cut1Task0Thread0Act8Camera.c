#include "common.h"
extern s32 D_801FAFD8;
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


extern f32 D_801FBDA0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDA4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDA8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDAC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDB0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDB4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDB8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDBC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDC0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDC4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDC8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDCC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDD0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDD4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDD8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDDC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDE0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDE4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDE8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDEC__load_demo00Cut1Task0Thread0Act8Camera;

s32 demo00Cut1Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    switch (D_801FAFD8) {
    case 0:
        if (D_8038C17C(0.0f, 9.085, 77.8f, 26.5f, -2.3f, 74.8f, 26.7f, -1.4f, 41.3f, 10.6f, 8.4f, 40.8f, 11.9f, 8.7f, 17.3f, 17.3f) != 0) {
            D_8038C158();
            D_801FAFD8 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, 9.085, 73.6f, 16.3f, -0.2f, 73.5f, 17.1f, -0.5f, 40.6f, 16.5f, 7.7f, 40.6f, 17.3f, 7.8f, 10.6f, 10.6f) != 0) {
            D_8038C158();
            return 9;
        }
        break;
    }
    return 8;
}
