#include "context.h"

struct obj165CamLine678_Inner { u8 pad0[8]; f32 unk8; };
struct obj165CamLine678_Node { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; struct obj165CamLine678_Inner *unk30; };
struct obj165CamLine678_Arg1 { u8 pad0[0x18]; struct obj165CamLine678_Node *unk18; };
struct obj165CamLine678_Arg0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x56]; f32 unk94; };
#undef F
#define F(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
extern u8 D_80247E38[];
extern f64 D_802485D8, D_802485E0, D_802485E8, D_802485F0, D_802485F8, D_80248600, D_80248608, D_80248610, D_80248618;
extern f32 D_80248620, D_80248624, D_80248628, D_8024862C, D_80248630, D_80248634;
extern void obj165CamLine69E();

void obj165CamLine678(struct obj165CamLine678_Arg0 *arg0, struct obj165CamLine678_Arg1 *arg1) {
    s32 v;
    f64 d;
    struct obj165CamLine678_Arg0 **pp = &arg0;

    v = arg0->unk3C++;
    if (v < 0x3C) {
        arg1->unk18->unk30->unk8 += (*pp)->unk94;
        (*pp)->unk94 = (*pp)->unk94 - 0.0388;
    }
    if (v == 0x3C) {
        obj165SpriteOnceSpawn(17.0f, 82.0f, -43.0f, 0.4f);
    }
    if (v == 0x40) {
        arg1->unk18->unk22 = 0;
    }
    if (v % 16 == 0) goto l0;
    if (v % 16 == 4) goto l4;
    if (v % 16 == 8) goto l8;
    if (v % 16 != 12) goto done;
    goto l12;
l0:
    obj165SpriteOnceSpawn(23.0f, 13.0f, -13.0f, 0.5f);
    goto done;
l4:
    obj165SpriteOnceSpawn(-13.0f, 13.0f, -13.0f, 0.5f);
    goto done;
l8:
    obj165SpriteOnceSpawn(21.0f, 52.0f, -16.0f, 0.4f);
    goto done;
l12:
    obj165SpriteOnceSpawn(0.0f, 56.0f, 10.0f, 0.5f);
done:
    camera_changeEX(D_80247E38, 0x678, *pp, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    F(0x1E8) = F(0x1E8) + (-0.9422222222222221);
    F(0x1EC) = F(0x1EC) + 0.19555555555555557;
    F(0x1F0) = F(0x1F0) + (-0.6133333333333332);
    F(0x1F4) = F(0x1F4) + (-0.19333333333333333);
    F(0x1F8) = F(0x1F8) + (-0.03777777777777768);
    F(0x1FC) = F(0x1FC) + (-0.22888888888888897);
    if (!(v % 2)) {
        d = 0.05;
    } else {
        d = (-0.05);
    }
    F(0x1EC) = F(0x1EC) + d;
    if (v >= 0x2D) {
        F(0x1E8) = 19.2000008f;
        F(0x1EC) = 1.89999998f;
        F(0x1F0) = (-122.400002f);
        F(0x1F4) = 5.9000001f;
        F(0x1F8) = 18.3999996f;
        F(0x1FC) = (-140.600006f);
        motionModelSetPos(D_80248800, 8.0f, 0.0f, -138.0f);
        motionModelSetRotY(D_80248800, 0xF49);
        motionModelPlay(D_80248800, D_80246888);
        (*pp)->unk3C = 0;
        gobjSetMidProc(*pp, obj165CamLine69E);
    }
}
