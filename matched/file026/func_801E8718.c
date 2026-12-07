#include "context.h"

extern f32 D_801FC424;
extern f32 D_801FC428;
extern f32 D_801FC42C;
extern f32 D_801FC430;
extern f32 D_801FC434;
extern f32 D_801FC438;
extern f32 D_801FC43C;
extern f32 D_801FC440;

extern const f32 D_801FC424__load_func_801E8718;
extern const f32 D_801FC428__load_func_801E8718;
extern const f32 D_801FC42C__load_func_801E8718;
extern const f32 D_801FC430__load_func_801E8718;
extern const f32 D_801FC434__load_func_801E8718;
extern const f32 D_801FC438__load_func_801E8718;
extern const f32 D_801FC43C__load_func_801E8718;
extern const f32 D_801FC440__load_func_801E8718;
s32 func_801E8718(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x0508189A) != 0) {
        func_8038BD50((D_801FC424__load_func_801E8718), D_801FC428__load_func_801E8718, -10.0f);
        D_8038BD88((D_801FC42C__load_func_801E8718), D_801FC430__load_func_801E8718, -9.2f);
        if (func_801C0B8C(0x05175ADA) != 0) {
            func_8038BD50((D_801FC434__load_func_801E8718), D_801FC438__load_func_801E8718, -15.7f);
            D_8038BD88((D_801FC43C__load_func_801E8718), D_801FC440__load_func_801E8718, -9.2f);
            return 0x10;
        }
        return 0xF;
    }
    return 0xF;
}
