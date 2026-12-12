#include "common.h"
typedef struct obj022CheckContactBelow_StructB obj022CheckContactBelow_StructB;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern s32 D_8012A94C(void *, s32);
extern s16 D_8021B0C0;
void gobjSetMidProc(void *, s32);                    /* extern */
f32 mathSinTbl13(s16);
extern s32 randInt(s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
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
void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);

extern s16 B_8021B0C0;

extern s32 obj022GlowStart(void *);
void obj022TintFlash(struct obj022TintFade_Struct *arg0, s32 arg1) {
    s32 sp3C;
    s16 effectId;
    u8 sp39;
    u8 sp38;
    u8 sp37;
    f32 fa0, fa1, fv0;
    f64 temp_ft4;

    sp3C = arg0->unkC->unkA8;
    sp39 = randInt(0xA0);
    sp38 = randInt(0xA0);
    sp37 = randInt(0xA0);
    temp_ft4 = (f64)(mathSinTbl13(D_8021B0C0) + 1.0f) * 0.5;
    arg0->unkC->unk24->unk22 = 1;
    gobjSetDobjsRGBA(arg0->unkC, sp39, sp38, sp37, (u32)(temp_ft4 * (255.0)));
    B_8021B0C0 = D_8021B0C0 + 0x44;
    D_8012A94C(arg0->unkC, 0x100);
    fv0 = arg0->unkC->unk24->unk2C->unkC;
    fa0 = arg0->unkC->unk24->unk2C->unk4;
    fa1 = arg0->unkC->unk24->unk2C->unk8;
    effectId = 0x1D8;
    sndSetVolByDist(fa0, fa1, fv0, 300.0f, effectId);
    sndSetPanByDir(fa0, fa1, fv0, effectId);
    if (--arg0->unk3C == 0x2A) {
        obj022GlowStart(sp3C);
        return;
    }
    if (arg0->unk3C == 0) {
        arg0->unk3C = 0x14;
        gobjSetMidProc(arg0, (s32)obj022TintFade);
    }
}
