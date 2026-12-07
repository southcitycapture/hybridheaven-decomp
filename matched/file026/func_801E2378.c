#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8038BE98(f32);

extern f32 D_801FBCD4, D_801FBCD8, D_801FBCDC, D_801FBCE0, D_801FBCE4, D_801FBCE8, D_801FBCEC, D_801FBCF0, D_801FBCF4, D_801FBCF8, D_801FBCFC, D_801FBD00, D_801FBD04, D_801FBD08, D_801FBD0C, D_801FBD10, D_801FBD14, D_801FBD18, D_801FBD1C, D_801FBD20;

extern const f32 D_801FBCD4__load_func_801E2378;
extern const f32 D_801FBCD8__load_func_801E2378;
extern const f32 D_801FBCDC__load_func_801E2378;
extern const f32 D_801FBCE0__load_func_801E2378;
extern const f32 D_801FBCE4__load_func_801E2378;
extern const f32 D_801FBCE8__load_func_801E2378;
extern const f32 D_801FBCEC__load_func_801E2378;
extern const f32 D_801FBCF0__load_func_801E2378;
extern const f32 D_801FBCF4__load_func_801E2378;
extern const f32 D_801FBCF8__load_func_801E2378;
extern const f32 D_801FBCFC__load_func_801E2378;
extern const f32 D_801FBD00__load_func_801E2378;
extern const f32 D_801FBD04__load_func_801E2378;
extern const f32 D_801FBD08__load_func_801E2378;
extern const f32 D_801FBD0C__load_func_801E2378;
extern const f32 D_801FBD10__load_func_801E2378;
extern const f32 D_801FBD14__load_func_801E2378;
extern const f32 D_801FBD18__load_func_801E2378;
extern const f32 D_801FBD1C__load_func_801E2378;
extern const f32 D_801FBD20__load_func_801E2378;
s32 func_801E2378(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;

    if (D_801FAFD8 == 0) goto c0;
    if (D_801FAFD8 == 1) goto c1;
    return 1;
c0:
    a = D_801FBCD4__load_func_801E2378;
    b = D_801FBCD8__load_func_801E2378;
    if (D_8038C17C(0.0f, D_801FBCDC__load_func_801E2378, -15.0f, a, D_801FBCE0__load_func_801E2378, (D_801FBCE4__load_func_801E2378), a, D_801FBCE8__load_func_801E2378, (D_801FBCEC__load_func_801E2378), 12.5f, D_801FBCF0__load_func_801E2378, -19.5f, D_801FBCF4__load_func_801E2378, D_801FBCF8__load_func_801E2378, b, b) != 0) {
        D_8038C158();
        D_801FAFD8 = 1;
    }
    goto end;
c1:
    do { a = (D_801FBCFC__load_func_801E2378); } while (0);
    if (D_8038C17C(0.0f, 7.25f, -18.3f, 20.4f, D_801FBD00__load_func_801E2378, (D_801FBD04__load_func_801E2378), D_801FBD08__load_func_801E2378, D_801FBD0C__load_func_801E2378, a, 17.0f, 14.0f, a, 17.0f, 14.0f, 30.0f, 30.0f) != 0) {
        func_8038BE98(D_801FBD10__load_func_801E2378);
        func_8038D28C(0x695);
        func_8038BD50(D_801FBD14__load_func_801E2378, D_801FBD18__load_func_801E2378, 96.618f);
        D_8038BD88(D_801FBD1C__load_func_801E2378, D_801FBD20__load_func_801E2378, 77.525f);
        return 2;
    }
end:
    return 1;
}
