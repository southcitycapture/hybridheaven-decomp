#include "context.h"

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80259EDC[];
extern const u8 D_80259F1C[];
extern f32 D_8025A178;
extern f32 D_8025A17C;
extern f32 D_8025A180;
extern f32 D_8025A184;
extern f32 D_8025A188;
extern f32 D_8025A18C;
extern f32 D_8025A190;
extern f32 D_8025A194;
extern f32 D_8025A198;
extern f32 D_8025A19C;
extern void obj101CamLine62F();

void obj101CamLine618(obj101CamLine618_Struct *arg0, s32 arg1) {
    arg0->unk90 = arg0->unk90 + 1;
    if (camera_changeEX(D_80259EDC, 0x618, arg0, 0, 2, 0.0783333331f, (-133.100006f), -124.0f, 450.0f, 4294967296.0f, (-188.100006f), (-119.099998f), 450.0f, 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80259F1C, 0x61C, arg0, 0, 1, 0.0f, (-172.199997f), (-121.199997f), 464.600006f, 0.0f, (-175.399994f), (-127.900002f), 451.700012f, 0.0f, 35.0f, -1, -1);
        obj101CreateChild(-180.0f, -130.0f, 450.0f, 0.06f, 0.0f, 0.0f);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj101CamLine62F);
    }
}
