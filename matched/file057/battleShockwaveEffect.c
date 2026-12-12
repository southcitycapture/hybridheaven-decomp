#include "common.h"
#define DPRINT(args) ((void)(args))
extern void *gobjCreateChild();
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);


struct battleShockwaveEffect_StructA { u8 pad[0x5C]; s32 unk5C; };
struct battleShockwaveEffect_StructB { s16 unk0; u8 pad[0x2E]; u32 unk30; u8 pad2[0x66]; u16 unk9A; };
struct battleShockwaveEffect_StructC { u8 pad[0x2C]; f32 *unk2C; };
struct battleShockwaveEffect_StructD { u8 pad[0x6C]; f32 unk6C; f32 unk70; f32 unk74; u8 unk78; u8 unk79; u8 unk7A; u8 unk7B; u8 unk7C; u8 pad2[3]; f32 unk80; };
extern void sndPlay(s32);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80387C14[];

void battleShockwaveEffect(struct battleShockwaveEffect_StructA *arg0, void **arg1) {
    struct battleShockwaveEffect_StructB *v1;
    s32 sp38;
    s32 type;
    f32 *sp30;
    f32 sp24[3];
    s32 count;
    struct battleShockwaveEffect_StructD *r;
extern void *gobjCreateChild();

    if ((s32)arg0 == D_801BBCCC) {
        v1 = (void *)D_801BC03C;
    } else {
        v1 = (void *)D_801BC3D8;
    }
    sp38 = arg0->unk5C;
    sp30 = ((struct battleShockwaveEffect_StructC *)*arg1)->unk2C;
    sndPlay(0x13A);
    humanoidGetNodePos(sp24, (s32)arg1, sp38, (u16)(((v1->unk30 << 9) >> 30) == 3 ? 0x1D : 0x1C));
    DPRINT((type, count));
    r =gobjCreateChild(arg0, D_80387C14);
    if (r != NULL) {
        r->unk6C = sp24[0];
        r->unk70 = sp24[1] - 10.0;
        r->unk74 = sp24[2];
        r->unk78 = 0;
        r->unk79 = 0;
        r->unk7A = 0;
        r->unk7B = 0;
        if (v1->unk9A < v1->unk0 / 8) {
            r->unk7C = 0;
        } else {
            r->unk7C = 1;
        }
        r->unk80 = sp30[2];
    }
}
