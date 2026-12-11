#include "common.h"
typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;
extern motionReadJointKey_Struct6 D_80062D30[];
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern struct motionReadJointKey_StructC gMotionHeader;
void dmaReadRomBusy(u32 a0, void *a1, s32 a2);
s64 motionRomBase(s32 arg0);
void motionLoadHeader(s32 arg0);
typedef struct motionReadJointKey_StructB {
    motionReadJointKey_Struct6 unk0;
    u8 pad[2];
    f32 f8;
    f32 fC;
    f32 f10;
} motionReadJointKey_StructB;
void motionMirrorAngles(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3);
typedef struct motionReadRequestKeys_Key { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } motionReadRequestKeys_Key;


struct motionReadKeys_Struct2 { u8 pad0[0x28]; s32 unk28; u8 pad2C[0x3C]; u8 unk68; u8 unk69; };
typedef struct motionReadKeys_Struct { u8 pad[0x2C]; struct motionReadKeys_Struct2 *unk2C; } motionReadKeys_Struct;

#define SP(i) (&D_80062D30[i])

u16 motionReadKeys(motionReadRequestKeys_Key arg0, f32 arg3, motionReadJointKey_StructB *arg4, u16 arg5, u16 arg6, motionReadKeys_Struct **arg7, u16 *arg8, u16 arg9) {
    s32 w;
    s32 a3;
    s64 sp88;
    motionReadJointKey_StructB *s0;
    struct motionReadKeys_Struct2 *o;
    motionReadJointKey_Struct6 *a2;
    motionReadJointKey_Struct6 *n;
    s32 t0;
    s32 i;
    u32 ofs;
    s32 s3;
    s32 s1;
    u8 t1;
    u8 v1;
    s16 d0;
    s16 d1;
    s16 o0;
    s16 o1;
    s16 o2;

    sp88 = motionRomBase(arg0.unk0);
    motionLoadHeader(arg0.unk0);
    d0 = (&gMotionHeader.unkC)[1];
    a3 = gMotionHeader.unkC;
    if (arg3 != 0.0f) {
        w = 2;
    } else {
        w = 1;
    }
    s3 = a3;
    s1 = d0;
    ofs = ((u64)((arg5 * a3 * d0 * 6) + (u32)gMotionHeader.unk0) & 0xFFFFFF) + sp88;
    a3 = d0 * 6U;
    dmaReadRomBusy(ofs, D_80062D30, a3 * s3 * w);
    if (s3 + 1 < arg6) {
        arg6 = s3 + 1;
    }
    for (i = 1; i < arg6; i++) {
        if (arg9 != arg8[i]) continue;
        {
            o = arg7[i]->unk2C;
            a3 = arg0.unk6 & 0x10;
            if (o->unk28 == 0) continue;
            {
                s0 = &arg4[i - 1];
                if (a3 != 0) {
                    t0 = o->unk69;
                    o = (struct motionReadKeys_Struct2 *)t0;
                } else {
                    t0 = o->unk68;
                    o = (struct motionReadKeys_Struct2 *)t0;
                }
                o = (struct motionReadKeys_Struct2 *)(s1 * (u32)o);
                t1 = (s32)o;
                s0->unk0 = *SP(t1);
                if (arg3 != 0.0f) {
                    o0 = s0->unk0.v[0];
                    a2 = (motionReadJointKey_Struct6 *)((s32)SP((u8)(s1 * s3)) + t1 * 6);
                    d0 = a2->v[0] - o0;
                    if (d0 & 0x1000) {
                        w = (d0 & 0x1FFF) - 0x2000;
                    } else {
                        w = d0 & 0x1FFF;
                    }
                    o1 = s0->unk0.v[1];
                    s0->unk0.v[0] = (f32)o0 + (f32)w * arg3;
                    d1 = a2->v[1] - o1;
                    if (d1 & 0x1000) {
                        w = (d1 & 0x1FFF) - 0x2000;
                    } else {
                        w = d1 & 0x1FFF;
                    }
                    o2 = s0->unk0.v[2];
                    s0->unk0.v[1] = (f32)o1 + (f32)w * arg3;
                    d0 = a2->v[2] - o2;
                    if (d0 & 0x1000) {
                        w = (d0 & 0x1FFF) - 0x2000;
                    } else {
                        w = d0 & 0x1FFF;
                    }
                    s0->unk0.v[2] = (f32)o2 + (f32)w * arg3;
                }
                if (a3 != 0) {
                    motionMirrorAngles(&s0->unk0.v[0], &s0->unk0.v[1], &s0->unk0.v[2], t0);
                }
                if (s1 == 2) {
                    v1 = t1 + 1;
                    n = SP(v1);
                    s0->f8 = n->v[2] * 0.00390625;
                    s0->fC = n->v[1] * 0.00390625;
                    s0->f10 = n->v[2] * 0.00390625;
                    if (arg3 != 0.0f) {
                        n = (motionReadJointKey_Struct6 *)((s32)SP((u8)(s1 * s3)) + v1 * 6);
                        s0->f8 += (n->v[0] * 0.00390625 - s0->f8) * arg3;
                        s0->fC += (n->v[1] * 0.00390625 - s0->fC) * arg3;
                        s0->f10 += (n->v[2] * 0.00390625 - s0->f10) * arg3;
                    }
                } else {
                    s0->f10 = 1.0f;
                    s0->fC = 1.0f;
                    s0->f8 = 1.0f;
                }
            }
        }
    }
    return arg6;
}
