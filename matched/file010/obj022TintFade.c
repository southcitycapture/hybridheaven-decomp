#include "context.h"

struct obj022TintFade_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022TintFade_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    struct obj022TintFade_Node *unk2C;
};
struct obj022TintFade_In {
    u8 pad0[0x24];
    struct obj022TintFade_Mid *unk24;
    u8 pad28[0x80];
    s32 unkA8;
};
struct obj022TintFade_Struct { u8 pad0[0xC]; struct obj022TintFade_In *unkC; u8 pad1[0x3C - 0x10]; u16 unk3C; };

extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);
extern f64 D_80218CB0;
extern f64 D_80218CB8;
void obj022TintEnd();
extern s32 objTurnToPlayer(s32, s16);

void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1) {
    u32 t;
    f32 x, y, z;
    struct obj022TintFade_Node *n;
    u16 k = 20;

    t = (u16)(u32)((f32)(arg0->unk3C * 0xA0) / (f32)k);
    gobjSetDobjsRGBA(arg0->unkC, (u8)(u32)(t * (0.8)), (u8)(u32)(t * 0.5), (u8)(u32)(t * (0.2)), 0xFF);
    objTurnToPlayer(arg0->unkC, 0x100);
    n = arg0->unkC->unk24->unk2C;
    x = n->unk4; y = n->unk8; z = n->unkC;
    sndSetVolByDist(x, y, z, 300.0f, 0x1D8);
    sndSetPanByDir(x, y, z, 0x1D8);
    arg0->unk3C = arg0->unk3C - 1;
    if (arg0->unk3C == 0) {
        gobjSetMidProc(arg0, (s32)obj022TintEnd);
    }
}
