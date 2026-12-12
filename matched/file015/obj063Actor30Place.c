#include "common.h"
#define obj048ShortIntro_StructArg void
#define obj058Actor30Message6_StructGlobal struct obj058Actor57Place_StructTriple
extern struct obj058Actor57Place_StructTriple D_80252400;
extern void gobjSetMidProc(void *, void *);
extern s32 humanoidSetNodesMotion();
void obj063Actor30WaitCue(void *arg0, s32 volatile arg1, s32 arg2);
typedef struct obj063Actor57Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
} obj063Actor57Place_StructArg;
typedef struct obj063Actor57Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj063Actor57Place_StructInner;
typedef struct obj063Actor57Place_StructOuter {
    u8 pad0[0x2C];
    obj063Actor57Place_StructInner *unk2C;
} obj063Actor57Place_StructOuter;

#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal

struct obj058Actor57Place_StructTriple { s32 a; s32 b; s32 c; };

void obj063Actor30Place(void *arg0, void **arg1) {
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unk4 = -56.5f;
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unk8 = 0.0f;
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unkC = 274.0f;
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unk12 = 0x1C00;
    humanoidSetNodesMotion(arg1, D_80252400, 0xFFFFFF);
    ((obj063Actor57Place_StructArg *)arg0)->unk90 = 0;
    gobjSetMidProc(arg0, (void *)obj063Actor30WaitCue);
}
