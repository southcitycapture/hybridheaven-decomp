#include "common.h"
struct obj165RequestNextRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x34D - 6];
    u8 unk34D;
    u8 pad34E[0x3A6 - 0x34E];
    u8 unk3A6;
    u8 unk3A7;
};
extern struct obj165RequestNextRoom_Struct gGameWork;
extern s32 D_80248804;
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 msgIsDone(void);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelIsBusy(s32);
typedef struct obj165CamLine6DC_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x7];
    f32 unk98;
    f32 unk9C;
} obj165CamLine6DC_Obj;
void obj165CamLine7F6(obj165CamLine6DC_Obj *arg0, s32 arg1);


typedef struct obj165CamLine7D2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj165CamLine7D2_Struct;

typedef struct obj165CamLine7D2_StructCamera {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj165CamLine7D2_StructCamera;

extern u8 D_80248018[];
extern f64 D_80248728;
extern f64 D_80248730;
extern f32 D_80248738;
extern f32 D_8024873C;
extern f32 D_80248740;
extern f32 D_80248744;
extern f32 D_80248748;
extern f32 D_8024874C;

#define CAMERA ((obj165CamLine7D2_StructCamera *)&gGameWork)

void obj165CamLine7D2(obj165CamLine7D2_Struct *arg0, s32 arg1) {
    s32 timer;
    f64 step;

    timer = arg0->unk3C;
    arg0->unk3C++;
    if (arg0->unk3C >= 0x1000) {
        arg0->unk3C -= 0x100;
    }
    camera_changeEX(D_80248018, 0x7D2, arg0, 0, 1, 0.0f,
                  CAMERA->unk1E8, CAMERA->unk1EC, CAMERA->unk1F0,
                  0.0f, CAMERA->unk1F4, CAMERA->unk1F8, CAMERA->unk1FC,
                  0.0f, 25.5f, -1, -1);
    if (timer < 30) {
        CAMERA->unk1E8 += (0.3766666666666667);
        CAMERA->unk1EC += (0.08000000000000002);
        CAMERA->unk1F0 += 0.0f;
        CAMERA->unk1F4 += 0.0;
        CAMERA->unk1F8 += 0.0;
        CAMERA->unk1FC += 0.0;
    }
    if ((u32)(timer % 2) < 1U) {
        step = 0.5;
    } else {
        step = -0.5;
    }
    CAMERA->unk1EC += step;
    if (msgIsDone() && !motionModelIsBusy(D_80248804)) {
        CAMERA->unk1E8 = (9.699999809265137f);
        CAMERA->unk1EC = (8.600000381469727f);
        CAMERA->unk1F0 = (-120.19999694824219f);
        CAMERA->unk1F4 = (6.099999904632568f);
        CAMERA->unk1F8 = (17.600000381469727f);
        CAMERA->unk1FC = (-140.8000030517578f);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine7F6);
    }
}
