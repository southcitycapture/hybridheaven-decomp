typedef struct obj048ShortIntro_StructArg { unsigned char pad[0x3C]; unsigned short unk3C; } obj048ShortIntro_StructArg;
typedef struct obj048ShortIntro_StructLoc { short unk0; short pad; int unk4; float unk8; unsigned char padC[0x14]; } obj048ShortIntro_StructLoc;
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
#include "context.h"
extern void humanoidSetNodesMotion();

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

typedef struct obj063Actor57Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
} obj063Actor57Place_StructArg;

extern f32 D_80258754;
extern f32 D_80258758;
extern struct obj058Actor57Place_StructTriple D_80252448;

extern void obj063Actor57Animate(struct obj063Actor57Animate_Struct *arg0, s32 arg1, s32 arg2);
void obj063Actor57Place(obj063Actor57Place_StructArg *arg0, void **arg1) {
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unk4 = (-32.7000008f);
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unk8 = 0.0f;
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unkC = 279.100006f;
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unk12 = 0x1C00;
    humanoidSetNodesMotion(arg1, D_80252448, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj063Actor57Animate);
}
