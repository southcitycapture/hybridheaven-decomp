#include "context.h"

extern s32 D_8038C158();
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801F48C4;
extern f32 D_801F48C8;
extern f32 D_801F48CC;
extern f32 D_801F48D0;
extern f32 D_801F48D4;
extern f32 D_801F48D8;
extern f32 D_801F48DC;

s32 demo07Cut1Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 0.5f, 9.9f, 3.5f, (61.900001525878906f), (11.899999618530273f), 11.0f, -12.5f, (11.600000381469727f), (10.100000381469727f), -18.0f, 12.0f, (11.399999618530273f), (-17.899999618530273f), (86.4000015258789f), 4.0f) != 0) {
        D_8038C158();
        return 0x14;
    }
    return 0x13;
}
