#include "context.h"

extern struct obj053Actor30Place_Vec D_802529A0;
extern const u8 D_80258A00[];
extern f32 D_80258BB4, D_80258BB8, D_80258BBC, D_80258BC0, D_80258BC4;
extern void obj053Actor30Cue2();

void obj053Actor30CamLine4D0(struct obj053Actor30BlendMotion4_Struct *arg0, struct obj053Actor30Place_Obj **arg1) {
    s32 sp54;
    struct obj053Actor30Place_Sub *s;

    sp54 = arg0->unk5C;
    s = (*arg1)->unk2C;
    if (s->unk12 >= 0x71D) {
        s->unk12 = s->unk12 - 0xB6;
    }
    if (motionBlendToAll((s32)arg1, sp54, D_802529A0, 0x1E) != 0) {
        gGameWork.f1E8 = (-307.799988f);
        gGameWork.f1EC = -87.5f;
        gGameWork.f1F0 = 523.599976f;
        gGameWork.f1F4 = (-274.5f);
        gGameWork.f1F8 = (-111.900002f);
        gGameWork.f1FC = 386.600006f;
        camera_changeEX(D_80258A00, 0x4D0, arg0, 0, 1, 0.0f, gGameWork.f1E8, gGameWork.f1EC, gGameWork.f1F0, 0.0f, gGameWork.f1F4, gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        humanoidSetNodesMotion(arg1, D_802529A0, 0xFFFFFF);
        gobjSetMidProc(arg0, obj053Actor30Cue2);
    }
}
