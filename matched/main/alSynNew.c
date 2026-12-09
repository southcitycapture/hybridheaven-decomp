#include "common.h"
extern void func_800268C0(s32, void *);


struct alSynNew_StructB {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    u8 padC[4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
};
struct alSynNew_StructN {
    u8 pad0[8];
    s32 unk8;
    u8 *unkC;
    u8 unk10[0x58 - 0x10];
    u8 unk58[0x8C - 0x58];
    u8 unk8C[0xDC - 0x8C];
};
struct alSynNew_StructA {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct alSynNew_StructN *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    void *unk2C;
    u8 *unk30;
    u8 *unk34;
    u8 *unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
};

struct alSynNew_Bufs {
    u8 *a;
    u8 *b;
    u8 *c;
};
extern void alAuxBusNew(u8 *, u8 *, s32);
extern void alMainBusNew(u8 *, u8 *, s32);
extern void alSaveNew(u8 *);
extern void alMainBusParam(u8 *, s32, u8 *);
extern void alAuxBusParam(u8 *, s32, u8 *);
extern void alEnvmixerParam(u8 *, s32, u8 *);
extern void alResampleParam(u8 *, s32, u8 *);
extern void alLoadParam(u8 *, s32, s32);
extern s32 alSaveParam(void *, s32, s32);
extern void alEnvmixerNew(u8 *, s32);
extern void alLoadNew(u8 *, s32, s32);
extern void alResampleNew(u8 *, s32);
extern u8 *alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void alSynAllocFX(void *, s32, void *, s32);

void alSynNew(struct alSynNew_StructA *arg0, struct alSynNew_StructB *arg1) {
    s32 s4;
    s32 s7;
    u8 *v1;
    u8 *s0;
    u8 *n;
    struct alSynNew_StructN *e;
    struct alSynNew_Bufs bufs;

    s7 = arg1->unk14;
    arg0->unk0 = 0;
    arg0->unk3C = arg1->unk4;
    arg0->unk20 = 0;
    arg0->unk1C = 0;
    arg0->unk44 = arg1->unk18;
    arg0->unk48 = 0xA0;
    arg0->unk24 = arg1->unk10;
    bufs.c = alHeapDBAlloc(0, 0, s7, 1, 0x1C);
    alSaveNew(bufs.c);
    arg0->unk38 = bufs.c;
    arg0->unk34 = alHeapDBAlloc(0, 0, s7, 1, 0x4C);
    arg0->unk40 = 1;
    alAuxBusNew(arg0->unk34, alHeapDBAlloc(0, 0, s7, arg1->unk4, 4), arg1->unk4);
    arg0->unk30 = alHeapDBAlloc(0, 0, s7, 1, 0x20);
    alMainBusNew(arg0->unk30, alHeapDBAlloc(0, 0, s7, arg1->unk4, 4), arg1->unk4);
    if (arg1->unk1C != 0) {
        alSynAllocFX(arg0, 0, arg1, s7);
    } else {
        alMainBusParam(arg0->unk30, 2, arg0->unk34);
    }
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    n = alHeapDBAlloc(0, 0, s7, arg1->unk4, 0xDC);
    s4 = 0;
    s0 = n;
    for (s4 = 0; s4 < arg1->unk4; s4++) {
        e = &((struct alSynNew_StructN *)s0)[s4];
        func_800268C0((s32)e, &arg0->unk4);
        e->unk8 = 0;
        alLoadNew(e->unk10, arg0->unk24, s7);
        alLoadParam(e->unk10, 1, 0);
        alResampleNew(e->unk58, s7);
        alResampleParam(e->unk58, 1, e->unk10);
        alEnvmixerNew(e->unk8C, s7);
        alEnvmixerParam(e->unk8C, 1, e->unk58);
        alAuxBusParam(arg0->unk34, 2, e->unk8C);
        e->unkC = e->unk8C;
    }
    s4 = 0;
    alSaveParam(bufs.c, 1, arg0->unk30);
    v1 = alHeapDBAlloc(0, 0, s7, arg1->unk8, 0x1C);
    arg0->unk2C = 0;
    if (arg1->unk8 > 0) {
        do {
            s4 += 1;
            *(void **)v1 = arg0->unk2C;
            arg0->unk2C = v1;
            v1 += 0x1C;
        } while (s4 < arg1->unk8);
    }
    arg0->unk28 = s7;
}
