#include "context.h"
struct obj058Actor57Place_StructTriple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 humanoidSetNodesMotion();
void obj058Actor30WaitCue(void *arg0, s32 arg1, s32 arg2);

typedef struct obj058Actor30Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj058Actor30Place_StructInner;

typedef struct obj058Actor30Place_StructOuter {
    u8 pad0[0x2C];
    obj058Actor30Place_StructInner *unk2C;
} obj058Actor30Place_StructOuter;

typedef struct obj058Actor30Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
} obj058Actor30Place_StructArg;

extern f32 D_802585E8;
extern struct obj058Actor57Place_StructTriple D_802520BC;

void obj058Actor30Place(obj058Actor30Place_StructArg *arg0, void **arg1) {
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unk4 = -59.5f;
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unk8 = 0.0f;
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unkC = 278.600006f;
    ((obj058Actor30Place_StructOuter *) *arg1)->unk2C->unk12 = 0x1B1C;
    humanoidSetNodesMotion(arg1, D_802520BC, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj058Actor30WaitCue);
}
