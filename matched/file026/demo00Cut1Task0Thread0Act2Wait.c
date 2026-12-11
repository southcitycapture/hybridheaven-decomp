#include "context.h"
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);
extern f32 D_801FBD24, D_801FBD28, D_801FBD2C, D_801FBD30, D_801FBD34, D_801FBD38;

extern const f32 D_801FBD24__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD28__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD2C__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD30__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD34__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD38__load_demo00Cut1Task0Thread0Act2Wait;
s32 demo00Cut1Task0Thread0Act2Wait(s32 arg0, s32 arg1) {
    demoLightSetAmbient(0xFF, 0xFF, 0xFF);
    demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
    demoLightSetDir(0, 0, 0, 0x7F);
    if (demoTimeElapsed(0x01769A70) != 0) {
        struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk30 += (-0.038444445f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk34 += 0.0125222225f;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk38 += (-0.0202f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk3C += (-0.001988889f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk40 += 0.008955556f;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk44 += 0.00083333335f;
        if (demoTimeElapsed(0x01D9C910) != 0) {
            return 3;
        }
    }
    return 2;
}
