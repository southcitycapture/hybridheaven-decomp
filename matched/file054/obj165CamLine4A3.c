#include "context.h"

extern u8 D_80247B68[];
extern u8 D_80247BA4[];
extern f32 D_80248378;
extern f32 D_8024837C;
extern f32 D_80248380;
extern f32 D_80248384;
extern f32 D_80248388;
extern f32 D_8024838C;
extern f32 D_80248390;
extern f32 D_80248394;
extern f32 D_80248398;
extern f32 D_8024839C;

#define F80242B8C(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine4A3(struct obj165CamLine4C9Shake_Struct *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247B68, 0x4A3, arg0, 0, 2, (0.03943999856710434f), (-5.199999809265137f), (15.899999618530273f), -16.0f, 4294967296.0f, (-1.2000000476837158f), (16.899999618530273f), (-33.099998474121094f), 0.0f, 35.0f, -1, -1) == 0) {
        F80242B8C(0x1E8) = (-7.900000095367432f);
        F80242B8C(0x1EC) = (3.0999999046325684f);
        F80242B8C(0x1F0) = (7.300000190734863f);
        F80242B8C(0x1F4) = (1.100000023841858f);
        F80242B8C(0x1F8) = 16.5f;
        F80242B8C(0x1FC) = 13.0f;
        camera_changeEX(D_80247BA4, 0x4AF, arg0, 0, 1, 0.0f, F80242B8C(0x1E8), F80242B8C(0x1EC), F80242B8C(0x1F0), 0.0f, F80242B8C(0x1F4), F80242B8C(0x1F8), F80242B8C(0x1FC), 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine4C9Shake);
    }
}
