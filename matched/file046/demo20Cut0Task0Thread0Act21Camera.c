#include "context.h"

extern f32 D_801EB368;
extern f32 D_801EB36C;
extern f32 D_801EB370;
extern f32 D_801EB374;
extern f32 D_801EB378;

extern void func_8038BE98(f32 arg0);
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);

s32 demo20Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    func_8038BE98((33.29999923706055f));
    demoCamSetEye((0.6000000238418579f), (13.399999618530273f), 78.3f);
    D_8038BD88((2.0999999046325684f), (14.899999618530273f), 100.0f);
    return 0x16;
}
