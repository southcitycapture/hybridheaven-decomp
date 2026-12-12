#include "context.h"

extern const u8 D_80258410[];
extern f32 D_802585D4;
extern f32 D_802585D8;
extern f32 D_802585DC;
extern f32 D_802585E0;
extern f32 D_802585E4;

void obj058CamLine303(obj058PlayerAct3Again_Struct *arg0, s32 arg1) {
    obj058PlayerAct3Again_StructLocal sp;

    if (func_801C3044() == 0) {
        G->f1E8 = -71.0f;
        G->f1EC = 15.1000004f;
        G->f1F0 = 306.899994f;
        G->f1F4 = (-43.4000015f);
        G->f1F8 = 15.6999998f;
        G->f1FC = 284.299988f;
        camera_changeEX(D_80258410, 0x303, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        sp.unk0 = 0;
        sp.unk4 = 0x0348007A;
        sp.unkC = 0x14;
        sp.unk8 = 1.0f;
        arg0->unk3C = 0;
        func_801C2F0C(3, &sp.unk0);
        gobjSetMidProc(arg0, obj058ChangeRoom);
    }
}
