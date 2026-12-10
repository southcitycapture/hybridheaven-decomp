#include "context.h"
typedef struct obj058WaitPlayer_StructInner {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
} obj058WaitPlayer_StructInner;
typedef struct obj058WaitPlayer_StructOuter {
    u8 pad0[0xDC];
    obj058WaitPlayer_StructInner *unkDC;
} obj058WaitPlayer_StructOuter;
extern void gobjSetMidProc(void *, void *);
extern obj058WaitPlayer_StructOuter D_801BBBF0;
extern void func_801C2F0C(s32, s16 *);
extern void func_800179B0(void *);
extern void gobjSetMidProc(void *, void *);

extern u8 D_80252014[];
extern void obj048MessageEnd(s32, s32);

typedef struct obj048ShortIntro_StructInner {
    u8 pad0[0xC];
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} obj048ShortIntro_StructInner;

typedef struct obj048ShortIntro_StructNode {
    u8 pad0[0x2C];
    obj048ShortIntro_StructInner *unk2C;
} obj048ShortIntro_StructNode;

typedef struct obj048ShortIntro_StructArg {
    u8 pad0[0x3C];
    u16 unk3C;
} obj048ShortIntro_StructArg;

typedef struct obj048ShortIntro_StructLoc {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0x12];
} obj048ShortIntro_StructLoc;

void obj048ShortIntro(obj048ShortIntro_StructArg *arg0, s32 arg1) {
    extern void func_801C2F0C();
    obj048ShortIntro_StructLoc loc;
    u16 var_v1;
    obj048ShortIntro_StructInner *inner;

    var_v1 = arg0->unk3C;
    if (var_v1 == 0) {
        (*(obj048ShortIntro_StructNode **)((u8 *) &D_801BBBF0 + 0xE0))->unk2C->unk12 = 0x1000;
        inner = (*(obj048ShortIntro_StructNode **)((u8 *) &D_801BBBF0 + 0xE0))->unk2C;
        inner->unkC = inner->unkC + 10.0f;
        var_v1 = arg0->unk3C;
    }
    if ((s32) arg0->unk3C++ >= 0x15) {
        loc.unk0 = 0;
        loc.unk4 = 0x01680041;
        loc.unkC = 0xA;
        loc.unk8 = 1.0f;
        func_801C2F0C(3, &loc.unk0, arg0);
        func_800179B0(D_80252014);
        gobjSetMidProc(arg0, (void *) obj048MessageEnd);
    }
}
