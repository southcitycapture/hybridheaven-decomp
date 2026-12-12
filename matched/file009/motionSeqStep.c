#include "common.h"
#include "common.h"

typedef struct motionSeqStep_StructV {
    s32 a;
    u16 b;
    u16 c;
    f32 d;
} motionSeqStep_StructV;
typedef struct motionSeqStep_StructI {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    struct motionSeqStep_StructI *unk8;
    u16 unkC;
} motionSeqStep_StructI;
typedef struct motionSeqStep_StructS {
    u8 pad[0x1C];
    motionSeqStep_StructV v;
    u8 pad2[0x7C - 0x28];
    motionSeqStep_StructI *unk7C;
    u16 unk80;
    u16 unk82;
} motionSeqStep_StructS;
typedef struct motionSeqStep_StructO {
    u8 pad[0x5C];
    motionSeqStep_StructS *unk5C;
} motionSeqStep_StructO;
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, motionSeqStep_StructV, s32);
extern s16 motionScaleFrames(u16);
extern void humanoidSetNodesMotion(s32, motionSeqStep_StructV, s32);

s32 motionSeqStep(s32 arg0, s32 arg1, f32 arg2, u8 arg3) {
    motionSeqStep_StructS *s0;
    motionSeqStep_StructI *s1;
    motionSeqStep_StructV loc;
    u16 st;
    motionSeqStep_StructI *t0;
    motionSeqStep_StructV *v;

    s0 = ((motionSeqStep_StructO *)arg0)->unk5C;
    st = s0->unk80;
    s1 = s0->unk7C;
    t0 = s1->unk8;
    v = &s0->v;
#define ARG3 (*(u8 *)&arg3)
    if (st == 2) {
        v->a = s1->unk0;
        v->b = motionScaleFrames(s1->unkC);
        v->c = s1->unk4;
        if (ARG3 != 0) {
            v->c ^= 0x10;
        }
        v->d = arg2;
        humanoidSetNodesMotion(arg1, *v, 0xE3FFFF);
        st = s0->unk80 = 0;
    }
    if (st == 0) {
        if (motionPlay(arg1, s0) != 0) {
            if (t0 == 0) {
                return 1;
            }
            if (s1->unk6 != 0) {
                s0->unk80 = 1;
            } else {
                s0->unk7C = t0;
                s0->unk80 = 2;
            }
        }
    } else if (st == 3) {
        loc.a = s1->unk0;
        loc.b = motionScaleFrames(s1->unkC);
        loc.c = s1->unk4;
        if (ARG3 != 0) {
            loc.c ^= 0x10;
        }
        loc.d = arg2;
        if (motionBlendToAll(arg1, s0, loc, s0->unk82) != 0) {
            s0->unk7C = s1;
            s0->unk80 = 0;
        }
    } else {
        loc.a = t0->unk0;
        loc.b = motionScaleFrames(t0->unkC);
        loc.c = t0->unk4;
        if (ARG3 != 0) {
            loc.c ^= 0x10;
        }
        loc.d = arg2;
        if (motionBlendToAll(arg1, s0, loc, s1->unk6) != 0) {
            s0->unk7C = t0;
            s0->unk80 = 0;
        }
    }
    return 0;
}
