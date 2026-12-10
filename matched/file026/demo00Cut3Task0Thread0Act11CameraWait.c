#include "context.h"

extern s32 D_801FB7F8;
extern f32 D_801FCECC, D_801FCED0, D_801FCED4, D_801FCED8, D_801FCEDC;
extern f32 D_801FCEE0, D_801FCEE4, D_801FCEE8, D_801FCEEC, D_801FCEF0, D_801FCEF4;

struct demo00Cut3Task0Thread0Act11CameraWait_Leaf {
    u8 pad4[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Node {
    u8 pad0[8];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk8;
    u8 pad0C[0x24 - 0xC];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk24;
    u8 pad28[4];
    struct demo00Cut3Task0Thread0Act11CameraWait_Leaf *unk2C;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Root {
    u8 pad0[8];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk8;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Cam {
    u8 pad[0x30];
    f32 f[6];
};
extern s32 D_801CC470(s32, s32, s32, s32, f32);
#define R ((struct demo00Cut3Task0Thread0Act11CameraWait_Root *)D_801DAB14)

s32 demo00Cut3Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0282651F) != 0) {
        demoCamSetEye((-20.2000008f), 1.20000005f, -20.5f);
        D_8038BD88(1.29999995f, 12.6000004f, -2.0f);
        R->unk8->unk24->unk2C->unk4 = -7.0f;
        R->unk8->unk24->unk2C->unk8 = 0.0f;
        R->unk8->unk24->unk2C->unkC = 5.0f;
        R->unk8->unk24->unk2C->unk12 = 0x1000;
        D_801CC470(0, 0x02A8000F, 0, 0, 3.0f);
        R->unk8->unk8->unk24->unk2C->unk4 = (-10.1661997f);
        R->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        R->unk8->unk8->unk24->unk2C->unkC = -10.0f;
        R->unk8->unk8->unk24->unk2C->unk12 = 0;
        D_801CC470(1, 0x02A80010, 0, 0, 3.0f);
        D_801FB7F8 = 0;
        D_8038C158();
        return 0xC;
    }
    {
        struct demo00Cut3Task0Thread0Act11CameraWait_Cam *c;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[0] += 0.0512499996f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[1] += 1.68208337f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[2] += 0.0212500002f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[3] += 0.00208333344f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[4] += (-0.00249999994f);
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[5] += (-0.000833333354f);
    }
    return 0xB;
}
