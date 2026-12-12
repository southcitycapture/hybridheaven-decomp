#include "context.h"
typedef struct obj101CamLine618_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj101CamLine618_Struct;
void obj101CamLine618(obj101CamLine618_Struct *arg0, s32 arg1);
extern s32 motionModelPlay(void *, void *);

extern s32 motionModelIsValid(s32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 motionModelGetPartCount(s32);
extern s32 motionModelSetPartDisplayList(void *, s32, s32);
extern void fadeStart(void *, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 gRenderFogOpaDl[];
extern u8 D_80254B48[];
extern const u8 D_80259E9C[];
extern f32 D_8025A168;
extern f32 D_8025A16C;
extern f32 D_8025A170;
extern f32 D_8025A174;
extern s32 D_8025A2FC;

typedef struct obj101Main_Struct { u8 pad[0x90]; s16 unk90; } obj101Main_Struct;

void obj101Main(obj101Main_Struct *arg0, s32 arg1) {
    s32 i;

    if (motionModelIsValid(D_8025A2FC) != 0) {
        motionModelSetPos(D_8025A2FC, -192.7f, -1.3e+02f, 450.4f);
        motionModelSetRotY(D_8025A2FC, 0x800);
        motionModelPlay(D_8025A2FC, D_80254B48);
        i = 0;
        if (motionModelGetPartCount(D_8025A2FC) > 0) {
            do {
                motionModelSetPartDisplayList(D_8025A2FC, i & 0xFF, gRenderFogOpaDl);
                i += 1;
            } while (i < motionModelGetPartCount(D_8025A2FC));
        }
        D_80089354 = 0;
        fadeStart(D_8025A2F0, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2, 0);
        camera_changeEX(D_80259E9C, 0x607, arg0, 0, 1, 0.0f, (-133.100006f), (-114.599998f), 450.0f, 0.0f, (-188.100006f), (-119.099998f), 450.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj101CamLine618);
    }
}
