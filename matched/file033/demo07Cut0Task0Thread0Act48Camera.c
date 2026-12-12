#include "context.h"
extern f32 D_801F46A8, D_801F46AC, D_801F46B0, D_801F46B4, D_801F46B8, D_801F46BC, D_801F46C0, D_801F46C4, D_801F46C8, D_801F46CC, D_801F46D0;

struct demo07Cut0Task0Thread0Act48Camera_Struct { u8 pad[8]; struct demo07Cut0Task0Thread0Act48Camera_Struct *n8; u8 pad2[0x18]; struct demo07Cut0Task0Thread0Act48Camera_Struct *n24; u8 pad3[4]; struct demo07Cut0Task0Thread0Act48Camera_Struct *n2C; };
struct demo07Cut0Task0Thread0Act48Camera_Leaf { u8 pad[8]; f32 f8; };

s32 demo07Cut0Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -23.3f, 54.5f, (-74.19999694824219f), (-21.799999237060547f), (53.20000076293945f), (-64.5999984741211f), -2.5f, (18.299999237060547f), -52.5f, (-2.700000047683716f), (18.899999618530273f), -51.5f) != 0) {
        demoCamMoveStart();
        demoCamSetEye((-4.599999904632568f), 10.0f, -10.9f);
        D_8038BD88((-0.8999999761581421f), (1.2999999523162842f), -51.1f);
        ((struct demo07Cut0Task0Thread0Act48Camera_Leaf *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)((struct demo07Cut0Task0Thread0Act48Camera_Struct *)gDemoTask4Obj)->n8)->n8)->n8->n24)->n2C)->f8 = (12.300000190734863f);
        return 0x31;
    }
    return 0x30;
}
