#include "common.h"
typedef struct camProjectView_Struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x10];
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} camProjectView_Struct;
f32 camProjectView(camProjectView_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5);


typedef struct camProjectScreen_Struct {
    u8 pad0[8];
    s16 scale[2];
    u8 padC[4];
    s16 offset[2];
} camProjectScreen_Struct;

typedef struct camProjectScreen_StructY {
    u8 pad0[0xA];
    s16 scale[1];
    u8 padC[6];
    s16 offset[1];
} camProjectScreen_StructY;
extern s32 mainIsHiRes(void);

f32 camProjectScreen(camProjectScreen_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 *arg4, f32 *arg5) {
    s32 displayMode;
    f32 result;

    result = camProjectView((camProjectView_Struct *)arg0, arg1, arg2, arg3, arg4, arg5);
    if (result < 0.0f) {
        return result;
    }
    *arg4 = (f32)(((*arg4 * (f32)arg0->scale[0] * 0.75f) + arg0->offset[0]) * 0.25);
    *arg5 = (f32)(((-*arg5 * (f32)((camProjectScreen_StructY *)arg0)->scale[0]) + ((camProjectScreen_StructY *)arg0)->offset[0]) * 0.25);
    displayMode = mainIsHiRes();
    if (displayMode != 0) {
        *arg4 = (f32)((f64)*arg4 * 0.5);
        *arg5 = (f32)((f64)*arg5 * 0.5);
    }
    return result;
}
