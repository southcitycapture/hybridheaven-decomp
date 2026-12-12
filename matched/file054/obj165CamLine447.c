#include "common.h"
#define ZZC2(a, b) a##b
#define ZZC(a, b) ZZC2(a, b)
extern void gobjSetMidProc(void *, void (*)(void));
void obj165CamLine459(void *arg0, s32 arg1);

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f32 D_802482A0;
extern f32 D_802482A4;
extern f32 D_802482A8;
extern f32 D_802482AC;
extern f32 D_802482B0;
extern f32 D_802482B4;
extern f32 D_802482B8;
extern f32 D_802482BC;
extern f32 D_802482C0;
extern f32 D_802482C4;
extern f32 D_802482C8;
extern f32 D_802482CC;
extern u8 D_80247910[];
extern u8 D_8024794C[];

void obj165CamLine447(void *arg0, s32 arg1) {
    if (camera_changeEX(D_80247910, 0x447, arg0, 0, 2, (0.05691666528582573f), (-3.200000047683716f), (17.700000762939453f), (27.200000762939453f), 4294967296.0f, (-1.2999999523162842f), (15.699999809265137f), (13.899999618530273f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_8024794C, 0x44C, arg0, 0, 1, 0.0f, (-6.199999809265137f), 16.399999618530273f, (-11.600000381469727f), 0.0f, (-1.2000000476837158f), (17.700000762939453f), -33.0f, 0.0f, 16.399999618530273f, -1, -1);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine459);
    }
}
