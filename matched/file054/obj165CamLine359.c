#include "context.h"

extern u8 D_80246828[];
extern u8 gObj165MsgVengefulMan[];
extern u8 D_802475C8[];
extern u8 D_80247604[];
extern f32 D_80248184;
extern f32 D_80248188;
extern f32 D_8024818C;
extern f32 D_80248190;
extern f32 D_80248194;
extern f32 D_80248198;
extern f32 D_8024819C;
extern f32 D_802481A0;
extern f32 D_802481A4;
extern f32 D_802481A8;
extern f32 D_802481AC;
extern f32 D_802481B0;
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj165CamLine376();

typedef struct obj165CamLine359_Struct {
    u8 pad0[0x90];
    u8 unk90;
} obj165CamLine359_Struct;

extern const f32 D_80248184__load_obj165CamLine359;
extern const f32 D_80248188__load_obj165CamLine359;
extern const f32 D_8024818C__load_obj165CamLine359;
extern const f32 D_80248190__load_obj165CamLine359;
extern const f32 D_80248194__load_obj165CamLine359;
extern const f32 D_80248198__load_obj165CamLine359;
extern const f32 D_8024819C__load_obj165CamLine359;
extern const f32 D_802481A0__load_obj165CamLine359;
extern const f32 D_802481A4__load_obj165CamLine359;
extern const f32 D_802481A8__load_obj165CamLine359;
extern const f32 D_802481AC__load_obj165CamLine359;
extern const f32 D_802481B0__load_obj165CamLine359;
void obj165CamLine359(obj165CamLine359_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    if (motionModelIsBusy(D_80248800) == 0) {
        motionModelBlendThenPlay(D_80248800, D_80246828, 0xF);
    }
    if (D_8011AAF4(D_802475C8, 0x359, arg0, 0, 2, D_80248184__load_obj165CamLine359, D_80248188__load_obj165CamLine359, D_8024818C__load_obj165CamLine359, D_80248190__load_obj165CamLine359, 4294967296.0f, D_80248194__load_obj165CamLine359, D_80248198__load_obj165CamLine359, D_8024819C__load_obj165CamLine359, 0.0f, 35.0f, -1, -1) == 0) {
        if (msgIsDone() != 0) {
            if (arg0->unk90 != 0) {
                camera_changeEX(D_80247604, 0x35F, arg0, 0, 1, 0.0f, D_802481A0__load_obj165CamLine359, D_802481A4__load_obj165CamLine359, 10.0f, 0.0f, D_802481A8__load_obj165CamLine359, D_802481AC__load_obj165CamLine359, D_802481B0__load_obj165CamLine359, 0.0f, 35.0f, -1, -1);
                msgStart(gObj165MsgVengefulMan);
                motionModelBlendThenPlay(D_80248804, D_802468D0, 5);
                arg0->unk90 = 0;
                gobjSetMidProc(arg0, (void (*)(void))obj165CamLine376);
            }
        }
    }
}
