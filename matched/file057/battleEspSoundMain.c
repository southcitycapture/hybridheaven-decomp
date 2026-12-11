#include "context.h"

extern void sndPlay(s32);
extern void battleEspSoundPosition(void *);
extern void battleEspSoundWait();
extern void battleEspSoundDestroy();

typedef struct battleEspSoundMain_Arg0 {
    u8 pad0[0xC];
    void *unkC;
} battleEspSoundMain_Arg0;

void battleEspSoundMain(void *arg0, s32 arg1) {
    battleMiGoaStandUpWait_StructB *a;
    battleMiGoaStandUpWait_StructB *b;
    void *p = ((battleEspSoundMain_Arg0 *)arg0)->unkC;
    void *d = D_801BBBF0.unkDC;

    a = (d == p) ? (battleMiGoaStandUpWait_StructB *)D_801BC03C : (battleMiGoaStandUpWait_StructB *)D_801BC3D8;
    b = (d != p) ? (battleMiGoaStandUpWait_StructB *)D_801BC03C : (battleMiGoaStandUpWait_StructB *)D_801BC3D8;
    if ((D_801BBBF0.unk1031 >= 0xB && D_801BBBF0.unk1031 != 0xF) || a->unk2 <= 0 || a->ko != 0 || b->unk2 <= 0 || b->ko != 0) {
        sndPlay(0x6B8);
        gobjSetMidProc((s32)arg0, battleEspSoundDestroy);
        return;
    }
    if (a->unk390 != 5 || a->unk33_b3 != 2) {
        sndPlay(0x6B8);
        gobjSetMidProc((s32)arg0, battleEspSoundWait);
        return;
    }
    battleEspSoundPosition(p);
}
