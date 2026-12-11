#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void demoCamSetFov(f32);

extern f32 D_801FBCD4, D_801FBCD8, D_801FBCDC, D_801FBCE0, D_801FBCE4, D_801FBCE8, D_801FBCEC, D_801FBCF0, D_801FBCF4, D_801FBCF8, D_801FBCFC, D_801FBD00, D_801FBD04, D_801FBD08, D_801FBD0C, D_801FBD10, D_801FBD14, D_801FBD18, D_801FBD1C, D_801FBD20;

extern const f32 D_801FBCD4__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCD8__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCDC__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCE0__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCE4__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCE8__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCEC__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCF0__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCF4__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCF8__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCFC__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD00__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD04__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD08__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD0C__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD10__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD14__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD18__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD1C__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD20__load_demo00Cut1Task0Thread0Act1Camera;
s32 demo00Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;

    if (D_801FAFD8 == 0) goto c0;
    if (D_801FAFD8 == 1) goto c1;
    return 1;
c0:
    a = 21.3f;
    b = 33.3f;
    if (D_8038C17C(0.0f, 9.8f, -15.0f, a, 26.7f, (-15.8f), a, 26.6f, (-19.8f), 12.5f, 0.58f, -19.5f, 12.3f, 0.7f, b, b) != 0) {
        D_8038C158();
        D_801FAFD8 = 1;
    }
    goto end;
c1:
    a = (-18.1f);
    if (D_8038C17C(0.0f, 7.25f, -18.3f, 20.4f, 20.9f, (-19.4f), 19.3f, 21.2f, a, 17.0f, 14.0f, a, 17.0f, 14.0f, 30.0f, 30.0f) != 0) {
        demoCamSetFov(33.3f);
        demoSoundPlay(0x695);
        demoCamSetEye(6.66f, 12.973f, 96.618f);
        D_8038BD88(0.679f, 15.494f, 77.525f);
        return 2;
    }
end:
    return 1;
}
