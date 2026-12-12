#include "common.h"
extern s32 D_80248800;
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
#define F(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
extern void gobjSetMidProc(void *, void (*)(void));
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelSetPos(void *, f32, f32, f32);
struct obj165CamLine5C4_Arg1 {
    u8 pad[0x14];
    u8 *unk14;
};
struct obj165CamLine5C4_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91[0xF];
    f32 unkA0;
};
void obj165CamLine5C4(struct obj165CamLine5C4_Struct *arg0, struct obj165CamLine5C4_Arg1 *arg1);
void obj165SpriteOnceSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);

struct obj165CamLine596_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91[3];
    f32 unk94;
    u8 pad98[8];
    f32 unkA0;
};
struct obj165CamLine596_Inner {
    u8 pad0[8];
    f32 unk8;
};
struct obj165CamLine596_Node {
    u8 pad0[0x30];
    struct obj165CamLine596_Inner *unk30;
};
struct obj165CamLine596_Args {
    u8 pad0[0x14];
    struct obj165CamLine596_Node *unk14;
};
extern f64 D_80248490;
extern f64 D_80248498;
extern f64 D_802484A0;
extern f64 D_802484A8;
extern f64 D_802484B0;
extern f64 D_802484B8;
extern f64 D_802484C0;
extern f64 D_802484C8;
extern u8 D_80247D48[];
extern u8 D_80246864[];
extern f32 D_802484D0;
extern f32 D_802484D4;
extern f32 D_802484D8;
extern f32 D_802484DC;
extern f32 D_802484E0;
extern f32 D_802484E4;
extern f32 D_802484E8;

void obj165CamLine596(struct obj165CamLine596_Struct *arg0, struct obj165CamLine596_Args *arg1) {
    s32 v;

    v = arg0->unk3C++;
    if (v < 0xF) {
        arg1->unk14->unk30->unk8 = arg1->unk14->unk30->unk8 + arg0->unk94;
        arg0->unk94 = arg0->unk94 - 0.0388;
    }
    if (v != 0xF) {
        if (v != 0x10) {
            if (v != 0x11) goto done;
            goto c17;
        }
        goto c16;
    }
    obj165SpriteOnceSpawn(0.0f, 7.0f, -12.0f, 0.2f);
    sndPlay(0x19C);
    goto done;
c16:
    obj165SpriteOnceSpawn(5.0f, 13.0f, -13.0f, 0.2f);
    goto done;
c17:
    obj165SpriteOnceSpawn(0.0f, 11.0f, -13.0f, 0.2f);
done:
    camera_changeEX(D_80247D48, 0x596, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 58.5f, 0, (s32) arg0->unkA0);
    F(0x1E8) = F(0x1E8) + (-0.15833333333333333);
    F(0x1EC) = F(0x1EC) + 0.525;
    F(0x1F0) = F(0x1F0) + 0.8333333333333331;
    F(0x1F4) = F(0x1F4) + (-0.09999999999999999);
    F(0x1F8) = F(0x1F8) + (-0.09999999999999994);
    F(0x1FC) = F(0x1FC) + (-0.01250000000000003);
    arg0->unkA0 = arg0->unkA0 + (-20.349999999999998);
    F(0x1EC) = (!(v % 2) ? 0.5 : -0.5) + F(0x1EC);
    if (v >= 0x18) {
        F(0x1E8) = 7.5999999f;
        F(0x1EC) = 3.79999995f;
        F(0x1F0) = (-95.9000015f);
        F(0x1F4) = (-1.39999998f);
        F(0x1F8) = 9.30000019f;
        F(0x1FC) = (-117.199997f);
        motionModelSetPos(D_80248800, 0, 0, -110.0f);
        motionModelPlay(D_80248800, D_80246864);
        arg0->unk3C = 0;
        arg0->unk90 = 0;
        arg0->unkA0 = 759.0f;
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine5C4);
    }
}
