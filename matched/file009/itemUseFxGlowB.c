#include "common.h"

extern s32 D_80006214(void *);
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
struct itemUseFxGlowB_Act {
    u8 pad0[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
};
struct itemUseFxGlowB_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
};
extern void itemUseFxBurstB(u8 *arg0, s32 arg1);
extern s32 efSpawnConstColors(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);

typedef struct itemUseFxGlowB_Temp_a0 {
    u8 pad0[0x5C];
    s32 unk5C;
} itemUseFxGlowB_Temp_a0;

typedef struct itemUseFxGlowB_Arg0 {
    u8 pad0[0xC];
    void *unkC;
} itemUseFxGlowB_Arg0;

void itemUseFxGlowB(itemUseFxGlowB_Arg0 *arg0, s32 arg1) {
    s32 sp64;
    struct itemUseFxGlowB_Out out;
    s32 a3;
    itemUseFxGlowB_Temp_a0 *temp_a0;

    temp_a0 = arg0->unkC;
    sp64 = temp_a0->unk5C;
    gobjCollectDobjs(temp_a0);
    if ((battleIsActive() == 0) && (D_801BCAE0 & 0x100)) {
        a3 = 6;
    } else {
        a3 = 3;
    }
    humanoidGetNodePos((s32 *)&out, gProcDobjs, sp64, a3);
    D_80006214(arg0);
    if (efSpawnConstColors(arg0, 0, out.unk0, out.unk4, out.unk8, 0xFF, 0xFF, 0xFF, 0xFF, ((struct itemUseFxGlowB_Act *)D_801E4080)->unk34, ((struct itemUseFxGlowB_Act *)D_801E4080)->unk35, ((struct itemUseFxGlowB_Act *)D_801E4080)->unk36, 0xFF, 0xA, 0x1E, 0.00999999978f, 8) != 0) {
        sndPlay(0x10C);
        D_801E4080->unk4C = 1;
    } else {
        D_801E4080->unk4C = 2;
    }
    gobjSetMidProc(arg0, itemUseFxBurstB);
}
