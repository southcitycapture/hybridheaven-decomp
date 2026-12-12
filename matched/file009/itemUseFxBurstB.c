#include "common.h"

extern u8 gProcDobjs[];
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
extern void *humanoidGetNodePos(s32 *, u8 *, void *, s32);
void itemUseFxEnd(s32 arg0, s32 arg1);
extern void *efSpawnColorFade(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, u8);
void itemUseFxBurstB(u8 *arg0, s32 arg1) {
    u8 *v1;
    s32 sp78;
    s32 sp6C[3];
    u8 *t2;

    v1 = *(u8 **)(arg0 + 0xC);
    t2 = *(u8 **)(*(u8 **)(v1 + 0x24) + 0x2C);
    sp78 = *(s32 *)(v1 + 0x5C);
    if (D_801E4080->unk4C >= 2) {
        D_801E4080->unk4E = 0;
        efSpawnColorFade(arg0, 7, *(f32 *)(t2 + 4), *(f32 *)(t2 + 8), *(f32 *)(t2 + 0xC),
            D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0xFF, D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0, 1, 0x3C, 0.200000003f, 0xC);
        gobjCollectDobjs(*(void **)(arg0 + 0xC));
        humanoidGetNodePos(sp6C, gProcDobjs, sp78, 0x1B);
        gobjCollectDobjs(arg0);
        efSpawnColorFade(arg0, 2, *(f32 *)&sp6C[0], *(f32 *)&sp6C[1], *(f32 *)&sp6C[2],
            D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0xFF, D_801E4080->unk34, D_801E4080->unk35, D_801E4080->unk36,
            0, 0x1E, 0x3C, 0.00999999978f, 9);
        sndPlay(0x10A);
        gobjSetMidProc(arg0, itemUseFxEnd);
    }
}
