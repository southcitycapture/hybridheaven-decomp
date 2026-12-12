#include "context.h"
extern void sndPlay(s32);
extern void battleEspSoundPosition(void *);
void battleEspSoundDestroy(s32 arg0, s32 arg1);
void battleEspSoundMain(void *arg0, s32 arg1);
void battleEspSoundDestroy(s32 arg0, s32 arg1);

typedef struct battleEspSoundWait_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 24;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleEspSoundWait_StructS;

extern void battleEspGlowCreate(void *, void *);
struct battleEspSoundWait_Obj { u8 pad0[0xC]; void *unkC; };
void battleEspSoundWait(arg0, arg1) struct battleEspSoundWait_Obj *arg0; s32 arg1; {
    battleEspSoundWait_StructS *a;
    battleEspSoundWait_StructS *b;

    a = (battleEspSoundWait_StructS *)(arg0->unkC == DA->unkDC ? D_801BC03C : D_801BC3D8);
    b = (battleEspSoundWait_StructS *)(arg0->unkC != DA->unkDC ? D_801BC03C : D_801BC3D8);
    if ((DA->unk1031 >= 0xB && DA->unk1031 != 0xF) || a->unk2 <= 0 || a->b1 != 0 || b->unk2 <= 0 || b->b1 != 0) {
        sndPlay(0x6B8);
        gobjSetMidProc(arg0, battleEspSoundDestroy);
        return;
    }
    if (a->unk390 == 5 && a->b27 == 2) {
        sndPlay(0x5C3);
        battleEspSoundPosition(arg0->unkC);
        gobjCollectDobjs(arg0->unkC);
        battleEspGlowCreate(arg0->unkC, gProcDobjs);
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, battleEspSoundMain);
    }
}
