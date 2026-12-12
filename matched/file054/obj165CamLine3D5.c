#include "context.h"

typedef struct { u8 pad[0x90]; u8 unk90; } obj165CamLine3D5_Struct;
extern void obj165CamLine3E6();
extern u8 D_80247730[];
extern u8 D_80246F3C[];
extern u8 D_80246834[];
extern f32 D_80248200;
extern f32 D_80248204;
extern f32 D_80248208;
extern f32 D_8024820C;

extern const f32 D_80248200__load_obj165CamLine3D5;
extern const f32 D_80248204__load_obj165CamLine3D5;
extern const f32 D_80248208__load_obj165CamLine3D5;
extern const f32 D_8024820C__load_obj165CamLine3D5;
void obj165CamLine3D5(obj165CamLine3D5_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_80246918);
    }
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        camera_changeEX(D_80247730, 0x3D5, arg0, 0, 1, 0.0f, D_80248200__load_obj165CamLine3D5, 18.5f, (D_80248204__load_obj165CamLine3D5), 0.0f, D_80248208__load_obj165CamLine3D5, D_8024820C__load_obj165CamLine3D5, -32.0f, 0.0f, 35.0f, -1, -1);
        msgStart(D_80246F3C);
        motionModelPlay(D_80248800, D_80246834);
        gobjSetMidProc(arg0, obj165CamLine3E6);
    }
}
