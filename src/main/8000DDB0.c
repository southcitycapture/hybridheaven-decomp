#include "common.h"


extern void dmaReadRom(u32, void *, s32);
extern u8 gFileLoaderBusy;

void dmaReadRomBusy(u32 a0, void *a1, s32 a2) {
    s32 i = 0x10;

    gFileLoaderBusy = 1;
    dmaReadRom(a0, a1, a2);
    while (i--) {
    }
    gFileLoaderBusy = 0;
}


extern s32 dobjCreate(s32, s32);
extern s32 dobjCreateChild(s32, s32, s32);

typedef struct dobjCreateTree_StructEntry {
    u16 index;
    u8 pad[2];
    s32 value;
} dobjCreateTree_StructEntry;

u16 dobjCreateTree(s32 arg0, dobjCreateTree_StructEntry *arg1) {
    s32 objects[100];
    u16 count;
    u16 i;
    u16 result;
    s32 temp;

    result = 0;
    count = arg1->index;
    temp = dobjCreate(arg0, arg1->value);
    arg1++;
    objects[0] = temp;
    if (temp != 0) {
        for (i = 1; i < count; i++, arg1++) {
            temp = dobjCreateChild(arg0, objects[arg1->index], arg1->value);
            objects[i] = temp;
            if (temp == 0) {
                result = 1;
                break;
            }
        }
    } else {
        result = 1;
    }
    return result;
}

/* Readonly diagnostics, formerly D_8004C790.s. */
const u8 D_8004C790[0x30] =
    "err mot_set_suu = 0!! in RotatePolygon2_parts\n\000";

#define resSegToAddr resSegToAddr__motionNodeAnimRotPos
#define mathWrapDeg180 mathWrapDeg180__motionNodeAnimRotPos
extern f32 *resSegToAddr(u16, s32);
extern f32 mathWrapDeg180(f32);

typedef struct motionNodeAnimRotPos_StructSub {
    u8 pad0[4];
    f32 pos[3];
    s16 rot[3];
    u8 pad16[0x50 - 0x16];
    f32 time;
    f32 *anim;
} motionNodeAnimRotPos_StructSub;

typedef struct motionNodeAnimRotPos_StructObj {
    u8 pad[0x2C];
    motionNodeAnimRotPos_StructSub *unk2C;
} motionNodeAnimRotPos_StructObj;

typedef struct motionNodeAnimRotPos_StructArg {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} motionNodeAnimRotPos_StructArg;

#undef resSegToAddr
#undef mathWrapDeg180
#define resSegToAddr resSegToAddr__motionNodeAnimRotPos_d2e36d4c
#define motionNodeAnimRotPos_StructArg motionNodeAnimRotPos_StructArg__motionNodeAnimRotPos_d2e36d4c
#define motionNodeAnimRotPos_StructObj motionNodeAnimRotPos_StructObj__motionNodeAnimRotPos_d2e36d4c
#define motionNodeAnimRotPos_StructSub motionNodeAnimRotPos_StructSub__motionNodeAnimRotPos_d2e36d4c
#define mathWrapDeg180 mathWrapDeg180__motionNodeAnimRotPos_d2e36d4c
extern f32 *resSegToAddr(u16, s32);
extern f32 mathWrapDeg180(f32);

typedef struct motionNodeAnimRotPos_StructSub {
    u8 pad0[4];
    f32 pos[3];
    s16 rot[3];
    u8 pad16[0x50 - 0x16];
    f32 time;
    f32 *anim;
} motionNodeAnimRotPos_StructSub;

typedef struct motionNodeAnimRotPos_StructObj {
    u8 pad[0x2C];
    motionNodeAnimRotPos_StructSub *unk2C;
} motionNodeAnimRotPos_StructObj;

typedef struct motionNodeAnimRotPos_StructArg {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} motionNodeAnimRotPos_StructArg;

s32 motionNodeAnimRotPos(motionNodeAnimRotPos_StructObj *obj, motionNodeAnimRotPos_StructArg *key) {
    f32 len;
    f32 *anim;
    f32 frac;
    s32 n;
    f32 *p;
    f32 *q;

    anim = resSegToAddr(key->unk2, key->unk4);
    q = anim + 1;
    if (anim != obj->unk2C->anim) {
        obj->unk2C->time = 0.0f;
        obj->unk2C->anim = anim;
    }
    n = key->unk0 & 0x7FFF;
    if (n != 0) {
        len = n;
    } else {
        len = *anim - 1.0f;
    }
    if (len != 0.0f) {
        f32 cur;

        cur = (*anim - 1.0f) / len * obj->unk2C->time;
        if (*anim - 1.0f < cur) {
            cur = *anim - 1.0f;
        }
        n = cur;
        p = anim + (n * 6 + 1);
        q = anim + (n * 6 + 7);
        frac = cur - n;
    } else {
        frac = 0.0f;
        q = p = anim + 1;
    }
    if (frac != 0.0f) {
        obj->unk2C->rot[0] = (*p + mathWrapDeg180(*q - *p) * frac) / 0.0439453125;
        p++;
        q++;
        obj->unk2C->rot[1] = (*p + mathWrapDeg180(*q - *p) * frac) / 0.0439453125;
        p++;
        q++;
        obj->unk2C->rot[2] = (*p + mathWrapDeg180(*q - *p) * frac) / 0.0439453125;
        p++;
        q++;
        obj->unk2C->pos[0] = *p + (*q - *p) * frac;
        p++;
        q++;
        obj->unk2C->pos[1] = *p + (*q - *p) * frac;
        p++;
        q++;
        obj->unk2C->pos[2] = *p + (*q - *p) * frac;
    } else {
        obj->unk2C->rot[0] = p[0] / 0.0439453125;
        obj->unk2C->rot[1] = p[1] / 0.0439453125;
        obj->unk2C->rot[2] = p[2] / 0.0439453125;
        obj->unk2C->pos[0] = p[3];
        obj->unk2C->pos[1] = p[4];
        obj->unk2C->pos[2] = p[5];
    }
    {
        motionNodeAnimRotPos_StructSub *sub = obj->unk2C;

        if (len <= sub->time) {
            len = key->unk0 & 0x8000;
            if (len != 0.0f) {
                sub->time = 0.0f;
            }
            return 1;
        } else {
            sub->time += 1.0f;
            return 0;
        }
    }
}
#undef resSegToAddr
#undef motionNodeAnimRotPos_StructArg
#undef motionNodeAnimRotPos_StructObj
#undef motionNodeAnimRotPos_StructSub
#undef mathWrapDeg180
#define resSegToAddr resSegToAddr__motionNodeAnimRotPos
#define mathWrapDeg180 mathWrapDeg180__motionNodeAnimRotPos
#undef resSegToAddr
#undef mathWrapDeg180

#define resSegToAddr resSegToAddr__motionNodeAnimRot
#define mathWrapDeg180 mathWrapDeg180__motionNodeAnimRot
extern f32 *resSegToAddr(s32, s32);
extern f32 mathWrapDeg180(f32);

typedef struct motionNodeAnimRot_StructB {
    u8 pad0[0x10];
    s16 unk10, unk12, unk14;
    u8 pad16[0x3A];
    f32 unk50;
    f32 *unk54;
} motionNodeAnimRot_StructB;
typedef struct motionNodeAnimRot_StructA {
    u8 pad0[0x2C];
    motionNodeAnimRot_StructB *unk2C;
} motionNodeAnimRot_StructA;
typedef struct motionNodeAnimRot_StructC {
    u16 unk0;
    u16 unk2;
    f32 *unk4;
} motionNodeAnimRot_StructC;

s32 motionNodeAnimRot(motionNodeAnimRot_StructA *arg0, motionNodeAnimRot_StructC *arg1, s32 a2) {
    f32 ft4;
    f32 *a1;
    f32 fa1;
    s32 t;
    f32 *v0;
    f32 *a0;
    f32 fv1;
    f32 fv0;

    a2 = arg1->unk2;
    if (a2 != 0) {
        a1 = resSegToAddr(a2, (s32)arg1->unk4);
    } else {
        a1 = arg1->unk4;
    }
    if (a1 != arg0->unk2C->unk54) {
        arg0->unk2C->unk50 = 0.0f;
        arg0->unk2C->unk54 = a1;
    }
    t = arg1->unk0 & 0x7FFF;
    ft4 = (t != 0) ? (f32)t : *a1 - 1.0f;
    if ((f64)ft4 > 1.0) {
        fv1 = *a1 - 1.0f;
        fv0 = (fv1 / ft4) * arg0->unk2C->unk50;
        a2 = (s32)fv0;
        fa1 = fv0 - (f32)a2;
        if (fv1 <= fv0) {
            fa1 = 0.0f;
            a2 = (s32)fv1;
        }
        v0 = &a1[a2 * 3 + 1];
        a0 = &a1[a2 * 3 + 4];
    } else {
        fa1 = 0.0f; v0 = a1 + 1; a0 = v0;
    }
    if (fa1 != 0.0f) {
        arg0->unk2C->unk10 = (s32)((f64)(v0[0] + (mathWrapDeg180(a0[0] - v0[0]) * fa1)) / 0.0439453125);
        a0++; v0++;
        arg0->unk2C->unk12 = (s32)((f64)(v0[0] + (mathWrapDeg180(a0[0] - v0[0]) * fa1)) / 0.0439453125);
        a0++; v0++;
        arg0->unk2C->unk14 = (s32)((f64)(v0[0] + (mathWrapDeg180(a0[0] - v0[0]) * fa1)) / 0.0439453125);
    } else {
        arg0->unk2C->unk10 = (s32)((f64)v0[0] / 0.0439453125);
        arg0->unk2C->unk12 = (s32)((f64)v0[1] / 0.0439453125);
        arg0->unk2C->unk14 = (s32)((f64)v0[2] / 0.0439453125);
    }
    if (ft4 <= arg0->unk2C->unk50) {
        if (arg1->unk0 & 0x8000) arg0->unk2C->unk50 = 0.0f;
        return 1;
    }
    arg0->unk2C->unk50 = arg0->unk2C->unk50 + 1.0f;
    return 0;
}
#undef resSegToAddr
#undef mathWrapDeg180


s32 fileRomStart(u16);
extern u32 *gKindTable[];

s64 motionRomBase(s32 arg0) {
    s32 ret;

    ret = fileRomStart(**(u16 **) gKindTable[((u32) (arg0 & 0xFFFF0000) >> 0x10) & 0xFFFF]);
    return ret;
}

typedef struct motionLoadHeader_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} motionLoadHeader_Struct;
extern struct motionReadJointKey_StructC gMotionHeader;
void motionLoadHeader(s32 arg0) {
    *(motionLoadHeader_Struct *)&gMotionHeader = *((motionLoadHeader_Struct **)gKindTable[(u16)((arg0 & 0xFFFF0000) >> 16)][1])[(u16)(arg0 & 0xFFFF)];
}


struct motionGetLength_Struct {
    s32 unk0;
    u8 pad4[4];
    f32 unk8;
};
extern u16 D_800631EA;

u16 motionGetLength(struct motionGetLength_Struct *arg0) {
    motionLoadHeader(arg0->unk0);
    return (u32)(((f64)((f32)(u32)(D_800631EA & 0xFFFF7FFF & 0xFFFF) * arg0->unk8) / 1.0) + 0.5) - 1;
}

#define gMotionHeader gMotionHeader__motionCalcKey
#define motionLoadHeader motionLoadHeader__motionCalcKey
#define motionReadJointKey_Struct6 motionReadJointKey_Struct6__motionCalcKey
#define motionReadJointKey_StructC motionReadJointKey_StructC__motionCalcKey
typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern struct motionReadJointKey_StructC gMotionHeader;
void motionLoadHeader(s32 arg0);

typedef struct motionCalcKey_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} motionCalcKey_Struct;

typedef struct motionCalcKey_StructD {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
} motionCalcKey_StructD;

#undef gMotionHeader
#undef motionLoadHeader
#undef motionReadJointKey_Struct6
#undef motionReadJointKey_StructC
#define gMotionHeader gMotionHeader__motionCalcKey_2e1a4bd9
#define motionLoadHeader motionLoadHeader__motionCalcKey_2e1a4bd9
#define motionCalcKey_Struct motionCalcKey_Struct__motionCalcKey_2e1a4bd9
#define motionCalcKey_StructD motionCalcKey_StructD__motionCalcKey_2e1a4bd9
#define motionReadJointKey_Struct6 motionReadJointKey_Struct6__motionCalcKey_2e1a4bd9
#define motionReadJointKey_StructC motionReadJointKey_StructC__motionCalcKey_2e1a4bd9
typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern struct motionReadJointKey_StructC gMotionHeader;
void motionLoadHeader(s32 arg0);
typedef struct motionCalcKey_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} motionCalcKey_Struct;


typedef struct motionCalcKey_StructD {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
} motionCalcKey_StructD;

f32 motionCalcKey(motionCalcKey_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4) {
    f32 max;
    s32 v;

    motionLoadHeader(arg0->unk0);
    *arg4 = (u32)((f32)(u32)(((motionCalcKey_StructD *)&gMotionHeader)->unkA & 0xFFFF7FFF & 0xFFFF) * arg0->unk8 * 1.00000000000000000001 + 0.5);
    *arg3 = *arg4 | (((motionCalcKey_StructD *)&gMotionHeader)->unkA & 0x8000);
    v = *arg4;
    if (v > 0) {
        *arg4 = v - 1;
        v = *arg4;
    }
    max = (f32)(u32)((motionCalcKey_StructD *)&gMotionHeader)->unk8 - 1.0;
    if (v != 0) {
        *arg1 = (f32)(u32)arg0->unk4 * max / (f32)(u32)v;
        *arg2 = *arg1 - (s32)*arg1;
        if (max <= *arg1) {
            *arg1 = max;
            *arg2 = 0.0f;
        }
    } else {
        *arg1 = 0.0f;
        *arg2 = 0.0f;
    }
    return max;
}
#undef gMotionHeader
#undef motionLoadHeader
#undef motionCalcKey_Struct
#undef motionCalcKey_StructD
#undef motionReadJointKey_Struct6
#undef motionReadJointKey_StructC
#define gMotionHeader gMotionHeader__motionCalcKey
#define motionLoadHeader motionLoadHeader__motionCalcKey
#define motionReadJointKey_Struct6 motionReadJointKey_Struct6__motionCalcKey
#define motionReadJointKey_StructC motionReadJointKey_StructC__motionCalcKey
#undef gMotionHeader
#undef motionLoadHeader
#undef motionReadJointKey_Struct6
#undef motionReadJointKey_StructC


typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;

extern u8 D_800631ED;
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern motionReadJointKey_Struct6 D_80062D30[];

typedef struct motionReadJointKey_StructB {
    motionReadJointKey_Struct6 unk0;
    u8 pad[2];
    f32 f8;
    f32 fC;
    f32 f10;
} motionReadJointKey_StructB;

typedef struct motionReadJointKey_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionReadJointKey_Key;

struct motionBlendRoot_Key;
#define motionCalcKey motionCalcKey__decl126
extern f32 motionCalcKey(void *, f32 *, f32 *, s16 *, u16 *);

#undef motionCalcKey
#define D_80062D30 D_80062D30__motionReadJointKey
#define gMotionHeader gMotionHeader__motionReadJointKey
#define dmaReadRomBusy dmaReadRomBusy__motionReadJointKey
#define motionRomBase motionRomBase__motionReadJointKey
#define motionLoadHeader motionLoadHeader__motionReadJointKey
#define motionCalcKey motionCalcKey__motionReadJointKey
#define motionCalcKey_Struct motionCalcKey_Struct__motionReadJointKey
#define motionReadJointKey_Struct6 motionReadJointKey_Struct6__motionReadJointKey
#define motionReadJointKey_StructB motionReadJointKey_StructB__motionReadJointKey
#define motionReadJointKey_StructC motionReadJointKey_StructC__motionReadJointKey
typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern struct motionReadJointKey_StructC gMotionHeader;
void dmaReadRomBusy(u32 a0, void *a1, s32 a2);
s64 motionRomBase(s32 arg0);
void motionLoadHeader(s32 arg0);
typedef struct motionCalcKey_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} motionCalcKey_Struct;
f32 motionCalcKey(motionCalcKey_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);


extern motionReadJointKey_Struct6 D_80062D30[];

typedef struct motionReadJointKey_StructB {
    motionReadJointKey_Struct6 unk0;
    u8 pad[2];
    f32 f8;
    f32 fC;
    f32 f10;
} motionReadJointKey_StructB;

typedef struct motionReadJointKey_StructFrames {
    f32 next;
    f32 current;
} motionReadJointKey_StructFrames;

void motionReadJointKey(motionCalcKey_Struct arg0, u16 arg3, motionReadJointKey_StructB *arg4) {
    s32 byte_count;
    s64 base;
    u8 sp37;
    s16 sp34;
    u16 sp32;
    motionReadJointKey_StructFrames frames;
    u32 frame;

    base = motionRomBase(arg0.unk0);
    motionLoadHeader(arg0.unk0);
    sp37 = D_800631ED;
    byte_count = 6 * sp37;
    motionCalcKey(&arg0, &frames.current, &frames.next, &sp34, &sp32);
    frame = (u32) frames.current;
    dmaReadRomBusy(((u64)(u32) &gMotionHeader.unk0[(((frame & 0xFFFF) * gMotionHeader.unkC) + arg3) * sp37] & 0xFFFFFF) + base, D_80062D30, byte_count);
    arg4->unk0 = D_80062D30[0];
    if (sp37 == 2) {
        arg4->f8 = D_80062D30[1].v[0] * 0.00390625;
        arg4->fC = D_80062D30[1].v[1] * 0.00390625;
        arg4->f10 = D_80062D30[1].v[2] * 0.00390625;
    } else {
        arg4->f10 = 1.0f;
        arg4->fC = 1.0f;
        arg4->f8 = 1.0f;
    }
}
#undef D_80062D30
#undef gMotionHeader
#undef dmaReadRomBusy
#undef motionRomBase
#undef motionLoadHeader
#undef motionCalcKey
#undef motionCalcKey_Struct
#undef motionReadJointKey_Struct6
#undef motionReadJointKey_StructB
#undef motionReadJointKey_StructC
#define motionCalcKey motionCalcKey__decl126
#undef motionCalcKey

#define motionMirrorAngles motionMirrorAngles_ctx
#undef motionMirrorAngles

void motionMirrorAngles(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3) {
    switch (arg3 + 1) {
    default:
        *arg0 *= -1;
        *arg0 += 0x2000;
        *arg1 *= -1;
        *arg1 += 0x2000;
        break;
    case 1:
        *arg0 *= -1;
        *arg0 += 0x3000;
        *arg2 *= -1;
        *arg2 += 0x3000;
        break;
    case 6:
        *arg0 *= -1;
        *arg0 += 0x200A;
        *arg1 *= -1;
        *arg1 += 0x2000;
        break;
    }
}

extern void D_8000EB80(s32, s32, s32, s32);
#define motionMirrorAngles D_8000EB80



#undef motionMirrorAngles
#define motionMirrorAngles motionMirrorAngles__motionMirrorNodeAngles
void motionMirrorAngles(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3);


#undef motionMirrorAngles

typedef struct motionMirrorNodeAngles_Struct {
    u8 pad[0x10];
    s16 values[3];
} motionMirrorNodeAngles_Struct;

void motionMirrorNodeAngles(motionMirrorNodeAngles_Struct *arg0, u16 arg1)
{
    motionMirrorAngles(&arg0->values[0], &arg0->values[1], &arg0->values[2], arg1);
}
#undef motionMirrorAngles
#define motionMirrorAngles D_8000EB80

#undef motionMirrorAngles
#define D_80062D30 D_80062D30__motionReadKeys
#define gMotionHeader gMotionHeader__motionReadKeys
#define dmaReadRomBusy dmaReadRomBusy__motionReadKeys
#define motionRomBase motionRomBase__motionReadKeys
#define motionLoadHeader motionLoadHeader__motionReadKeys
#define motionReadJointKey_Struct6 motionReadJointKey_Struct6__motionReadKeys
#define motionReadJointKey_StructB motionReadJointKey_StructB__motionReadKeys
#define motionReadJointKey_StructC motionReadJointKey_StructC__motionReadKeys
#define motionMirrorAngles motionMirrorAngles__motionReadKeys
#define motionReadRequestKeys_Key motionReadRequestKeys_Key__motionReadKeys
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
#undef SP
#undef D_80062D30
#undef gMotionHeader
#undef dmaReadRomBusy
#undef motionRomBase
#undef motionLoadHeader
#undef motionReadJointKey_Struct6
#undef motionReadJointKey_StructB
#undef motionReadJointKey_StructC
#undef motionMirrorAngles
#undef motionReadRequestKeys_Key
#define motionMirrorAngles D_8000EB80



typedef struct dobjTreeSetMotion_StructSub {
    u8 pad[0x5C];
    Vec3f vec;
} dobjTreeSetMotion_StructSub;

typedef struct dobjTreeSetMotion_StructObj {
    struct dobjTreeSetMotion_StructObj *next;
    u8 pad4[4];
    struct dobjTreeSetMotion_StructObj *child;
    u8 padC[0x20];
    dobjTreeSetMotion_StructSub *sub;
} dobjTreeSetMotion_StructObj;

void D_8000F174(dobjTreeSetMotion_StructObj *arg0, Vec3f arg1, u8 arg4);

void dobjTreeSetMotion(dobjTreeSetMotion_StructObj *arg0, Vec3f arg1, u8 arg4) {
    dobjTreeSetMotion_StructObj *child;

    arg0->sub->vec = arg1;
    child = arg0->child;
    if (child != NULL) {
        D_8000F174(child, arg1, 1);
    }
    if (arg4 != 0) {
        if (arg0->next != NULL) {
            D_8000F174(arg0->next, arg1, 1);
        }
    }
}


struct dobjTreeSetMotionSpeed_StructB {
    u8 pad0[0x64];
    f32 unk64;
};

struct dobjTreeSetMotionSpeed_StructA {
    struct dobjTreeSetMotionSpeed_StructA *unk0;
    u8 pad4[0x4];
    struct dobjTreeSetMotionSpeed_StructA *unk8;
    u8 padC[0x20];
    struct dobjTreeSetMotionSpeed_StructB *unk2C;
};

#define dobjTreeSetMotionSpeed_StructA dobjTreeSetMotionSpeed_StructA__dobjTreeSetMotionSpeed
#define dobjTreeSetMotionSpeed_StructB dobjTreeSetMotionSpeed_StructB__dobjTreeSetMotionSpeed

struct dobjTreeSetMotionSpeed_StructB {
    u8 pad0[0x64];
    f32 unk64;
};

struct dobjTreeSetMotionSpeed_StructA {
    struct dobjTreeSetMotionSpeed_StructA *unk0;
    u8 pad4[0x4];
    struct dobjTreeSetMotionSpeed_StructA *unk8;
    u8 padC[0x20];
    struct dobjTreeSetMotionSpeed_StructB *unk2C;
};

void dobjTreeSetMotionSpeed(struct dobjTreeSetMotionSpeed_StructA *arg0, f32 arg1, u8 arg2)
{
  struct dobjTreeSetMotionSpeed_StructA *temp_a0;
  struct dobjTreeSetMotionSpeed_StructA *temp_v0;
  s32 var_s1;

  var_s1 = arg2;
  loop_1:
  arg0->unk2C->unk64 = arg1;

  temp_a0 = arg0->unk8;
  if (temp_a0 != 0)
  {
    dobjTreeSetMotionSpeed(temp_a0, arg1, 1);
  }
  if (var_s1 != 0)
  {
    temp_v0 = arg0->unk0;
    arg0 = temp_v0;
    if (temp_v0 != 0)
    {
      var_s1 = 1;
      goto loop_1;
    }
  }
}
#undef dobjTreeSetMotionSpeed_StructA
#undef dobjTreeSetMotionSpeed_StructB



struct dobjTreeSetMotionFlags_Sub {
    u8 pad0[0x62];
    u16 unk62;
};

struct dobjTreeSetMotionFlags_Obj {
    struct dobjTreeSetMotionFlags_Obj *unk0;
    u8 pad4[4];
    struct dobjTreeSetMotionFlags_Obj *unk8;
    u8 padC[0x20];
    struct dobjTreeSetMotionFlags_Sub *unk2C;
};

void dobjTreeSetMotionFlags(struct dobjTreeSetMotionFlags_Obj *arg0, u16 arg1, u8 arg2, u8 arg3)
{
    struct dobjTreeSetMotionFlags_Sub *sub;

    switch (arg2) {
    case 1:
        sub = arg0->unk2C;
        sub->unk62 = sub->unk62 | arg1;
        break;
    case 2:
        sub = arg0->unk2C;
        sub->unk62 = sub->unk62 & ~arg1;
        break;
    case 3:
        sub = arg0->unk2C;
        sub->unk62 = sub->unk62 ^ arg1;
        break;
    case 0:
    default:
        arg0->unk2C->unk62 = arg1;
        break;
    }
    if (arg0->unk8 != 0) {
        dobjTreeSetMotionFlags(arg0->unk8, arg1, arg2, 1);
    }
    if (arg3 != 0) {
        if (arg0->unk0 != 0) {
            dobjTreeSetMotionFlags(arg0->unk0, arg1, arg2, 1);
        }
    }
}


f32 mathQuantize1024(f32 arg0) {
    f64 k;
    arg0 *= 1024.0f;
    if (arg0 >= 0.0f) {
        k = 0.5;
    } else {
        k = -0.5;
    }
    arg0 = k + (f64)arg0;
    arg0 = (s32)arg0;
    return arg0 * 0.0009765625;
}

#define D_8000E748 D_8000E748__motionApplyRootMotion
#define D_800631B0 D_800631B0__motionApplyRootMotion
#define D_800631C8 D_800631C8__motionApplyRootMotion
#define gMotionHeader gMotionHeader__motionApplyRootMotion
#define dmaReadRomBusy dmaReadRomBusy__motionApplyRootMotion
#define motionRomBase motionRomBase__motionApplyRootMotion
#define motionLoadHeader_Struct motionLoadHeader_Struct__motionApplyRootMotion
#define motionReadJointKey_Struct6 motionReadJointKey_Struct6__motionApplyRootMotion
#define motionReadJointKey_StructC motionReadJointKey_StructC__motionApplyRootMotion
#define mathQuantize1024 mathQuantize1024__motionApplyRootMotion
#define motionBlendRoot_Key motionBlendRoot_Key__motionApplyRootMotion
#define mathSinTbl13 mathSinTbl13__motionApplyRootMotion
#define mathCosTbl13 mathCosTbl13__motionApplyRootMotion
extern f32 D_8000E748(void *, f32 *, s32 *, s32, u16 *);
extern Vec3f D_800631B0[4];
extern Vec3f D_800631C8;
typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern struct motionReadJointKey_StructC gMotionHeader;
void dmaReadRomBusy(u32 a0, void *a1, s32 a2);
s64 motionRomBase(s32 arg0);
typedef struct motionLoadHeader_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} motionLoadHeader_Struct;
f32 mathQuantize1024(f32 arg0);
typedef struct motionBlendRoot_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionBlendRoot_Key;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

typedef struct motionApplyRootMotion_StructSub {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 sx, sy, sz;
    u8 pad24[0x38];
    motionBlendRoot_Key key;
} motionApplyRootMotion_StructSub;
typedef struct motionApplyRootMotion_StructObj {
    u8 pad[0x2C];
    motionApplyRootMotion_StructSub *sub;
} motionApplyRootMotion_StructObj;
typedef struct motionApplyRootMotion_StructArg {
    u8 pad[0x1C];
    motionBlendRoot_Key key;
    Vec3f pos;
    f32 scale;
    Vec3f delta;
    Vec3f rotated;
    u8 pad50[0x26];
    u8 reset;
} motionApplyRootMotion_StructArg;

#define a ((motionApplyRootMotion_StructArg *)arg1)
void motionApplyRootMotion(u32 **arg0, void *arg1) {
    motionApplyRootMotion_StructSub *s1;
    motionApplyRootMotion_StructSub *s2;
    u16 index;
    u16 end;
    s64 base;
    Vec3f pos;
    f32 z;
    f32 sine;
    f32 cosine;
    f32 frame;
    f32 blend;
    f32 duration;
    f32 height;
    u16 flags;
    u16 count;
    u16 mode;
    f64 t;
    motionBlendRoot_Key *kp;
    motionBlendRoot_Key key;

    s1 = ((motionApplyRootMotion_StructObj **)arg0)[0]->sub;
    s2 = ((motionApplyRootMotion_StructObj **)arg0)[1]->sub;
    flags = a->key.unk6;
    base = motionRomBase(a->key.unk0);
    kp = &a->key;
    duration = D_8000E748(kp, &frame, (s32 *)&blend, (s32)&mode, &count);
    dmaReadRomBusy(((s64)((u16)frame * 24 + ((motionLoadHeader_Struct *)&gMotionHeader)->unk4) & 0xFFFFFF) + base, D_800631B0, 0x30);
    s2->x = D_800631B0[1].x - D_800631B0[0].x;
    s2->z = D_800631B0[1].z - D_800631B0[0].z;
    height = D_800631B0[1].y;
    pos.x = D_800631B0[0].x;
    pos.y = D_800631B0[0].y;
    pos.z = D_800631B0[0].z;
    if (blend != 0.0f) {
        s2->x += ((D_800631B0[3].x - D_800631B0[2].x) - s2->x) * blend;
        s2->z += ((D_800631B0[3].z - D_800631B0[2].z) - s2->z) * blend;
        height += (D_800631B0[3].y - height) * blend;
        pos.x += (D_800631B0[2].x - pos.x) * blend;
        pos.y += (D_800631B0[2].y - pos.y) * blend;
        pos.z += (D_800631B0[2].z - pos.z) * blend;
    }
    if (mode & 0x8000) {
        if (flags & 2) {
            if (kp->unk4 + 1 == count) {
                index = (u32)frame & 0xFFFF;
                if (index == ((u32)(duration - 1.0f) & 0xFFFF)) {
                    a->pos = D_800631C8;
                } else {
                    end = (u32)duration & 0xFFFF;
                    if (index == end) {
                        a->pos = D_800631B0[0];
                    } else {
                        dmaReadRomBusy(((s64)(end * 24 + ((motionLoadHeader_Struct *)&gMotionHeader)->unk4) & 0xFFFFFF) + base, D_800631B0, 12);
                        a->pos = D_800631B0[0];
                    }
                }
            }
        } else if (kp->unk4 == 1) {
            if (!((u32)frame & 0xFFFF)) {
                a->pos = D_800631B0[0];
            } else {
                dmaReadRomBusy(((s64)((motionLoadHeader_Struct *)&gMotionHeader)->unk4 & 0xFFFFFF) + base, D_800631B0, 12);
                a->pos = D_800631B0[0];
            }
        }
    }
    if (a->reset || (flags & 1)) {
        goto zero;
    }
    if (flags & 2) {
        t = duration;
    } else {
        t = 0.0;
    }
    if (t == frame) {
zero:
        a->delta.z = 0.0f;
        a->delta.y = 0.0f;
        a->delta.x = 0.0f;
        a->reset = 0;
    } else {
        a->delta = pos;
        a->delta.x -= a->pos.x;
        a->delta.y -= a->pos.y;
        a->delta.z -= a->pos.z;
    }
    s2->y = (a->scale * height) / 1000.0;
    if (flags & 0x10) {
        s2->x *= -1.0f;
        a->delta.x *= -1.0f;
    }
    a->pos = pos;
    a->delta.x *= s1->sx;
    a->delta.y *= s1->sy;
    a->delta.z *= s1->sz;
    sine = mathSinTbl13(s1->angle);
    cosine = mathCosTbl13(s1->angle);
    z = a->delta.z;
    a->rotated.y = a->delta.y;
    a->rotated.x = z * sine + a->delta.x * cosine;
    a->rotated.z = z * cosine - a->delta.x * sine;
    if (!(flags & 0x1001)) {
        s1->x += a->rotated.x;
        s1->z += a->rotated.z;
        if (!(flags & 0x2000)) {
            s1->y += a->delta.y;
        }
    }
    s1->x = mathQuantize1024(s1->x);
    s1->y = mathQuantize1024(s1->y);
    s1->z = mathQuantize1024(s1->z);
    key = s2->key;
    s1->key = key;
    *kp = key;
}
#undef a
#undef D_8000E748
#undef D_800631B0
#undef D_800631C8
#undef gMotionHeader
#undef dmaReadRomBusy
#undef motionRomBase
#undef motionLoadHeader_Struct
#undef motionReadJointKey_Struct6
#undef motionReadJointKey_StructC
#undef mathQuantize1024
#undef motionBlendRoot_Key
#undef mathSinTbl13
#undef mathCosTbl13


struct motionAppendRequest_Struct;

typedef struct motionFindRequest_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionFindRequest_Struct;

#define A ((motionFindRequest_Struct *)arg0)

u16 motionFindRequest(struct motionAppendRequest_Struct *arg0, u16 arg1, void *arg2) {
    motionFindRequest_Struct *b = arg2;
    u16 i;

    for (i = 0; i < arg1; i++) {
        if (b->unk4 == A->unk4 && b->unk0 == A->unk0 && b->unk6 == A->unk6) {
            return i;
        }
        b++;
    }
    return arg1;
}

#undef A


typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;

void motionAppendRequest(u16 *arg0, motionAppendRequest_Struct *arg1, motionAppendRequest_Struct *arg2) {
    arg2[*arg0] = *arg1;
    *arg0 += 1;
}


extern void func_800279F0(void *, s32);

#define motionFindRequest motionFindRequest__motionCollectRequestsMasked
#define motionAppendRequest motionAppendRequest__motionCollectRequestsMasked
#define motionAppendRequest_Struct motionAppendRequest_Struct__motionCollectRequestsMasked
typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;
void motionAppendRequest(u16 *arg0, motionAppendRequest_Struct *arg1, motionAppendRequest_Struct *arg2);
extern u16 motionFindRequest(motionAppendRequest_Struct *, u16, void *);

u16 motionCollectRequestsMasked(u32 **arg0, u16 arg1, void *arg2, u16 *arg3, u32 arg4) {
    motionAppendRequest_Struct *p;
    u16 sp5A;
    s32 i;
    s32 j;
    u32 m;

    sp5A = 0;
    func_800279F0(arg2, 0x240);
    for (i = 0; i < 0x30; i++) {
        arg3[i] = 0xFFFF;
    }
    j = 1;
    m = arg4;
    if (arg1 >= 2 && m != 0) {
        do {
            if (m & 1) {
                p = (motionAppendRequest_Struct *)(arg0[j][0x2C / 4] + 0x5C);
                arg3[j] = motionFindRequest(p, sp5A, arg2);
                if (sp5A == arg3[j]) {
                    motionAppendRequest(&sp5A, p, arg2);
                }
            }
            j++;
            m >>= 1;
        } while (j < arg1 && m != 0);
    }
    return sp5A;
}
#undef motionFindRequest
#undef motionAppendRequest
#undef motionAppendRequest_Struct


struct motionCollectRequests_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};

#define A0 (*(struct motionCollectRequests_StructObj ***)&arg0)
#define A3 (*(u16 **)&arg3)

#define motionFindRequest motionFindRequest__motionCollectRequests
#define motionAppendRequest motionAppendRequest__motionCollectRequests
#define motionAppendRequest_Struct motionAppendRequest_Struct__motionCollectRequests
#define motionCollectRequests_StructObj motionCollectRequests_StructObj__motionCollectRequests
typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;
u16 motionFindRequest(struct motionAppendRequest_Struct *arg0, u16 arg1, void *arg2);
void motionAppendRequest(u16 *arg0, motionAppendRequest_Struct *arg1, motionAppendRequest_Struct *arg2);


struct motionCollectRequests_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};

u16 motionCollectRequests(struct motionCollectRequests_StructObj **arg0, u16 arg1, motionAppendRequest_Struct *arg2, u16 *arg3) {
    s32 i;
    u16 count;
    u16 *out;
    u8 *data;
    struct motionCollectRequests_StructObj **obj;

    count = 0;
    func_800279F0(arg2, 0x240);
    {
        s32 j;

        for (j = 0; j < 0x30; j++) {
            arg3[j] = 0xFFFF;
        }
        arg3[1] = count;
    }
    data = arg0[1]->unk2C;
    motionAppendRequest(&count, (motionAppendRequest_Struct *)(data + 0x5C), arg2);
    i = 2;
    if (arg1 >= 3) {
        out = arg3 + 2;
        obj = arg0 + 2;
        do {
            data = (*obj)->unk2C + 0x5C;
            *out = motionFindRequest((motionAppendRequest_Struct *)data, count, arg2);
            if (count == *out) {
                motionAppendRequest(&count, (motionAppendRequest_Struct *)data, arg2);
            }
            i++;
            out++;
            obj++;
        } while (i != arg1);
    }
    return count;
}
#undef motionFindRequest
#undef motionAppendRequest
#undef motionAppendRequest_Struct
#undef motionCollectRequests_StructObj


s32 motionCollectSingle(s32 arg0, u16 arg1, motionAppendRequest_Struct *arg2, u16 *arg3, motionAppendRequest_Struct arg4) {
    s32 i;
    u16 sp32;
    s32 j;

    sp32 = 0;
    func_800279F0(arg2, 0x240);
    for (i = 0; i < 0x30; i++) {
        arg3[i] = 0xFFFF;
    }
    motionAppendRequest(&sp32, &arg4, arg2);
    for (j = 1; j < arg1; j++) {
        arg3[j] = 0;
    }
    return 1;
}


typedef struct motionReadRequestKeys_Struct { s32 a; s32 b; s32 c; } motionReadRequestKeys_Struct;
typedef struct motionReadRequestKeys_Key { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } motionReadRequestKeys_Key;
extern f32 D_8000E748(void *, f32 *, s32 *, s32, u16 *);
#define motionReadKeys motionReadKeys__decl1045
extern u16 motionReadKeys(motionReadRequestKeys_Struct, f32, void *, u32, u16, void *, u16 *, u16);

#define motionReadKeys motionReadKeys__motionReadRequestKeys
#define motionReadRequestKeys_Struct motionReadRequestKeys_Struct__motionReadRequestKeys


typedef struct motionReadRequestKeys_Struct { s32 a; s32 b; s32 c; } motionReadRequestKeys_Struct;
typedef struct motionReadRequestKeys_StructKey { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } motionReadRequestKeys_StructKey;
extern u16 motionReadKeys(motionReadRequestKeys_Struct, s32, s32, u32, u16, s32, s32, u16);

u16 motionReadRequestKeys(u16 arg0, s32 arg1, u16 arg2, s32 arg3, motionReadRequestKeys_StructKey *arg4, s32 arg5, s32 arg6, u16 *arg7) {
    u16 *keyTime;
    motionReadRequestKeys_Struct sp48;
    f32 f;
    f32 sp40;
    s32 sp3C;
    motionReadRequestKeys_StructKey *p;

    keyTime = arg7;
    p = &arg4[arg0];
    sp48 = *(motionReadRequestKeys_Struct *)p;
    f = D_8000E748(p, &sp40, &sp3C, arg6, keyTime);
    if (sp40 == f) {
        p->unk4 = *keyTime;
    }
    return motionReadKeys(sp48, sp3C, arg5, (u32)sp40, arg2, arg1, arg3, arg0);
}
#undef motionReadKeys
#undef motionReadKeys
#undef motionReadRequestKeys_Struct

extern u8 D_800631F0[];
extern u16 D_80063DF0[];

typedef struct motionStepRequest_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionStepRequest_Struct;
typedef struct motionStepRequest_Sub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[0x5C - 0x2C];
    motionStepRequest_Struct unk5C;
    u8 pad68[2];
    s8 unk6A;
} motionStepRequest_Sub;
typedef struct motionStepRequest_Obj {
    u8 pad0[0x2C];
    motionStepRequest_Sub *unk2C;
} motionStepRequest_Obj;
typedef struct motionStepRequest_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} motionStepRequest_Ent;

extern motionStepRequest_Ent D_80063670[];
#define E (&D_80063670[i] - 1)
extern u16 D_80010068(u16, void *, u16, void *, void *, void *, u16 *, u16 *);

#define D_80063670 D_80063670__motionStepRequest
#define motionStepRequest_Ent motionStepRequest_Ent__motionStepRequest
#define motionStepRequest_Struct motionStepRequest_Struct__motionStepRequest
typedef struct motionStepRequest_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} motionStepRequest_Ent;
extern motionStepRequest_Ent D_80063670[];
typedef struct motionStepRequest_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionStepRequest_Struct;


#undef a

typedef struct motionStepRequest_StructSub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[0x5C - 0x2C];
    motionStepRequest_Struct unk5C;
    u8 pad68[2];
    s8 unk6A;
} motionStepRequest_StructSub;

typedef struct motionStepRequest_StructObj {
    u8 pad0[0x2C];
    motionStepRequest_StructSub *unk2C;
} motionStepRequest_StructObj;


u16 motionStepRequest(u16 arg0, u32 **arg1, u16 arg2) {
    motionStepRequest_Struct *p;
    motionStepRequest_Struct sp60;
    u16 n;
    motionStepRequest_Ent *entry;
    s32 i;
    u16 sp52;
    u16 sp50;
    u16 sp4E;
    u16 sp4C;
    motionStepRequest_StructSub *s;
    u16 *animation_flags_out;

    p = &((motionStepRequest_Struct *)D_800631F0)[arg0];
    sp60 = *p;
    sp4C = 0;
    sp4E = sp60.unk6;
    animation_flags_out = &sp52;
    n = D_80010068(arg0, arg1, arg2, D_80063DF0, D_800631F0, D_80063670, animation_flags_out, &sp50);
    if (sp4E & 1) {
        if (p->unk4 >= sp50) {
            p->unk4 = sp50;
            if (sp52 & 0x8000) {
                p->unk4--;
            }
        }
    } else if (sp4E & 2) {
        if ((s32)p->unk4 <= 0) {
            if (sp4E & 0x300) {
                p->unk4 = sp50;
                if (sp52 & 0x8000) {
                    p->unk4--;
                }
                if (sp4E & 0x200) {
                    p->unk6 ^= 0x10;
                }
            } else {
                p->unk4 = 0;
                sp4C = 1;
            }
        } else {
            p->unk4 = p->unk4 - 1;
        }
    } else {
        if ((s32)p->unk4 >= sp50) {
            p->unk4 = sp50;
            if (sp4E & 0x300) {
                if (sp52 & 0x8000) {
                    p->unk4 = 1;
                } else {
                    p->unk4 = 0;
                }
                if (sp4E & 0x200) {
                    p->unk6 ^= 0x10;
                }
            } else {
                sp4C = 1;
            }
        } else {
            p->unk4 = p->unk4 + 1;
        }
    }
    i = 1;
    if (n >= 2) {
        do {
            if (arg0 == D_80063DF0[i]) {
                s = ((motionStepRequest_StructObj **)arg1)[i]->unk2C;
                if (s->unk28 != 0) {
                    entry = &D_80063670[i] - 1;
                    s->unk10 = entry->a;
                    s->unk12 = entry->b;
                    s->unk14 = entry->c;
                    s->unk18 = entry->x;
                    s->unk1C = entry->y;
                    s->unk20 = entry->z;
                    s->unk5C = *p;
                    s->unk6A = sp4C;
                }
            }
            i++;
        } while (i != n);
    }
    return sp4C;
}
#undef D_80063670
#undef motionStepRequest_Ent
#undef motionStepRequest_Struct


typedef struct motionPlayMasked_StructVec {
    s32 x, y, z;
} motionPlayMasked_StructVec;
typedef struct motionPlayMasked_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionPlayMasked_StructVec unk44;
} motionPlayMasked_StructArg;
extern void motionApplyRootMotion(u32 **, void *);
extern motionPlayMasked_StructVec D_801BC028;

#define D_801BC028 D_801BC028__motionPlayMasked
#define motionApplyRootMotion motionApplyRootMotion__motionPlayMasked
#define motionCollectRequestsMasked motionCollectRequestsMasked__motionPlayMasked
#define motionStepRequest motionStepRequest__motionPlayMasked
#define motionPlayMasked_StructArg motionPlayMasked_StructArg__motionPlayMasked
#define motionPlayMasked_StructVec motionPlayMasked_StructVec__motionPlayMasked
extern u16 motionCollectRequestsMasked(u32 **, u16, void *, u16 *, u32);

typedef struct motionPlayMasked_StructVec {
    s32 x, y, z;
} motionPlayMasked_StructVec;
typedef struct motionPlayMasked_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionPlayMasked_StructVec unk44;
} motionPlayMasked_StructArg;
extern u16 motionStepRequest(u16, u32 **, u16);
extern void motionApplyRootMotion(u32 **, void *);
extern motionPlayMasked_StructVec D_801BC028;

u16 motionPlayMasked(u32 **arg0, motionPlayMasked_StructArg *arg1, u32 arg2) {
    s32 value;
    u16 first;
    u16 count;
    u16 i;

    count = motionCollectRequestsMasked(arg0, arg1->unkC, D_800631F0, D_80063DF0, arg2);
    if (count == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        value = motionStepRequest(i, arg0, arg1->unkC);
        if (i == 0) {
            first = value;
        }
    }
    if (arg2 & 1) {
        motionApplyRootMotion(arg0, arg1);
        D_801BC028 = arg1->unk44;
    }
    return first;
}
#undef D_801BC028
#undef motionApplyRootMotion
#undef motionCollectRequestsMasked
#undef motionStepRequest
#undef motionPlayMasked_StructArg
#undef motionPlayMasked_StructVec


#define D_801BC028 D_801BC028__motionPlay
#define motionApplyRootMotion motionApplyRootMotion__motionPlay
#define motionAppendRequest_Struct motionAppendRequest_Struct__motionPlay
#define motionCollectRequests motionCollectRequests__motionPlay
#define motionCollectRequests_StructObj motionCollectRequests_StructObj__motionPlay
#define motionStepRequest motionStepRequest__motionPlay
#define motionPlayMasked_StructArg motionPlayMasked_StructArg__motionPlay
#define motionPlayMasked_StructVec motionPlayMasked_StructVec__motionPlay
typedef struct motionPlayMasked_StructVec {
    s32 x, y, z;
} motionPlayMasked_StructVec;
extern motionPlayMasked_StructVec D_801BC028;
void motionApplyRootMotion(u32 **arg0, void *arg1);
typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;
struct motionCollectRequests_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};
u16 motionCollectRequests(struct motionCollectRequests_StructObj **arg0, u16 arg1, motionAppendRequest_Struct *arg2, u16 *arg3);
u16 motionStepRequest(u16 arg0, u32 **arg1, u16 arg2);
typedef struct motionPlayMasked_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionPlayMasked_StructVec unk44;
} motionPlayMasked_StructArg;


u16 motionPlay(u32 **arg0, motionPlayMasked_StructArg *arg1) {
    u16 n;
    u16 i;
    u16 sp32;
    u16 r;

    n = motionCollectRequests((struct motionCollectRequests_StructObj **)arg0, arg1->unkC, (motionAppendRequest_Struct *)D_800631F0, D_80063DF0);
    for (i = 0; i < n; i++) {
        r = motionStepRequest(i, arg0, arg1->unkC);
        if (i == 0) {
            sp32 = r;
        }
    }
    motionApplyRootMotion(arg0, arg1);
    D_801BC028 = arg1->unk44;
    return sp32;
}
#undef D_801BC028
#undef motionApplyRootMotion
#undef motionAppendRequest_Struct
#undef motionCollectRequests
#undef motionCollectRequests_StructObj
#undef motionStepRequest
#undef motionPlayMasked_StructArg
#undef motionPlayMasked_StructVec

#define D_80063670 D_80063670__motionBlendNode
#define D_80063A30 D_80063A30__motionBlendNode
#define motionStepRequest_Ent motionStepRequest_Ent__motionBlendNode
#define motionStepRequest_Struct motionStepRequest_Struct__motionBlendNode
typedef struct motionStepRequest_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} motionStepRequest_Ent;
extern motionStepRequest_Ent D_80063670[];
typedef struct motionStepRequest_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionStepRequest_Struct;


typedef struct motionBlendNode_StructSub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[0x24];
    f32 unk50;
    u8 pad54[8];
    motionStepRequest_Struct unk5C;
} motionBlendNode_StructSub;

typedef struct motionBlendNode_StructObj {
    u8 pad0[0x2C];
    motionBlendNode_StructSub *unk2C;
} motionBlendNode_StructObj;

extern motionStepRequest_Ent D_80063A30[];

void motionBlendNode(motionBlendNode_StructObj *arg0, motionStepRequest_Struct arg1,
                   s32 arg4, f32 arg5, u16 arg6, u16 arg7, u16 arg8) {
    motionStepRequest_Ent first;
    motionStepRequest_Ent second;
    motionBlendNode_StructSub *sub;
    s16 old0, old1, diff;
    s32 wrapped;
    f32 x;

    first = D_80063670[arg6];
    second = D_80063A30[arg6];
    sub = arg0->unk2C;
    if (sub->unk28 != 0) {
        sub->unk10 = first.a;
        sub->unk12 = first.b;
        sub->unk14 = first.c;
        sub->unk18 = first.x;
        sub->unk1C = first.y;
        sub->unk20 = first.z;
        if (arg5 != 0.0f) {
            old0 = sub->unk10;
            diff = second.a - old0;
            if (diff & 0x1000) {
                wrapped = (diff & 0x1FFF) - 0x2000;
            } else {
                wrapped = diff & 0x1FFF;
            }
            old1 = sub->unk12;
            sub->unk10 = (s16)(old0 + (s16)((f32)wrapped * arg5));
            diff = second.b - old1;
            if (diff & 0x1000) {
                wrapped = (diff & 0x1FFF) - 0x2000;
            } else {
                wrapped = diff & 0x1FFF;
            }
            old0 = sub->unk14;
            sub->unk12 = (s16)(old1 + (s16)((f32)wrapped * arg5));
            diff = second.c - old0;
            if (diff & 0x1000) {
                wrapped = (diff & 0x1FFF) - 0x2000;
            } else {
                wrapped = diff & 0x1FFF;
            }
            x = sub->unk18;
            sub->unk14 = (s16)(old0 + (s16)((f32)wrapped * arg5));
            sub->unk18 = sub->unk18 + ((second.x - x) * arg5);
            sub->unk1C = sub->unk1C + ((second.y - sub->unk1C) * arg5);
            sub->unk20 = sub->unk20 + ((second.z - sub->unk20) * arg5);
        }
        if (arg7 != 0) {
            sub->unk50 = 0.0f;
            sub->unk5C = arg1;
        } else {
            sub->unk50 = (f32)arg8;
        }
    }
}
#undef D_80063670
#undef D_80063A30
#undef motionStepRequest_Ent
#undef motionStepRequest_Struct



typedef struct motionBlendRoot_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionBlendRoot_Key;

typedef struct motionBlendRoot_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x50 - 0x10];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    motionBlendRoot_Key unk5C;
} motionBlendRoot_Sub;

typedef struct motionBlendRoot_Obj {
    u8 pad0[0x2C];
    motionBlendRoot_Sub *unk2C;
} motionBlendRoot_Obj;

typedef struct motionBlendRoot_Arg1 {
    u8 pad0[0x1C];
    motionBlendRoot_Key unk1C;
    u8 pad28[0x34 - 0x28];
    f32 unk34;
    u8 pad38[0x44 - 0x38];
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} motionBlendRoot_Arg1;

extern Vec3f D_800631B0[4];
extern Vec3f D_800631BC;
extern Vec3f D_800631C8;
extern Vec3f D_800631D4;
extern u32 D_800631E4;

#define D_800631B0 D_800631B0__motionBlendRoot
#define D_800631BC D_800631BC__motionBlendRoot
#define D_800631D4 D_800631D4__motionBlendRoot
#define dmaReadRomBusy dmaReadRomBusy__motionBlendRoot
#define motionRomBase motionRomBase__motionBlendRoot
#define motionCalcKey motionCalcKey__motionBlendRoot
#define motionCalcKey_Struct motionCalcKey_Struct__motionBlendRoot
#define motionApplyRootMotion_StructArg motionApplyRootMotion_StructArg__motionBlendRoot
#define motionBlendRoot_Arg1 motionBlendRoot_Arg1__motionBlendRoot
#define motionBlendRoot_Key motionBlendRoot_Key__motionBlendRoot
#define motionBlendRoot_Obj motionBlendRoot_Obj__motionBlendRoot
#define motionBlendRoot_Sub motionBlendRoot_Sub__motionBlendRoot
extern Vec3f D_800631B0[4];
void dmaReadRomBusy(u32 a0, void *a1, s32 a2);
s64 motionRomBase(s32 arg0);
typedef struct motionCalcKey_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} motionCalcKey_Struct;
f32 motionCalcKey(motionCalcKey_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);
typedef struct motionBlendRoot_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionBlendRoot_Key;

#undef motionApplyRootMotion_StructArg

typedef struct motionBlendRoot_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x50 - 0x10];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    motionBlendRoot_Key unk5C;
} motionBlendRoot_Sub;

typedef struct motionBlendRoot_Obj {
    u8 pad0[0x2C];
    motionBlendRoot_Sub *unk2C;
} motionBlendRoot_Obj;

typedef struct motionBlendRoot_Arg1 {
    u8 pad0[0x1C];
    motionBlendRoot_Key unk1C;
    u8 pad28[0x34 - 0x28];
    f32 unk34;
    u8 pad38[0x44 - 0x38];
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} motionBlendRoot_Arg1;

extern Vec3f D_800631BC;
extern Vec3f D_800631D4;

void motionBlendRoot(motionBlendRoot_Obj **arg0, motionBlendRoot_Arg1 *arg1, motionBlendRoot_Key arg2, u16 arg5) {
    motionBlendRoot_Sub *obj;
    motionBlendRoot_Sub *sub;
    f32 t;
    f32 y;
    u64 off;
    f32 time[9];
    f32 unk60[3];
    u16 flags[2];
    u16 b[2];
    s16 a[2];
    u32 addr;
    motionBlendRoot_Key *key;
    motionBlendRoot_Key tmp;

    obj = arg0[0]->unk2C;
    sub = arg0[1]->unk2C;
    flags[1] = arg1->unk1C.unk6;
    flags[0] = arg2.unk6;
    if (arg5 <= 0) {
        t = 0.0f;
    } else {
        t = (f32)(obj->unk50 + 1.0) / ((u32)arg5 + 1.0);
        if (t >= 1.0) {
            t = 1.0f;
        }
    }
    off = motionRomBase(arg2.unk0);
    motionCalcKey((motionCalcKey_Struct *)&arg2, &time[0], &unk60[1], &a[0], &b[0]);
    addr = off + ((s64)(((u16)time[0] * 0x18) + D_800631E4) & 0xFFFFFF);
    dmaReadRomBusy(addr, D_800631B0, 0x18);
    key = &arg1->unk1C;
    D_800631B0[2] = D_800631B0[0];
    D_800631B0[3] = D_800631B0[1];
    if (flags[0] & 0x10) {
        D_800631B0[2].x *= -1.0f;
        D_800631B0[3].x *= -1.0f;
    }
    off = motionRomBase(key->unk0);
    motionCalcKey((motionCalcKey_Struct *)key, &time[1], &unk60[2], &a[1], &b[1]);
    addr = off + ((s64)(((u16)time[1] * 0x18) + D_800631E4) & 0xFFFFFF);
    dmaReadRomBusy(addr, D_800631B0, 0x18);
    if (flags[1] & 0x10) {
        D_800631B0[0].x *= -1.0f;
        D_800631B0[1].x *= -1.0f;
    }
    sub->unk4 = D_800631B0[1].x - D_800631B0[0].x;
    sub->unkC = D_800631B0[1].z - D_800631B0[0].z;
    y = D_800631B0[1].y;
    if (t != 0.0f) {
        sub->unk4 += ((D_800631B0[3].x - D_800631B0[2].x) - sub->unk4) * t;
        sub->unkC += ((D_800631B0[3].z - D_800631B0[2].z) - sub->unkC) * t;
        y += (D_800631B0[3].y - y) * t;
    }
    sub->unk8 = (arg1->unk34 * y) / 1000.0;
    arg1->unk48 = 0.0f;
    arg1->unk44 = 0.0f;
    arg1->unk4C = 0.0f;
    tmp = sub->unk5C;
    obj->unk5C = tmp;
    *key = tmp;
    obj->unk50 = sub->unk50;
}
#undef D_800631B0
#undef D_800631BC
#undef D_800631D4
#undef dmaReadRomBusy
#undef motionRomBase
#undef motionCalcKey
#undef motionCalcKey_Struct
#undef motionApplyRootMotion_StructArg
#undef motionBlendRoot_Arg1
#undef motionBlendRoot_Key
#undef motionBlendRoot_Obj
#undef motionBlendRoot_Sub

#define D_8000FE48 D_8000FE48__motionBlendTo
#define D_8000FF80 D_8000FF80__motionBlendTo
#define D_8001061C D_8001061C__motionBlendTo
#define D_80010884 D_80010884__motionBlendTo
#define D_80063430 D_80063430__motionBlendTo
#define D_80063A30 D_80063A30__motionBlendTo
#define D_80063E50 D_80063E50__motionBlendTo
extern motionStepRequest_Ent D_80063A30[];
#define motionBlendTo D_80010D08
#undef motionBlendTo

typedef struct motionBlendTo_Vec {
    s32 x, y, z;
} motionBlendTo_Vec;

typedef struct motionBlendTo_Sub {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x62 - 0x54];
    u16 unk62;
} motionBlendTo_Sub;

typedef struct motionBlendTo_Obj {
    u8 pad0[0x2C];
    motionBlendTo_Sub *unk2C;
} motionBlendTo_Obj;

typedef struct motionBlendTo_StructArg1 {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionBlendTo_Vec unk44;
    u8 pad50[0x76 - 0x50];
    u8 unk76;
} motionBlendTo_StructArg1;

extern u8 D_80063430[];
extern u16 D_80063E50[];
extern u16 D_8000FE48(void *, u16, void *, void *);
extern s32 D_8000FF80(s32, u16, void *, void *, motionBlendTo_Vec);
extern void D_8001061C(motionBlendTo_Obj *, motionBlendTo_Vec, u16, f32, s32, s32, u32);
extern void D_80010884(void *, void *, motionBlendTo_Vec, u16);

#undef D_8000FE48
#undef D_8000FF80
#undef D_8001061C
#undef D_80010884
#undef D_80063430
#undef D_80063A30
#undef D_80063E50
#define D_8000FE48 D_8000FE48__motionBlendTo_a5938164
#define D_8000FF80 D_8000FF80__motionBlendTo_a5938164
#define D_8001061C D_8001061C__motionBlendTo_a5938164
#define D_80010884 D_80010884__motionBlendTo_a5938164
#define D_80063430 D_80063430__motionBlendTo_a5938164
#define D_80063670 D_80063670__motionBlendTo_a5938164
#define D_80063A30 D_80063A30__motionBlendTo_a5938164
#define D_80063E50 D_80063E50__motionBlendTo_a5938164
#define D_801BC028 D_801BC028__motionBlendTo_a5938164
#define motionStepRequest_Ent motionStepRequest_Ent__motionBlendTo_a5938164
#define motionPlayMasked_StructVec motionPlayMasked_StructVec__motionBlendTo_a5938164
#define motionBlendTo_Obj motionBlendTo_Obj__motionBlendTo_a5938164
#define motionBlendTo_StructArg1 motionBlendTo_StructArg1__motionBlendTo_a5938164
#define motionBlendTo_Sub motionBlendTo_Sub__motionBlendTo_a5938164
#define motionBlendTo_Vec motionBlendTo_Vec__motionBlendTo_a5938164
typedef struct motionStepRequest_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} motionStepRequest_Ent;
extern motionStepRequest_Ent D_80063670[];
extern motionStepRequest_Ent D_80063A30[];
typedef struct motionPlayMasked_StructVec {
    s32 x, y, z;
} motionPlayMasked_StructVec;
extern motionPlayMasked_StructVec D_801BC028;
#define motionBlendTo D_80010D08
#undef motionBlendTo

typedef struct motionBlendTo_Vec {
    s32 x, y, z;
} motionBlendTo_Vec;

typedef struct motionBlendTo_Sub {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x62 - 0x54];
    u16 unk62;
} motionBlendTo_Sub;

typedef struct motionBlendTo_Obj {
    u8 pad0[0x2C];
    motionBlendTo_Sub *unk2C;
} motionBlendTo_Obj;

typedef struct motionBlendTo_StructArg1 {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionBlendTo_Vec unk44;
    u8 pad50[0x76 - 0x50];
    u8 unk76;
} motionBlendTo_StructArg1;

extern u8 D_80063430[];
extern u16 D_80063E50[];
extern u16 D_8000FE48(void *, u16, void *, void *);
extern s32 D_8000FF80(s32, u16, void *, void *, motionBlendTo_Vec);
extern void D_8001061C(motionBlendTo_Obj *, motionBlendTo_Vec, u16, f32, s32, s32, u32);
extern void D_80010884(void *, void *, motionBlendTo_Vec, u16);

u16 motionBlendTo(motionBlendTo_Obj **arg0, motionBlendTo_StructArg1 *arg1,
                  motionBlendTo_Vec arg2, u16 arg5, u32 arg6) {
    f32 f;
    u32 bits;
    motionBlendTo_Sub *obj;
    u16 r;
    u16 i;
    u16 sp76;
    u16 sp74;
    u16 m;
    u16 m0;
    u16 j;

    r = 0;
    bits = arg6;
    m0 = D_8000FE48(arg0, arg1->unkC, D_800631F0, D_80063DF0);
    j = 0;
    if (m0 > 0) {
        do {
            D_80010068(j, arg0, arg1->unkC, D_80063DF0, D_800631F0, D_80063670, &sp76, &sp74);
            j++;
        } while (j < m0);
    }
    D_8000FF80(arg0, arg1->unkC, D_80063430, D_80063E50, arg2);
    m = D_80010068(0, arg0, arg1->unkC, D_80063E50, D_80063430, D_80063A30, &sp76, &sp74);
    i = 1;
    if (m >= 2 && !(arg6 & 1)) {
        do {
            i++;
            bits >>= 1;
        } while (i < m && !(bits & 1));
    }
    obj = arg0[i]->unk2C;
    i = 1;
    bits = arg6;
    if (arg5 <= 0) {
        f = 0.0f;
        r = 1;
    } else {
        f = (f32)((f32)(obj->unk50 + 1.0) / ((f64)arg5 + 1.0));
        if (f >= 1.0) {
            f = 1.0f;
            r = 1;
        }
    }
    if (!(obj->unk62 & 1)) {
        obj->unk50 = obj->unk50 + 1.0f;
        if ((f32)arg5 <= obj->unk50) {
            r = 1;
        }
    }
    if (m >= 2 && arg6 != 0) {
        do {
            if (bits & 1) {
                D_8001061C(arg0[i], arg2, arg5, f, i - 1, r, (u32)obj->unk50);
            }
            i++;
            bits >>= 1;
        } while (i < m && bits != 0);
    }
    if (arg6 & 1) {
        D_80010884(arg0, arg1, arg2, arg5);
        *(motionBlendTo_Vec *)&D_801BC028 = arg1->unk44;
        if (r) {
            arg1->unk76 = 1;
        }
    }
    return r;
}
#undef D_8000FE48
#undef D_8000FF80
#undef D_8001061C
#undef D_80010884
#undef D_80063430
#undef D_80063670
#undef D_80063A30
#undef D_80063E50
#undef D_801BC028
#undef motionStepRequest_Ent
#undef motionPlayMasked_StructVec
#undef motionBlendTo_Obj
#undef motionBlendTo_StructArg1
#undef motionBlendTo_Sub
#undef motionBlendTo_Vec
#define D_8000FE48 D_8000FE48__motionBlendTo
#define D_8000FF80 D_8000FF80__motionBlendTo
#define D_8001061C D_8001061C__motionBlendTo
#define D_80010884 D_80010884__motionBlendTo
#define D_80063430 D_80063430__motionBlendTo
#define D_80063A30 D_80063A30__motionBlendTo
#define D_80063E50 D_80063E50__motionBlendTo
#undef D_8000FE48
#undef D_8000FF80
#undef D_8001061C
#undef D_80010884
#undef D_80063430
#undef D_80063A30
#undef D_80063E50


struct motionBlendToAll_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#define motionBlendTo motionBlendTo__decl1272
extern u16 motionBlendTo(s32, s32, struct motionBlendToAll_Struct, s32, s32);

u16 motionBlendToAll(s32 arg0, s32 arg1, struct motionBlendToAll_Struct arg2, u16 arg5) {
    return motionBlendTo(arg0, arg1, arg2, arg5, 0xFFFFFF);
}
#undef motionBlendTo


typedef struct motionResetBlend_Struct_Sub {
    u8 pad0[0x50];
    f32 unk50;
} motionResetBlend_Struct_Sub;

typedef struct motionResetBlend_Struct_Obj {
    u8 pad0[0x2C];
    motionResetBlend_Struct_Sub *unk2C;
} motionResetBlend_Struct_Obj;

typedef struct motionResetBlend_Struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad1[0x76 - 0xE];
    u8 unk76;
} motionResetBlend_Struct;

#define motionResetBlend_Struct motionResetBlend_Struct__motionResetBlend
#define motionResetBlend_Struct_Obj motionResetBlend_Struct_Obj__motionResetBlend
#define motionResetBlend_Struct_Sub motionResetBlend_Struct_Sub__motionResetBlend


typedef struct motionResetBlend_Struct_Sub {
    u8 pad0[0x50];
    f32 unk50;
} motionResetBlend_Struct_Sub;

typedef struct motionResetBlend_Struct_Obj {
    u8 pad0[0x2C];
    motionResetBlend_Struct_Sub *unk2C;
} motionResetBlend_Struct_Obj;

typedef struct motionResetBlend_Struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad1[0x76 - 0xE];
    u8 unk76;
} motionResetBlend_Struct;

void motionResetBlend(motionResetBlend_Struct_Obj **arg0, motionResetBlend_Struct *arg1)
{
    s32 i;

    for (i = 0; i < arg1->unkC; i++) {
        arg0[i]->unk2C->unk50 = 0.0f;
    }
    arg1->unk76 = 1;
}
#undef motionResetBlend_Struct
#undef motionResetBlend_Struct_Obj
#undef motionResetBlend_Struct_Sub


#define dobjTreeSetMotionFlags dobjTreeSetMotionFlags__decl1111
extern void dobjTreeSetMotionFlags(s32, s32, s32, s32);

void motionSetLoop(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 0x100) != 0x100) {
        *arg1 = temp_v0 & 0xFDFF;
        *arg1 |= 0x100;
        dobjTreeSetMotionFlags(*arg0, 0x200, 2, 0);
        dobjTreeSetMotionFlags(*arg0, 0x100, 1, 0);
    }
}
#undef dobjTreeSetMotionFlags



s32 motionClearLoop(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 0x300) {
        *arg1 = temp_v0 & 0xFCFF;
        dobjTreeSetMotionFlags(*arg0, 0x300, 2, 0);
        return 1;
    }
    return 0;
}



void motionSetReverse(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 2) != 2) {
        *arg1 = temp_v0 & 0xFDFF;
        *arg1 |= 2;
        dobjTreeSetMotionFlags(*arg0, 0x200, 2, 0);
        dobjTreeSetMotionFlags(*arg0, 2, 1, 0);
    }
}



s32 motionClearReverse(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 2) {
        *arg1 = temp_v0 & 0xFFFD;
        dobjTreeSetMotionFlags(*arg0, 2, 2, 0);
        return 1;
    }
    return 0;
}



void motionSetHold(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 1) != 1) {
        *arg1 = temp_v0 | 1;
        dobjTreeSetMotionFlags(*arg0, 1, 1, 0);
    }
}



s32 motionClearHold(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 1) {
        *arg1 = temp_v0 & 0xFFFE;
        dobjTreeSetMotionFlags(*arg0, 1, 2, 0);
        return 1;
    }
    return 0;
}



void motionSetMirror(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 0x10) != 0x10) {
        *arg1 = temp_v0 | 0x10;
        dobjTreeSetMotionFlags(*arg0, 0x10, 1, 0);
    }
}



s32 motionClearMirror(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 0x10) {
        *arg1 = temp_v0 & 0xFFEF;
        dobjTreeSetMotionFlags(*arg0, 0x10, 2, 0);
        return 1;
    }
    return 0;
}


struct motionGetFrame_Struct {
    u8 pad[4];
    u16 unk4;
};

s32 motionGetFrame(struct motionGetFrame_Struct *arg0)
{
  u16 temp_t6;
  f64 temp_ft1;
  u32 var_v0;
  temp_t6 = arg0->unk4;
  var_v0 = temp_t6 & 0xFFFFu;
  temp_ft1 = var_v0;
  return (u16) ((u32) temp_ft1);
}


u16 motionScaleFrames(u16 arg0) {
    return (u32)((f64)arg0 / 1.0 + 0.5);
}


typedef struct dobjCamPlayKeys_StructSub {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x10];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
    u8 pad48[0xC];
    f32 unk54;
    f32 *unk58;
} dobjCamPlayKeys_StructSub;
typedef struct dobjCamPlayKeys_StructObj {
    u8 pad0[0x2C];
    dobjCamPlayKeys_StructSub *unk2C;
} dobjCamPlayKeys_StructObj;
typedef struct dobjCamPlayKeys_StructArg {
    u16 unk0, unk2;
    s32 unk4;
} dobjCamPlayKeys_StructArg;

typedef struct dobjCamPlayKeys_Rec {
    f32 v[7];
} dobjCamPlayKeys_Rec;

extern f32 *resSegToAddr(u16, s32);

s32 dobjCamPlayKeys(dobjCamPlayKeys_StructObj *arg0, dobjCamPlayKeys_StructArg *arg1) {
    f32 *data;
    f32 frame, limit, duration, integral, value;
    s32 index, count;
    f32 *base, *next, *entry;

    data = resSegToAddr(arg1->unk2, arg1->unk4);
    if (data != arg0->unk2C->unk58) {
        arg0->unk2C->unk54 = 0.0f;
        arg0->unk2C->unk58 = data;
    }
    count = arg1->unk0 & 0x7FFF;
    if (count != 0) {
        duration = (f32) count;
    } else {
        duration = *data - 1.0f;
    }
    frame = ((*data - 1.0f) / duration) * arg0->unk2C->unk54;
    if (*data - 1.0f < frame) {
        frame = *data - 1.0f;
    }
    index = (s32) frame;
    integral = (f32) index;
    base = &data[index * 7 + 1];
    next = &data[index * 7 + 8];
    value = frame - integral;
    if (frame != integral) {
        integral = *base++;
        arg0->unk2C->unk30 = (*next++ - integral) * value + integral;
        arg0->unk2C->unk34 = *base + (*next - *base) * value;
        base++, next++;
        arg0->unk2C->unk38 = *base + (*next - *base) * value;
        base++, next++;
        arg0->unk2C->unk3C = *base + (*next - *base) * value;
        base++, next++;
        arg0->unk2C->unk40 = *base + (*next - *base) * value;
        base++, next++;
        arg0->unk2C->unk44 = *base + (*next - *base) * value;
        base++, next++;
        arg0->unk2C->unk1C = *base + (*next - *base) * value;
    } else {
        arg0->unk2C->unk30 = base[0];
        arg0->unk2C->unk34 = base[1];
        arg0->unk2C->unk38 = base[2];
        arg0->unk2C->unk3C = base[3];
        arg0->unk2C->unk40 = base[4];
        arg0->unk2C->unk44 = base[5];
        arg0->unk2C->unk1C = base[6];
    }
    if (duration <= arg0->unk2C->unk54) {
        duration = arg1->unk0 & 0x8000;
        if (duration != 0.0f) {
            arg0->unk2C->unk54 = 0.0f;
        }
        return 1;
    }
    arg0->unk2C->unk54 = arg0->unk2C->unk54 + 1.0f;
    return 0;
}

