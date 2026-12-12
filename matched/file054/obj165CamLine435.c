#include "context.h"

extern u8 D_80247898[];
extern u8 D_802478D4[];
extern f32 D_80248280;
extern f32 D_80248284;
extern f32 D_80248288;
extern f32 D_8024828C;
extern f32 D_80248290;
extern f32 D_80248294;
extern f32 D_80248298;
extern f32 D_8024829C;
extern void obj165CamLine447();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj165CamLine435(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247898, 0x435, arg0, 0, 2, (0.08958332985639572f), ((-5.699999809265137f)), 13.0f, -3.0f, 4294967296.0f, (0.4000000059604645f), 16.0f, (12.199999809265137f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_802478D4, 0x43A, arg0, 0, 1, 0.0f, ((-3.200000047683716f)), (14.300000190734863f), 27.5f, 0.0f, ((-1.2000000476837158f)), 15.0f, (14.100000381469727f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj165CamLine447);
    }
}
