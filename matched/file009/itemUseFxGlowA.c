#include "common.h"
extern u8 gProcDobjs[];
extern u16 D_801BCAE0;
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
extern void gobjSetMidProc(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void sndPlay(s32);
extern s32 battleIsActive(void);
extern void *humanoidGetNodePos(s32 *, u8 *, void *, s32);

extern s32 D_801CE330(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern void itemUseFxBurstA();
struct itemUseFxGlowA_StructInner { u8 pad[0x5C]; s32 unk5C; };
struct itemUseFxGlowA_StructOuter { u8 pad[0xC]; struct itemUseFxGlowA_StructInner *unkC; };

void itemUseFxGlowA(void *object, s32 arg1)
{
    s32 data;
    Vec3f pos;
    u16 duration;
    u16 intensity;
    u8 r, g, b;

    data = ((struct itemUseFxGlowA_StructOuter *)object)->unkC->unk5C;
    intensity = 0xFF;
    switch (((u8 *)D_801E4080)[0x30]) {
    case 9: case 10: case 11: case 12:
        g = (r = intensity, 0xC0);
        b = 0;
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
    default:
        b = (g = 0xA0, intensity);
        r = 0;
        break;
    }
    switch (((u8 *)D_801E4080)[0x30]) {
    case 2: case 10:
        duration = 10;
        break;
    case 3: case 11:
        duration = 15;
        break;
    case 4: case 12:
        duration = 20;
        break;
    case 1: case 5: case 6: case 7: case 8: case 9:
    default:
        duration = 5;
        break;
    }
    gobjCollectDobjs(((struct itemUseFxGlowA_StructOuter *)object)->unkC);
    if (!battleIsActive() && (D_801BCAE0 & 0x100)) {
        arg1 = 6;
    } else {
        arg1 = 3;
    }
    humanoidGetNodePos((s32 *)&pos, gProcDobjs, data, arg1);
    gobjCollectDobjs(object);
    if (D_801CE330(object, 0, pos.x, pos.y, pos.z, 255, 255, 255, 255, r, g, b, 255, duration, 30, 0.01f, 8)) {
        D_801E4080->unk4C = 1;
        sndPlay(0x10C);
    } else {
        D_801E4080->unk4C = 2;
    }
    gobjSetMidProc(object, itemUseFxBurstA);
}
