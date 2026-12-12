#include "context.h"

extern u8 D_80247988[];
extern u8 D_802479C4[];
extern f32 D_802482D0;
extern f32 D_802482D4;
extern f32 D_802482D8;
extern f32 D_802482DC;
extern f32 D_802482E0;
extern f32 D_802482E4;
extern f32 D_802482E8;
extern f32 D_802482EC;
extern f32 D_802482F0;
extern f32 D_802482F4;
extern f32 D_802482F8;
extern f32 D_802482FC;
extern void obj165CamLine46B();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj165CamLine459(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247988, 0x459, arg0, 0, 2, (0.0617000013589859f), ((-6.199999809265137f)), 15.5f, ((-11.699999809265137f)), 4294967296.0f, ((-1.100000023841858f)), (16.799999237060547f), ((-33.099998474121094f)), 0.0f, (16.399999618530273f), -1, -1) == 0) {
        camera_changeEX(D_802479C4, 0x45E, arg0, 0, 1, 0.0f, -10.5f, (11.300000190734863f), (11.699999809265137f), 0.0f, (1.7999999523162842f), (15.699999809265137f), (12.699999809265137f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj165CamLine46B);
    }
}
