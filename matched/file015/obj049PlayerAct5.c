#include "common.h"
#include "common.h"
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
extern void *D_8025A2B0;
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
struct obj049CamLine169_Arg {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
};
struct obj049CamLine169_Node {
    u8 pad[0x2C];
    f32 *unk2C;
};
struct obj049CamLine169_Struct {
    u8 pad[0xE8];
    struct obj049CamLine169_Node *unkE8;
    u8 pad2[0xFC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
struct obj049WaitFlag71_E {
    u8 pad[0xC];
    f32 unkC;
};
struct obj049WaitFlag71_D {
    u8 pad[0x2C];
    struct obj049WaitFlag71_E *unk2C;
};
struct obj049WaitFlag71_C {
    u8 pad[0x24];
    struct obj049WaitFlag71_D *unk24;
};

extern f64 D_80259118;
extern f32 D_80259120;
extern f32 D_80259124;
extern f32 D_80259128;
extern f32 D_8025912C;
extern f32 D_80259130;
extern f32 D_80259134;
extern f32 D_80259138;
extern const u8 D_80258E40[];
extern const u8 D_80258E80[];
void obj049WaitCueCamLine208(void *arg0, s32 arg1);

union obj049PlayerAct5_U { f32 f; s32 w; struct { s16 x, y; } h; };
struct obj049PlayerAct5_Struct {
    union obj049PlayerAct5_U a, b, c, d, e, g, h, i;
};

void obj049PlayerAct5(struct obj049CamLine169_Arg *arg0, s32 arg1) {
    struct obj049PlayerAct5_Struct s;
#define gv ((struct obj049CamLine169_Struct *)&gGameWork)
    s32 t;

    t = arg0->unk3C++;
    camera_changeEX(D_80258E40, 0x1BC, arg0, 0, 1, 0.0f, gv->unk1E8, gv->unk1EC, gv->unk1F0, 0.0f, gv->unk1F4, gv->unk1F8, gv->unk1FC, 0.0f, 35.0f, -1, -1);
    gv->unk1EC = gv->unk1EC + 0.06;
    if (t == 0) {
        s.a.h.x = 0x1000;
        s.b.w = 0x01B8000B;
        s.c.f = 1.0f;
        s.d.h.x = 0xA;
        func_801C2F0C(5, &s);
    }
    if (t == 0x28) {
        s.c.f = 0.0f;
        s.d.h.x = 0x1100;
        s.e.w = 0x01680040;
        s.h.h.x = 0;
        s.h.h.y = 0x96;
        s.a.f = 100.0f;
        s.b.f = -160.0f;
        s.g.f = 1.20000005f;
        func_801C2F0C(2, &s);
    }
    if (((struct obj049WaitFlag71_C *)D_8025A2B0)->unk24->unk2C->unkC < -400.0f) {
        gv->unk1E8 = 87.1999969f;
        gv->unk1EC = (-185.600006f);
        gv->unk1F0 = (-404.799988f);
        gv->unk1F4 = 111.199997f;
        gv->unk1F8 = (-189.100006f);
        gv->unk1FC = (-429.200012f);
        camera_changeEX(D_80258E80, 0x1E8, arg0, 0, 1, 0.0f, gv->unk1E8, gv->unk1EC, gv->unk1F0, 0.0f, gv->unk1F4, gv->unk1F8, gv->unk1FC, 0.0f, 35.0f, -1, -1);
        arg0->unk2C &= ~0x800;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj049WaitCueCamLine208);
    }
}
