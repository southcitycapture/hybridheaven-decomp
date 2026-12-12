#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj101CamLine62F_Struct {
    u8 pad[0x90];
    u16 unk90;
    f32 unk94;
} obj101CamLine62F_Struct;

extern const u8 D_80259F5C[];
extern const u8 D_80259F9C[];
extern f32 D_8025A1A0;
extern f32 D_8025A1A4;
extern f32 D_8025A1A8;
extern f32 D_8025A1AC;
extern f32 D_8025A1B0;
extern f32 D_8025A1B4;
extern f32 D_8025A1B8;
extern f32 D_8025A1BC;
extern f32 D_8025A1C0;
extern f32 D_8025A1C4;
extern f32 D_8025A1C8;
extern u8 obj101ModelPlay[];

void obj101CamLine62F(obj101CamLine62F_Struct *arg0, s32 arg1) {
    arg0->unk90 = arg0->unk90 + 1;
    if (camera_changeEX(D_80259F5C, 0x62F, arg0, 0, 2, (0.15916666388511658f), (-155.10000610351562f), (-121.19999694824219f), (464.6000061035156f), 4294967296.0f, (-158.1999969482422f), (-127.9000015258789f), (451.70001220703125f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80259F9C, 0x633, arg0, 0, 1, 0.0f, (-131.5f), (-120.9000015258789f), 450.0f, 0.0f, (-156.5f), -116.0f, 450.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        arg0->unk94 = (0.0694117620587349f);
        gobjSetMidProc(arg0, obj101ModelPlay);
    }
}
