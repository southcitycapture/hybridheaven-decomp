#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801FBF78;
extern f32 D_801FBF7C;
extern f32 D_801FBF80;
extern f32 D_801FBF84;
extern f32 D_801FBF88;
extern f32 D_801FBF8C;
extern f32 D_801FBF90;
extern f32 D_801FBF94;
extern f32 D_801FBF98;
extern f32 D_801FBF9C;

extern const f32 D_801FBF78__load_func_801E33C4;
extern const f32 D_801FBF7C__load_func_801E33C4;
extern const f32 D_801FBF80__load_func_801E33C4;
extern const f32 D_801FBF84__load_func_801E33C4;
extern const f32 D_801FBF88__load_func_801E33C4;
extern const f32 D_801FBF8C__load_func_801E33C4;
extern const f32 D_801FBF90__load_func_801E33C4;
extern const f32 D_801FBF94__load_func_801E33C4;
extern const f32 D_801FBF98__load_func_801E33C4;
extern const f32 D_801FBF9C__load_func_801E33C4;
s32 func_801E33C4(s32 arg0, s32 arg1) {
    f32 a = D_801FBF78__load_func_801E33C4;
    f32 b = (D_801FBF7C__load_func_801E33C4);
    if (D_8038C17C(0.0f, 4.0f, a, 17.8f, D_801FBF80__load_func_801E33C4, D_801FBF84__load_func_801E33C4, D_801FBF88__load_func_801E33C4, D_801FBF8C__load_func_801E33C4, D_801FBF90__load_func_801E33C4, D_801FBF94__load_func_801E33C4, b, D_801FBF98__load_func_801E33C4, a, b, 40.0f, D_801FBF9C__load_func_801E33C4) != 0) {
        return 0xE;
    }
    return 0xD;
}
