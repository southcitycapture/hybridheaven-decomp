#include "context.h"

struct obj053CamLine35D_Struct_A { u8 pad[0x3C]; u16 unk3C; u8 pad2[2]; f32 unk40; f32 unk44; };
struct obj053CamLine35D_Struct_S { u8 pad[0x4]; f32 unk4; };
struct obj053CamLine35D_Struct_P { u8 pad[0x30]; struct obj053CamLine35D_Struct_S *unk30; };
struct obj053CamLine35D_Struct_B { u8 pad[0xC]; struct obj053CamLine35D_Struct_P *unkC; struct obj053CamLine35D_Struct_P *unk10; };
struct obj053CamLine35D_Struct_G { u8 pad[0x1E8]; f32 f[6]; };
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80258980[];
extern struct obj053CamLine35D_Struct_G gGameWork;
extern f64 D_80258B50;
extern f64 D_80258B58;
extern f32 D_80258B60;
extern f32 D_80258B64;
extern f32 D_80258B68;
extern f32 D_80258B6C;
extern f32 D_80258B70;
extern f32 D_80258B74;
extern f32 D_80258B78;
extern u8 obj053Cue2[];
extern void sndPlay(s32);
extern s32 motionPlay();

void obj053CamLine35D(struct obj053CamLine35D_Struct_A *arg0, struct obj053CamLine35D_Struct_B *arg1) {
    u16 t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t >= 0xF) {
        if (t == 0xF) {
            sndPlay(0x1B9);
        }
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 - arg0->unk40;
        arg1->unk10->unk30->unk4 = -arg1->unkC->unk30->unk4;
        arg0->unk40 = (f64)arg0->unk40 * D_80258B50;
        if ((f64)arg0->unk40 < D_80258B58) {
            gGameWork.f[0] = D_80258B60;
            gGameWork.f[1] = D_80258B64;
            gGameWork.f[2] = D_80258B68;
            gGameWork.f[3] = D_80258B6C;
            gGameWork.f[4] = D_80258B70;
            gGameWork.f[5] = D_80258B74;
            camera_changeEX(D_80258980, 0x35D, arg0, 0, 1, 0.0f, gGameWork.f[0], gGameWork.f[1], gGameWork.f[2], 0.0f, gGameWork.f[3], gGameWork.f[4], gGameWork.f[5], 0.0f, 35.0f, -1, -1);
            arg0->unk3C = 0;
            arg0->unk44 = D_80258B78;
            gobjSetMidProc(arg0, obj053Cue2);
        }
    }
}
