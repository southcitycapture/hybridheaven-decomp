#include "common.h"


extern void func_80001FE8(u32, void *, s32);
extern u8 D_8008DC18;

void func_8000DDB0(u32 a0, void *a1, s32 a2) {
    s32 i = 0x10;

    D_8008DC18 = 1;
    func_80001FE8(a0, a1, a2);
    while (i--) {
    }
    D_8008DC18 = 0;
}


extern s32 func_80005E44(s32, s32);
extern s32 func_80005FAC(s32, s32, s32);

typedef struct func_8000DDF4_StructEntry {
    u16 index;
    u8 pad[2];
    s32 value;
} func_8000DDF4_StructEntry;

u16 func_8000DDF4(s32 arg0, func_8000DDF4_StructEntry *arg1) {
    s32 objects[100];
    u16 count;
    u16 i;
    u16 result;
    s32 temp;

    result = 0;
    count = arg1->index;
    temp = func_80005E44(arg0, arg1->value);
    arg1++;
    objects[0] = temp;
    if (temp != 0) {
        for (i = 1; i < count; i++, arg1++) {
            temp = func_80005FAC(arg0, objects[arg1->index], arg1->value);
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

#pragma GLOBAL_ASM("asm/nonmatchings/main/8000DDB0/D_8004C790.s")

#define func_8000522C func_8000522C__func_8000DEC8
#define func_80015214 func_80015214__func_8000DEC8
extern f32 *func_8000522C(u16, s32);
extern f32 func_80015214(f32);

typedef struct func_8000DEC8_StructSub {
    u8 pad0[4];
    f32 pos[3];
    s16 rot[3];
    u8 pad16[0x50 - 0x16];
    f32 time;
    f32 *anim;
} func_8000DEC8_StructSub;

typedef struct func_8000DEC8_StructObj {
    u8 pad[0x2C];
    func_8000DEC8_StructSub *unk2C;
} func_8000DEC8_StructObj;

typedef struct func_8000DEC8_StructArg {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} func_8000DEC8_StructArg;

#undef func_8000522C
#undef func_80015214
#define func_8000522C func_8000522C__func_8000DEC8_d2e36d4c
#define func_8000DEC8_StructArg func_8000DEC8_StructArg__func_8000DEC8_d2e36d4c
#define func_8000DEC8_StructObj func_8000DEC8_StructObj__func_8000DEC8_d2e36d4c
#define func_8000DEC8_StructSub func_8000DEC8_StructSub__func_8000DEC8_d2e36d4c
#define func_80015214 func_80015214__func_8000DEC8_d2e36d4c
extern f32 *func_8000522C(u16, s32);
extern f32 func_80015214(f32);

typedef struct func_8000DEC8_StructSub {
    u8 pad0[4];
    f32 pos[3];
    s16 rot[3];
    u8 pad16[0x50 - 0x16];
    f32 time;
    f32 *anim;
} func_8000DEC8_StructSub;

typedef struct func_8000DEC8_StructObj {
    u8 pad[0x2C];
    func_8000DEC8_StructSub *unk2C;
} func_8000DEC8_StructObj;

typedef struct func_8000DEC8_StructArg {
    u16 unk0;
    u16 unk2;
    s32 unk4;
} func_8000DEC8_StructArg;

s32 func_8000DEC8(func_8000DEC8_StructObj *obj, func_8000DEC8_StructArg *key) {
    f32 len;
    f32 *anim;
    f32 frac;
    s32 n;
    f32 *p;
    f32 *q;

    anim = func_8000522C(key->unk2, key->unk4);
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
        obj->unk2C->rot[0] = (*p + func_80015214(*q - *p) * frac) / 0.0439453125;
        p++;
        q++;
        obj->unk2C->rot[1] = (*p + func_80015214(*q - *p) * frac) / 0.0439453125;
        p++;
        q++;
        obj->unk2C->rot[2] = (*p + func_80015214(*q - *p) * frac) / 0.0439453125;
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
        func_8000DEC8_StructSub *sub = obj->unk2C;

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
#undef func_8000522C
#undef func_8000DEC8_StructArg
#undef func_8000DEC8_StructObj
#undef func_8000DEC8_StructSub
#undef func_80015214
#define func_8000522C func_8000522C__func_8000DEC8
#define func_80015214 func_80015214__func_8000DEC8
#undef func_8000522C
#undef func_80015214

#define func_8000522C func_8000522C__func_8000E264
#define func_80015214 func_80015214__func_8000E264
extern f32 *func_8000522C(s32, s32);
extern f32 func_80015214(f32);

typedef struct func_8000E264_StructB {
    u8 pad0[0x10];
    s16 unk10, unk12, unk14;
    u8 pad16[0x3A];
    f32 unk50;
    f32 *unk54;
} func_8000E264_StructB;
typedef struct func_8000E264_StructA {
    u8 pad0[0x2C];
    func_8000E264_StructB *unk2C;
} func_8000E264_StructA;
typedef struct func_8000E264_StructC {
    u16 unk0;
    u16 unk2;
    f32 *unk4;
} func_8000E264_StructC;

s32 func_8000E264(func_8000E264_StructA *arg0, func_8000E264_StructC *arg1, s32 a2) {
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
        a1 = func_8000522C(a2, (s32)arg1->unk4);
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
        v0 = (f32 *)(a2 * 12 + (u8 *)a1) + 1;
        a0 = (f32 *)(a2 * 12 + (u8 *)a1) + 4;
    } else {
        fa1 = 0.0f; v0 = a1 + 1; a0 = v0;
    }
    if (fa1 != 0.0f) {
        arg0->unk2C->unk10 = (s32)((f64)(v0[0] + (func_80015214(a0[0] - v0[0]) * fa1)) / 0.0439453125);
        a0++; v0++;
        arg0->unk2C->unk12 = (s32)((f64)(v0[0] + (func_80015214(a0[0] - v0[0]) * fa1)) / 0.0439453125);
        a0++; v0++;
        arg0->unk2C->unk14 = (s32)((f64)(v0[0] + (func_80015214(a0[0] - v0[0]) * fa1)) / 0.0439453125);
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
#undef func_8000522C
#undef func_80015214


s32 func_8000511C(u16);
extern u32 *D_80171CEC[];

s64 func_8000E58C(s32 arg0) {
    s32 ret;

    ret = func_8000511C(**(u16 **) D_80171CEC[((u32) (arg0 & 0xFFFF0000) >> 0x10) & 0xFFFF]);
    return ret;
}

typedef struct func_8000E5D4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_8000E5D4_Struct;
extern struct func_8000E980_StructC D_800631E0;
void func_8000E5D4(s32 arg0) {
    *(func_8000E5D4_Struct *)&D_800631E0 = *((func_8000E5D4_Struct **)D_80171CEC[(u16)((arg0 & 0xFFFF0000) >> 16)][1])[(u16)(arg0 & 0xFFFF)];
}


struct func_8000E634_Struct {
    s32 unk0;
    u8 pad4[4];
    f32 unk8;
};
extern u16 D_800631EA;

u16 func_8000E634(struct func_8000E634_Struct *arg0) {
    f64 k = 2.0 - 1.0;
    func_8000E5D4(arg0->unk0);
    return (u32)(((f64)((f32)(u32)(D_800631EA & 0xFFFF7FFF & 0xFFFF) * arg0->unk8) * k) + 0.5) - 1;
}

#define D_800631E0 D_800631E0__func_8000E748
#define func_8000E5D4 func_8000E5D4__func_8000E748
#define func_8000E980_Struct6 func_8000E980_Struct6__func_8000E748
#define func_8000E980_StructC func_8000E980_StructC__func_8000E748
typedef struct func_8000E980_Struct6 {
    s16 v[3];
} func_8000E980_Struct6;
typedef struct func_8000E980_StructC {
    func_8000E980_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} func_8000E980_StructC;
extern struct func_8000E980_StructC D_800631E0;
void func_8000E5D4(s32 arg0);

typedef struct func_8000E748_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8000E748_Struct;

typedef struct func_8000E748_StructD {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
} func_8000E748_StructD;

#undef D_800631E0
#undef func_8000E5D4
#undef func_8000E980_Struct6
#undef func_8000E980_StructC
#define D_800631E0 D_800631E0__func_8000E748_2e1a4bd9
#define func_8000E5D4 func_8000E5D4__func_8000E748_2e1a4bd9
#define func_8000E748_Struct func_8000E748_Struct__func_8000E748_2e1a4bd9
#define func_8000E748_StructD func_8000E748_StructD__func_8000E748_2e1a4bd9
#define func_8000E980_Struct6 func_8000E980_Struct6__func_8000E748_2e1a4bd9
#define func_8000E980_StructC func_8000E980_StructC__func_8000E748_2e1a4bd9
typedef struct func_8000E980_Struct6 {
    s16 v[3];
} func_8000E980_Struct6;
typedef struct func_8000E980_StructC {
    func_8000E980_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} func_8000E980_StructC;
extern struct func_8000E980_StructC D_800631E0;
void func_8000E5D4(s32 arg0);
typedef struct func_8000E748_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8000E748_Struct;


typedef struct func_8000E748_StructD {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
} func_8000E748_StructD;

f32 func_8000E748(func_8000E748_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4) {
    f32 max;
    s32 v;

    func_8000E5D4(arg0->unk0);
    *arg4 = (u32)((f32)(u32)(((func_8000E748_StructD *)&D_800631E0)->unkA & 0xFFFF7FFF & 0xFFFF) * arg0->unk8 * 1.00000000000000000001 + 0.5);
    *arg3 = *arg4 | (((func_8000E748_StructD *)&D_800631E0)->unkA & 0x8000);
    v = *arg4;
    if (v > 0) {
        *arg4 = v - 1;
        v = *arg4;
    }
    max = (f32)(u32)((func_8000E748_StructD *)&D_800631E0)->unk8 - 1.0;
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
#undef D_800631E0
#undef func_8000E5D4
#undef func_8000E748_Struct
#undef func_8000E748_StructD
#undef func_8000E980_Struct6
#undef func_8000E980_StructC
#define D_800631E0 D_800631E0__func_8000E748
#define func_8000E5D4 func_8000E5D4__func_8000E748
#define func_8000E980_Struct6 func_8000E980_Struct6__func_8000E748
#define func_8000E980_StructC func_8000E980_StructC__func_8000E748
#undef D_800631E0
#undef func_8000E5D4
#undef func_8000E980_Struct6
#undef func_8000E980_StructC


typedef struct func_8000E980_Struct6 {
    s16 v[3];
} func_8000E980_Struct6;

extern u8 D_800631ED;
typedef struct func_8000E980_StructC {
    func_8000E980_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} func_8000E980_StructC;
extern func_8000E980_Struct6 D_80062D30[];

typedef struct func_8000E980_StructB {
    func_8000E980_Struct6 unk0;
    u8 pad[2];
    f32 f8;
    f32 fC;
    f32 f10;
} func_8000E980_StructB;

typedef struct func_8000E980_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_8000E980_Key;

struct func_80010884_Key;
#define func_8000E748 func_8000E748__decl126
extern void func_8000E748(struct func_80010884_Key *, f32 *, s32 *, u16 *, u16 *);

#undef func_8000E748
#define D_80062D30 D_80062D30__func_8000E980
#define D_800631E0 D_800631E0__func_8000E980
#define func_8000DDB0 func_8000DDB0__func_8000E980
#define func_8000E58C func_8000E58C__func_8000E980
#define func_8000E5D4 func_8000E5D4__func_8000E980
#define func_8000E748 func_8000E748__func_8000E980
#define func_8000E748_Struct func_8000E748_Struct__func_8000E980
#define func_8000E980_Struct6 func_8000E980_Struct6__func_8000E980
#define func_8000E980_StructB func_8000E980_StructB__func_8000E980
#define func_8000E980_StructC func_8000E980_StructC__func_8000E980
typedef struct func_8000E980_Struct6 {
    s16 v[3];
} func_8000E980_Struct6;
typedef struct func_8000E980_StructC {
    func_8000E980_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} func_8000E980_StructC;
extern struct func_8000E980_StructC D_800631E0;
void func_8000DDB0(u32 a0, void *a1, s32 a2);
s64 func_8000E58C(s32 arg0);
void func_8000E5D4(s32 arg0);
typedef struct func_8000E748_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8000E748_Struct;
f32 func_8000E748(func_8000E748_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);


extern func_8000E980_Struct6 D_80062D30[];

typedef struct func_8000E980_StructB {
    func_8000E980_Struct6 unk0;
    u8 pad[2];
    f32 f8;
    f32 fC;
    f32 f10;
} func_8000E980_StructB;

typedef struct func_8000E980_StructFrames {
    f32 next;
    f32 current;
} func_8000E980_StructFrames;

void func_8000E980(func_8000E748_Struct arg0, u16 arg3, func_8000E980_StructB *arg4) {
    s32 byte_count;
    s64 base;
    u8 sp37;
    s16 sp34;
    u16 sp32;
    func_8000E980_StructFrames frames;
    u32 frame;

    base = func_8000E58C(arg0.unk0);
    func_8000E5D4(arg0.unk0);
    sp37 = D_800631ED;
    byte_count = 6 * sp37;
    func_8000E748(&arg0, &frames.current, &frames.next, &sp34, &sp32);
    frame = (u32) frames.current;
    func_8000DDB0(((u64)(u32) &D_800631E0.unk0[(((frame & 0xFFFF) * D_800631E0.unkC) + arg3) * sp37] & 0xFFFFFF) + base, D_80062D30, byte_count);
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
#undef D_800631E0
#undef func_8000DDB0
#undef func_8000E58C
#undef func_8000E5D4
#undef func_8000E748
#undef func_8000E748_Struct
#undef func_8000E980_Struct6
#undef func_8000E980_StructB
#undef func_8000E980_StructC
#define func_8000E748 func_8000E748__decl126
#undef func_8000E748

#define func_8000EB80 func_8000EB80_ctx
#undef func_8000EB80

void func_8000EB80(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3) {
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
#define func_8000EB80 D_8000EB80



#undef func_8000EB80
#define func_8000EB80 func_8000EB80__func_8000EC64
void func_8000EB80(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3);


#undef func_8000EB80

typedef struct func_8000EC64_Struct {
    u8 pad[0x10];
    s16 values[3];
} func_8000EC64_Struct;

void func_8000EC64(func_8000EC64_Struct *arg0, u16 arg1)
{
    func_8000EB80(&arg0->values[0], &arg0->values[1], &arg0->values[2], arg1);
}
#undef func_8000EB80
#define func_8000EB80 D_8000EB80

#undef func_8000EB80
#define D_80062D30 D_80062D30__func_8000EC9C
#define D_800631E0 D_800631E0__func_8000EC9C
#define func_8000DDB0 func_8000DDB0__func_8000EC9C
#define func_8000E58C func_8000E58C__func_8000EC9C
#define func_8000E5D4 func_8000E5D4__func_8000EC9C
#define func_8000E980_Struct6 func_8000E980_Struct6__func_8000EC9C
#define func_8000E980_StructB func_8000E980_StructB__func_8000EC9C
#define func_8000E980_StructC func_8000E980_StructC__func_8000EC9C
#define func_8000EB80 func_8000EB80__func_8000EC9C
#define func_80010068_Key func_80010068_Key__func_8000EC9C
typedef struct func_8000E980_Struct6 {
    s16 v[3];
} func_8000E980_Struct6;
extern func_8000E980_Struct6 D_80062D30[];
typedef struct func_8000E980_StructC {
    func_8000E980_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} func_8000E980_StructC;
extern struct func_8000E980_StructC D_800631E0;
void func_8000DDB0(u32 a0, void *a1, s32 a2);
s64 func_8000E58C(s32 arg0);
void func_8000E5D4(s32 arg0);
typedef struct func_8000E980_StructB {
    func_8000E980_Struct6 unk0;
    u8 pad[2];
    f32 f8;
    f32 fC;
    f32 f10;
} func_8000E980_StructB;
void func_8000EB80(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3);
typedef struct func_80010068_Key { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } func_80010068_Key;


struct func_8000EC9C_Struct2 { u8 pad0[0x28]; s32 unk28; u8 pad2C[0x3C]; u8 unk68; u8 unk69; };
typedef struct func_8000EC9C_Struct { u8 pad[0x2C]; struct func_8000EC9C_Struct2 *unk2C; } func_8000EC9C_Struct;

#define SP(i) (&D_80062D30[i])

u16 func_8000EC9C(func_80010068_Key arg0, f32 arg3, func_8000E980_StructB *arg4, u16 arg5, u16 arg6, func_8000EC9C_Struct **arg7, u16 *arg8, u16 arg9) {
    s32 w;
    s32 a3;
    s64 sp88;
    func_8000E980_StructB *s0;
    struct func_8000EC9C_Struct2 *o;
    func_8000E980_Struct6 *a2;
    func_8000E980_Struct6 *n;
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

    sp88 = func_8000E58C(arg0.unk0);
    func_8000E5D4(arg0.unk0);
    d0 = (&D_800631E0.unkC)[1];
    a3 = D_800631E0.unkC;
    if (arg3 != 0.0f) {
        w = 2;
    } else {
        w = 1;
    }
    s3 = a3;
    s1 = d0;
    ofs = ((u64)((arg5 * a3 * d0 * 6) + (u32)D_800631E0.unk0) & 0xFFFFFF) + sp88;
    a3 = d0 * 6U;
    func_8000DDB0(ofs, D_80062D30, a3 * s3 * w);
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
                    o = (struct func_8000EC9C_Struct2 *)t0;
                } else {
                    t0 = o->unk68;
                    o = (struct func_8000EC9C_Struct2 *)t0;
                }
                o = (struct func_8000EC9C_Struct2 *)(s1 * (u32)o);
                t1 = (s32)o;
                s0->unk0 = *SP(t1);
                if (arg3 != 0.0f) {
                    o0 = s0->unk0.v[0];
                    a2 = (func_8000E980_Struct6 *)((s32)SP((u8)(s1 * s3)) + t1 * 6);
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
                    func_8000EB80(&s0->unk0.v[0], &s0->unk0.v[1], &s0->unk0.v[2], t0);
                }
                if (s1 == 2) {
                    v1 = t1 + 1;
                    n = SP(v1);
                    s0->f8 = n->v[2] * 0.00390625;
                    s0->fC = n->v[1] * 0.00390625;
                    s0->f10 = n->v[2] * 0.00390625;
                    if (arg3 != 0.0f) {
                        n = (func_8000E980_Struct6 *)((s32)SP((u8)(s1 * s3)) + v1 * 6);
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
#undef D_800631E0
#undef func_8000DDB0
#undef func_8000E58C
#undef func_8000E5D4
#undef func_8000E980_Struct6
#undef func_8000E980_StructB
#undef func_8000E980_StructC
#undef func_8000EB80
#undef func_80010068_Key
#define func_8000EB80 D_8000EB80


typedef struct func_8000F174_StructVec {
    f32 x, y, z;
} func_8000F174_StructVec;

typedef struct func_8000F174_StructSub {
    u8 pad[0x5C];
    func_8000F174_StructVec vec;
} func_8000F174_StructSub;

typedef struct func_8000F174_StructObj {
    struct func_8000F174_StructObj *next;
    u8 pad4[4];
    struct func_8000F174_StructObj *child;
    u8 padC[0x20];
    func_8000F174_StructSub *sub;
} func_8000F174_StructObj;

void D_8000F174(func_8000F174_StructObj *arg0, func_8000F174_StructVec arg1, u8 arg4);

void func_8000F174(func_8000F174_StructObj *arg0, func_8000F174_StructVec arg1, u8 arg4) {
    func_8000F174_StructObj *child;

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


struct func_8000F240_StructB {
    u8 pad0[0x64];
    f32 unk64;
};

struct func_8000F240_StructA {
    struct func_8000F240_StructA *unk0;
    u8 pad4[0x4];
    struct func_8000F240_StructA *unk8;
    u8 padC[0x20];
    struct func_8000F240_StructB *unk2C;
};

#define func_8000F240_StructA func_8000F240_StructA__func_8000F240
#define func_8000F240_StructB func_8000F240_StructB__func_8000F240

struct func_8000F240_StructB {
    u8 pad0[0x64];
    f32 unk64;
};

struct func_8000F240_StructA {
    struct func_8000F240_StructA *unk0;
    u8 pad4[0x4];
    struct func_8000F240_StructA *unk8;
    u8 padC[0x20];
    struct func_8000F240_StructB *unk2C;
};

void func_8000F240(struct func_8000F240_StructA *arg0, f32 arg1, u8 arg2)
{
  struct func_8000F240_StructA *temp_a0;
  struct func_8000F240_StructA *temp_v0;
  s32 var_s1;

  var_s1 = arg2;
  loop_1:
  arg0->unk2C->unk64 = arg1;

  temp_a0 = arg0->unk8;
  if (temp_a0 != 0)
  {
    func_8000F240(temp_a0, arg1, 1);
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
#undef func_8000F240_StructA
#undef func_8000F240_StructB



struct func_8000F2B8_Sub {
    u8 pad0[0x62];
    u16 unk62;
};

struct func_8000F2B8_Obj {
    struct func_8000F2B8_Obj *unk0;
    u8 pad4[4];
    struct func_8000F2B8_Obj *unk8;
    u8 padC[0x20];
    struct func_8000F2B8_Sub *unk2C;
};

void func_8000F2B8(struct func_8000F2B8_Obj *arg0, u16 arg1, u8 arg2, u8 arg3)
{
    struct func_8000F2B8_Sub *sub;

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
        func_8000F2B8(arg0->unk8, arg1, arg2, 1);
    }
    if (arg3 != 0) {
        if (arg0->unk0 != 0) {
            func_8000F2B8(arg0->unk0, arg1, arg2, 1);
        }
    }
}


f32 func_8000F3D8(f32 arg0) {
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

#define D_8000E748 D_8000E748__func_8000F458
#define D_800631B0 D_800631B0__func_8000F458
#define D_800631C8 D_800631C8__func_8000F458
#define D_800631E0 D_800631E0__func_8000F458
#define func_8000DDB0 func_8000DDB0__func_8000F458
#define func_8000E58C func_8000E58C__func_8000F458
#define func_8000E5D4_Struct func_8000E5D4_Struct__func_8000F458
#define func_8000E980_Struct6 func_8000E980_Struct6__func_8000F458
#define func_8000E980_StructC func_8000E980_StructC__func_8000F458
#define func_8000F3D8 func_8000F3D8__func_8000F458
#define func_80010884_Key func_80010884_Key__func_8000F458
#define func_80010884_Vec func_80010884_Vec__func_8000F458
#define func_8001EAD0 func_8001EAD0__func_8000F458
#define func_8001EB64 func_8001EB64__func_8000F458
extern f32 D_8000E748(void *, f32 *, s32 *, s32, u16 *);
typedef struct func_80010884_Vec {
    f32 x;
    f32 y;
    f32 z;
} func_80010884_Vec;
extern func_80010884_Vec D_800631B0[4];
extern func_80010884_Vec D_800631C8;
typedef struct func_8000E980_Struct6 {
    s16 v[3];
} func_8000E980_Struct6;
typedef struct func_8000E980_StructC {
    func_8000E980_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} func_8000E980_StructC;
extern struct func_8000E980_StructC D_800631E0;
void func_8000DDB0(u32 a0, void *a1, s32 a2);
s64 func_8000E58C(s32 arg0);
typedef struct func_8000E5D4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_8000E5D4_Struct;
f32 func_8000F3D8(f32 arg0);
typedef struct func_80010884_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_80010884_Key;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

typedef struct func_8000F458_StructSub {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[4];
    f32 sx, sy, sz;
    u8 pad24[0x38];
    func_80010884_Key key;
} func_8000F458_StructSub;
typedef struct func_8000F458_StructObj {
    u8 pad[0x2C];
    func_8000F458_StructSub *sub;
} func_8000F458_StructObj;
typedef struct func_8000F458_StructArg {
    u8 pad[0x1C];
    func_80010884_Key key;
    func_80010884_Vec pos;
    f32 scale;
    func_80010884_Vec delta;
    func_80010884_Vec rotated;
    u8 pad50[0x26];
    u8 reset;
} func_8000F458_StructArg;

#define a ((func_8000F458_StructArg *)arg1)
void func_8000F458(u32 **arg0, void *arg1) {
    func_8000F458_StructSub *s1;
    func_8000F458_StructSub *s2;
    u16 index;
    u16 end;
    s64 base;
    func_80010884_Vec pos;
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
    func_80010884_Key *kp;
    func_80010884_Key key;

    s1 = ((func_8000F458_StructObj **)arg0)[0]->sub;
    s2 = ((func_8000F458_StructObj **)arg0)[1]->sub;
    flags = a->key.unk6;
    base = func_8000E58C(a->key.unk0);
    kp = &a->key;
    duration = D_8000E748(kp, &frame, (s32 *)&blend, (s32)&mode, &count);
    func_8000DDB0(((s64)((u16)frame * 24 + ((func_8000E5D4_Struct *)&D_800631E0)->unk4) & 0xFFFFFF) + base, D_800631B0, 0x30);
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
                        func_8000DDB0(((s64)(end * 24 + ((func_8000E5D4_Struct *)&D_800631E0)->unk4) & 0xFFFFFF) + base, D_800631B0, 12);
                        a->pos = D_800631B0[0];
                    }
                }
            }
        } else if (kp->unk4 == 1) {
            if (!((u32)frame & 0xFFFF)) {
                a->pos = D_800631B0[0];
            } else {
                func_8000DDB0(((s64)((func_8000E5D4_Struct *)&D_800631E0)->unk4 & 0xFFFFFF) + base, D_800631B0, 12);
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
    sine = func_8001EAD0(s1->angle);
    cosine = func_8001EB64(s1->angle);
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
    s1->x = func_8000F3D8(s1->x);
    s1->y = func_8000F3D8(s1->y);
    s1->z = func_8000F3D8(s1->z);
    key = s2->key;
    s1->key = key;
    *kp = key;
}
#undef a
#undef D_8000E748
#undef D_800631B0
#undef D_800631C8
#undef D_800631E0
#undef func_8000DDB0
#undef func_8000E58C
#undef func_8000E5D4_Struct
#undef func_8000E980_Struct6
#undef func_8000E980_StructC
#undef func_8000F3D8
#undef func_80010884_Key
#undef func_80010884_Vec
#undef func_8001EAD0
#undef func_8001EB64


struct func_8000FCD0_Struct;

typedef struct func_8000FC60_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_8000FC60_Struct;

#define A ((func_8000FC60_Struct *)arg0)

u16 func_8000FC60(struct func_8000FCD0_Struct *arg0, u16 arg1, void *arg2) {
    func_8000FC60_Struct *b = arg2;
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


typedef struct func_8000FCD0_Struct {
    s32 x;
    s32 y;
    s32 z;
} func_8000FCD0_Struct;

void func_8000FCD0(u16 *arg0, func_8000FCD0_Struct *arg1, func_8000FCD0_Struct *arg2) {
    arg2[*arg0] = *arg1;
    *arg0 += 1;
}


extern void func_800279F0(void *, s32);

#define func_8000FC60 func_8000FC60__func_8000FD0C
#define func_8000FCD0 func_8000FCD0__func_8000FD0C
#define func_8000FCD0_Struct func_8000FCD0_Struct__func_8000FD0C
typedef struct func_8000FCD0_Struct {
    s32 x;
    s32 y;
    s32 z;
} func_8000FCD0_Struct;
void func_8000FCD0(u16 *arg0, func_8000FCD0_Struct *arg1, func_8000FCD0_Struct *arg2);
extern u16 func_8000FC60(func_8000FCD0_Struct *, u16, void *);

u16 func_8000FD0C(u32 **arg0, u16 arg1, void *arg2, u16 *arg3, u32 arg4) {
    func_8000FCD0_Struct *p;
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
                p = (func_8000FCD0_Struct *)(arg0[j][0x2C / 4] + 0x5C);
                arg3[j] = func_8000FC60(p, sp5A, arg2);
                if (sp5A == arg3[j]) {
                    func_8000FCD0(&sp5A, p, arg2);
                }
            }
            j++;
            m >>= 1;
        } while (j < arg1 && m != 0);
    }
    return sp5A;
}
#undef func_8000FC60
#undef func_8000FCD0
#undef func_8000FCD0_Struct


struct func_8000FE48_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};

#define A0 (*(struct func_8000FE48_StructObj ***)&arg0)
#define A3 (*(u16 **)&arg3)

#define func_8000FC60 func_8000FC60__func_8000FE48
#define func_8000FCD0 func_8000FCD0__func_8000FE48
#define func_8000FCD0_Struct func_8000FCD0_Struct__func_8000FE48
#define func_8000FE48_StructObj func_8000FE48_StructObj__func_8000FE48
typedef struct func_8000FCD0_Struct {
    s32 x;
    s32 y;
    s32 z;
} func_8000FCD0_Struct;
u16 func_8000FC60(struct func_8000FCD0_Struct *arg0, u16 arg1, void *arg2);
void func_8000FCD0(u16 *arg0, func_8000FCD0_Struct *arg1, func_8000FCD0_Struct *arg2);


struct func_8000FE48_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};

u16 func_8000FE48(struct func_8000FE48_StructObj **arg0, u16 arg1, func_8000FCD0_Struct *arg2, u16 *arg3) {
    s32 i;
    u16 count;
    u16 *out;
    u8 *data;
    struct func_8000FE48_StructObj **obj;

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
    func_8000FCD0(&count, (func_8000FCD0_Struct *)(data + 0x5C), arg2);
    i = 2;
    if (arg1 >= 3) {
        out = arg3 + 2;
        obj = arg0 + 2;
        do {
            data = (*obj)->unk2C + 0x5C;
            *out = func_8000FC60((func_8000FCD0_Struct *)data, count, arg2);
            if (count == *out) {
                func_8000FCD0(&count, (func_8000FCD0_Struct *)data, arg2);
            }
            i++;
            out++;
            obj++;
        } while (i != arg1);
    }
    return count;
}
#undef func_8000FC60
#undef func_8000FCD0
#undef func_8000FCD0_Struct
#undef func_8000FE48_StructObj


s32 func_8000FF80(s32 arg0, u16 arg1, func_8000FCD0_Struct *arg2, u16 *arg3, func_8000FCD0_Struct arg4) {
    s32 i;
    u16 sp32;
    s32 j;

    sp32 = 0;
    func_800279F0(arg2, 0x240);
    for (i = 0; i < 0x30; i++) {
        arg3[i] = 0xFFFF;
    }
    func_8000FCD0(&sp32, &arg4, arg2);
    for (j = 1; j < arg1; j++) {
        arg3[j] = 0;
    }
    return 1;
}


typedef struct func_80010068_Struct { s32 a; s32 b; s32 c; } func_80010068_Struct;
typedef struct func_80010068_Key { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } func_80010068_Key;
extern f32 D_8000E748(void *, f32 *, s32 *, s32, u16 *);
#define func_8000EC9C func_8000EC9C__decl1045
extern void func_8000EC9C(func_80010068_Struct, s32, s32, u32, u16, s32, s32, u16);

#define func_8000EC9C func_8000EC9C__func_80010068
#define func_80010068_Struct func_80010068_Struct__func_80010068


typedef struct func_80010068_Struct { s32 a; s32 b; s32 c; } func_80010068_Struct;
typedef struct func_80010068_StructKey { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } func_80010068_StructKey;
extern void func_8000EC9C(func_80010068_Struct, s32, s32, u32, u16, s32, s32, u16);

void func_80010068(u16 arg0, s32 arg1, u16 arg2, s32 arg3, func_80010068_StructKey *arg4, s32 arg5, s32 arg6, u16 *arg7) {
    u16 *keyTime;
    func_80010068_Struct sp48;
    f32 f;
    f32 sp40;
    s32 sp3C;
    func_80010068_StructKey *p;

    keyTime = arg7;
    p = &arg4[arg0];
    sp48 = *(func_80010068_Struct *)p;
    f = D_8000E748(p, &sp40, &sp3C, arg6, keyTime);
    if (sp40 == f) {
        p->unk4 = *keyTime;
    }
    func_8000EC9C(sp48, sp3C, arg5, (u32)sp40, arg2, arg1, arg3, arg0);
}
#undef func_8000EC9C
#undef func_8000EC9C
#undef func_80010068_Struct

extern u8 D_800631F0[];
extern u16 D_80063DF0[];

typedef struct func_800101D8_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_800101D8_Struct;
typedef struct func_800101D8_Sub {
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
    func_800101D8_Struct unk5C;
    u8 pad68[2];
    s8 unk6A;
} func_800101D8_Sub;
typedef struct func_800101D8_Obj {
    u8 pad0[0x2C];
    func_800101D8_Sub *unk2C;
} func_800101D8_Obj;
typedef struct func_800101D8_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} func_800101D8_Ent;

extern func_800101D8_Ent D_80063670[];
#define E (&D_80063670[i] - 1)
extern u16 D_80010068(u16, void *, u16, void *, void *, void *, u16 *, u16 *);

#define D_80063670 D_80063670__func_800101D8
#define func_800101D8_Ent func_800101D8_Ent__func_800101D8
#define func_800101D8_Struct func_800101D8_Struct__func_800101D8
typedef struct func_800101D8_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} func_800101D8_Ent;
extern func_800101D8_Ent D_80063670[];
typedef struct func_800101D8_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_800101D8_Struct;


#undef a

typedef struct func_800101D8_StructSub {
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
    func_800101D8_Struct unk5C;
    u8 pad68[2];
    s8 unk6A;
} func_800101D8_StructSub;

typedef struct func_800101D8_StructObj {
    u8 pad0[0x2C];
    func_800101D8_StructSub *unk2C;
} func_800101D8_StructObj;


u16 func_800101D8(u16 arg0, u32 **arg1, u16 arg2) {
    func_800101D8_Struct *p;
    func_800101D8_Struct sp60;
    u16 n;
    func_800101D8_Ent *entry;
    s32 i;
    u16 sp52;
    u16 sp50;
    u16 sp4E;
    u16 sp4C;
    func_800101D8_StructSub *s;
    u16 *animation_flags_out;

    p = &((func_800101D8_Struct *)D_800631F0)[arg0];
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
                s = ((func_800101D8_StructObj **)arg1)[i]->unk2C;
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
#undef func_800101D8_Ent
#undef func_800101D8_Struct


typedef struct func_80010454_StructVec {
    s32 x, y, z;
} func_80010454_StructVec;
typedef struct func_80010454_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    func_80010454_StructVec unk44;
} func_80010454_StructArg;
extern void func_8000F458(u32 **, void *);
extern func_80010454_StructVec D_801BC028;

#define D_801BC028 D_801BC028__func_80010454
#define func_8000F458 func_8000F458__func_80010454
#define func_8000FD0C func_8000FD0C__func_80010454
#define func_800101D8 func_800101D8__func_80010454
#define func_80010454_StructArg func_80010454_StructArg__func_80010454
#define func_80010454_StructVec func_80010454_StructVec__func_80010454
extern u16 func_8000FD0C(u32 **, u16, void *, u16 *, u32);

typedef struct func_80010454_StructVec {
    s32 x, y, z;
} func_80010454_StructVec;
typedef struct func_80010454_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    func_80010454_StructVec unk44;
} func_80010454_StructArg;
extern u16 func_800101D8(u16, u32 **, u16);
extern void func_8000F458(u32 **, void *);
extern func_80010454_StructVec D_801BC028;

u16 func_80010454(u32 **arg0, func_80010454_StructArg *arg1, u32 arg2) {
    s32 value;
    u16 first;
    u16 count;
    u16 i;

    count = func_8000FD0C(arg0, arg1->unkC, D_800631F0, D_80063DF0, arg2);
    if (count == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        value = func_800101D8(i, arg0, arg1->unkC);
        if (i == 0) {
            first = value;
        }
    }
    if (arg2 & 1) {
        func_8000F458(arg0, arg1);
        D_801BC028 = arg1->unk44;
    }
    return first;
}
#undef D_801BC028
#undef func_8000F458
#undef func_8000FD0C
#undef func_800101D8
#undef func_80010454_StructArg
#undef func_80010454_StructVec


#define D_801BC028 D_801BC028__func_80010550
#define func_8000F458 func_8000F458__func_80010550
#define func_8000FCD0_Struct func_8000FCD0_Struct__func_80010550
#define func_8000FE48 func_8000FE48__func_80010550
#define func_8000FE48_StructObj func_8000FE48_StructObj__func_80010550
#define func_800101D8 func_800101D8__func_80010550
#define func_80010454_StructArg func_80010454_StructArg__func_80010550
#define func_80010454_StructVec func_80010454_StructVec__func_80010550
typedef struct func_80010454_StructVec {
    s32 x, y, z;
} func_80010454_StructVec;
extern func_80010454_StructVec D_801BC028;
void func_8000F458(u32 **arg0, void *arg1);
typedef struct func_8000FCD0_Struct {
    s32 x;
    s32 y;
    s32 z;
} func_8000FCD0_Struct;
struct func_8000FE48_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};
u16 func_8000FE48(struct func_8000FE48_StructObj **arg0, u16 arg1, func_8000FCD0_Struct *arg2, u16 *arg3);
u16 func_800101D8(u16 arg0, u32 **arg1, u16 arg2);
typedef struct func_80010454_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    func_80010454_StructVec unk44;
} func_80010454_StructArg;


u16 func_80010550(u32 **arg0, func_80010454_StructArg *arg1) {
    u16 n;
    u16 i;
    u16 sp32;
    u16 r;

    n = func_8000FE48((struct func_8000FE48_StructObj **)arg0, arg1->unkC, (func_8000FCD0_Struct *)D_800631F0, D_80063DF0);
    for (i = 0; i < n; i++) {
        r = func_800101D8(i, arg0, arg1->unkC);
        if (i == 0) {
            sp32 = r;
        }
    }
    func_8000F458(arg0, arg1);
    D_801BC028 = arg1->unk44;
    return sp32;
}
#undef D_801BC028
#undef func_8000F458
#undef func_8000FCD0_Struct
#undef func_8000FE48
#undef func_8000FE48_StructObj
#undef func_800101D8
#undef func_80010454_StructArg
#undef func_80010454_StructVec

#define D_80063670 D_80063670__func_8001061C
#define D_80063A30 D_80063A30__func_8001061C
#define func_800101D8_Ent func_800101D8_Ent__func_8001061C
#define func_800101D8_Struct func_800101D8_Struct__func_8001061C
typedef struct func_800101D8_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} func_800101D8_Ent;
extern func_800101D8_Ent D_80063670[];
typedef struct func_800101D8_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_800101D8_Struct;


typedef struct func_8001061C_StructSub {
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
    func_800101D8_Struct unk5C;
} func_8001061C_StructSub;

typedef struct func_8001061C_StructObj {
    u8 pad0[0x2C];
    func_8001061C_StructSub *unk2C;
} func_8001061C_StructObj;

extern func_800101D8_Ent D_80063A30[];

void func_8001061C(func_8001061C_StructObj *arg0, func_800101D8_Struct arg1,
                   s32 arg4, f32 arg5, u16 arg6, u16 arg7, u16 arg8) {
    func_800101D8_Ent first;
    func_800101D8_Ent second;
    func_8001061C_StructSub *sub;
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
#undef func_800101D8_Ent
#undef func_800101D8_Struct


typedef struct func_80010884_Vec {
    f32 x;
    f32 y;
    f32 z;
} func_80010884_Vec;

typedef struct func_80010884_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_80010884_Key;

typedef struct func_80010884_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x50 - 0x10];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    func_80010884_Key unk5C;
} func_80010884_Sub;

typedef struct func_80010884_Obj {
    u8 pad0[0x2C];
    func_80010884_Sub *unk2C;
} func_80010884_Obj;

typedef struct func_80010884_Arg1 {
    u8 pad0[0x1C];
    func_80010884_Key unk1C;
    u8 pad28[0x34 - 0x28];
    f32 unk34;
    u8 pad38[0x44 - 0x38];
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} func_80010884_Arg1;

extern func_80010884_Vec D_800631B0[4];
extern func_80010884_Vec D_800631BC;
extern func_80010884_Vec D_800631C8;
extern func_80010884_Vec D_800631D4;
extern u32 D_800631E4;

#define D_800631B0 D_800631B0__func_80010884
#define D_800631BC D_800631BC__func_80010884
#define D_800631D4 D_800631D4__func_80010884
#define func_8000DDB0 func_8000DDB0__func_80010884
#define func_8000E58C func_8000E58C__func_80010884
#define func_8000E748 func_8000E748__func_80010884
#define func_8000E748_Struct func_8000E748_Struct__func_80010884
#define func_8000F458_StructArg func_8000F458_StructArg__func_80010884
#define func_80010884_Arg1 func_80010884_Arg1__func_80010884
#define func_80010884_Key func_80010884_Key__func_80010884
#define func_80010884_Obj func_80010884_Obj__func_80010884
#define func_80010884_Sub func_80010884_Sub__func_80010884
#define func_80010884_Vec func_80010884_Vec__func_80010884
#define HHC2(x, y) x##y
#define HHC(x, y) HHC2(x, y)
#define func_8000F458_StructArg HHC(HHX_, __LINE__)
#define HHX_233 func_8000F458_StructArg
#define HHX_242 func_8000F458_StructArg
#define HHX_243 func_8000F458_StructArg
#define HHX_301 * hha301 ) ( void
#define HHX_307 * hha307 ) ( void
#define arg1 HHC(HHR_, __LINE__)
#define HHR_301
#define HHR_307
#define HHR_14 arg1
#define HHR_77 arg1
#define HHR_103 arg1
#define HHR_127 arg1
#define HHR_131 arg1
#define HHR_137 arg1
#define HHR_153 arg1
#define HHR_154 arg1
#define HHR_166 arg1
#define HHR_178 arg1
#define HHR_243 arg1
#define HHR_244 arg1
#define HHR_259 arg1
#define HHR_266 arg1
#define HHR_275 arg1
#define HHR_278 arg1
#define HHR_290 arg1
#define HHR_291 arg1
#define HHR_296 arg1
#define HHR_300 arg1
#define HHR_304 arg1
#define HHR_340 arg1
#define HHR_355 arg1
#define HHR_368 arg1
#define HHR_378 arg1
#define HHR_379 arg1
#define HHR_386 arg1
#define HHR_427 arg1
#define HHR_459 arg1
#define HHR_467 arg1
#define HHR_483 arg1
#define HHR_486 arg1
#define HHR_490 arg1
#define HHR_494 arg1
#define HHR_498 arg1
#define HHR_502 arg1
#define HHR_506 arg1
#define HHR_510 arg1
#define HHR_514 arg1
#define HHR_542 arg1
typedef struct func_80010884_Vec {
    f32 x;
    f32 y;
    f32 z;
} func_80010884_Vec;
extern func_80010884_Vec D_800631B0[4];
void func_8000DDB0(u32 a0, void *a1, s32 a2);
s64 func_8000E58C(s32 arg0);
typedef struct func_8000E748_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8000E748_Struct;
f32 func_8000E748(func_8000E748_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);
typedef struct func_80010884_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_80010884_Key;
typedef struct func_8000F458_StructArg {
    u8 pad[0x1C];
    func_80010884_Key key;
    func_80010884_Vec pos;
    f32 scale;
    func_80010884_Vec delta;
    func_80010884_Vec rotated;
    u8 pad50[0x26];
    u8 reset;
} func_8000F458_StructArg;

#undef arg1
#undef func_8000F458_StructArg

typedef struct func_80010884_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x50 - 0x10];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    func_80010884_Key unk5C;
} func_80010884_Sub;

typedef struct func_80010884_Obj {
    u8 pad0[0x2C];
    func_80010884_Sub *unk2C;
} func_80010884_Obj;

typedef struct func_80010884_Arg1 {
    u8 pad0[0x1C];
    func_80010884_Key unk1C;
    u8 pad28[0x34 - 0x28];
    f32 unk34;
    u8 pad38[0x44 - 0x38];
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} func_80010884_Arg1;

extern func_80010884_Vec D_800631BC;
extern func_80010884_Vec D_800631D4;

void func_80010884(func_80010884_Obj **arg0, func_80010884_Arg1 *arg1, func_80010884_Key arg2, u16 arg5) {
    func_80010884_Sub *obj;
    func_80010884_Sub *sub;
    f32 t;
    f32 y;
    u64 off;
    f32 time[9];
    f32 unk60[3];
    u16 flags[2];
    u16 b[2];
    s16 a[2];
    u32 addr;
    func_80010884_Key *key;
    func_80010884_Key tmp;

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
    off = func_8000E58C(arg2.unk0);
    func_8000E748((func_8000E748_Struct *)&arg2, &time[0], &unk60[1], &a[0], &b[0]);
    addr = off + ((s64)(((u16)time[0] * 0x18) + D_800631E4) & 0xFFFFFF);
    func_8000DDB0(addr, D_800631B0, 0x18);
    key = &arg1->unk1C;
    D_800631B0[2] = D_800631B0[0];
    D_800631B0[3] = D_800631B0[1];
    if (flags[0] & 0x10) {
        D_800631B0[2].x *= -1.0f;
        D_800631B0[3].x *= -1.0f;
    }
    off = func_8000E58C(key->unk0);
    func_8000E748((func_8000E748_Struct *)key, &time[1], &unk60[2], &a[1], &b[1]);
    addr = off + ((s64)(((u16)time[1] * 0x18) + D_800631E4) & 0xFFFFFF);
    func_8000DDB0(addr, D_800631B0, 0x18);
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
#undef HHC2
#undef HHC
#undef HHX_233
#undef HHX_242
#undef HHX_243
#undef HHX_301
#undef HHX_307
#undef HHR_301
#undef HHR_307
#undef HHR_14
#undef HHR_77
#undef HHR_103
#undef HHR_127
#undef HHR_131
#undef HHR_137
#undef HHR_153
#undef HHR_154
#undef HHR_166
#undef HHR_178
#undef HHR_243
#undef HHR_244
#undef HHR_259
#undef HHR_266
#undef HHR_275
#undef HHR_278
#undef HHR_290
#undef HHR_291
#undef HHR_296
#undef HHR_300
#undef HHR_304
#undef HHR_340
#undef HHR_355
#undef HHR_368
#undef HHR_378
#undef HHR_379
#undef HHR_386
#undef HHR_427
#undef HHR_459
#undef HHR_467
#undef HHR_483
#undef HHR_486
#undef HHR_490
#undef HHR_494
#undef HHR_498
#undef HHR_502
#undef HHR_506
#undef HHR_510
#undef HHR_514
#undef HHR_542
#undef D_800631B0
#undef D_800631BC
#undef D_800631D4
#undef func_8000DDB0
#undef func_8000E58C
#undef func_8000E748
#undef func_8000E748_Struct
#undef func_8000F458_StructArg
#undef func_80010884_Arg1
#undef func_80010884_Key
#undef func_80010884_Obj
#undef func_80010884_Sub
#undef func_80010884_Vec

#define D_8000FE48 D_8000FE48__func_80010D08
#define D_8000FF80 D_8000FF80__func_80010D08
#define D_8001061C D_8001061C__func_80010D08
#define D_80010884 D_80010884__func_80010D08
#define D_80063430 D_80063430__func_80010D08
#define D_80063A30 D_80063A30__func_80010D08
#define D_80063E50 D_80063E50__func_80010D08
extern func_800101D8_Ent D_80063A30[];
#define func_80010D08 D_80010D08
#undef func_80010D08

typedef struct func_80010D08_Vec {
    s32 x, y, z;
} func_80010D08_Vec;

typedef struct func_80010D08_Sub {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x62 - 0x54];
    u16 unk62;
} func_80010D08_Sub;

typedef struct func_80010D08_Obj {
    u8 pad0[0x2C];
    func_80010D08_Sub *unk2C;
} func_80010D08_Obj;

typedef struct func_80010D08_StructArg1 {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    func_80010D08_Vec unk44;
    u8 pad50[0x76 - 0x50];
    u8 unk76;
} func_80010D08_StructArg1;

extern u8 D_80063430[];
extern u16 D_80063E50[];
extern u16 D_8000FE48(void *, u16, void *, void *);
extern void D_8000FF80(void *, u16, void *, void *, func_80010D08_Vec);
extern void D_8001061C(func_80010D08_Obj *, func_80010D08_Vec, u16, f32, s32, s32, u32);
extern void D_80010884(void *, void *, func_80010D08_Vec, u16);

#undef D_8000FE48
#undef D_8000FF80
#undef D_8001061C
#undef D_80010884
#undef D_80063430
#undef D_80063A30
#undef D_80063E50
#define D_8000FE48 D_8000FE48__func_80010D08_a5938164
#define D_8000FF80 D_8000FF80__func_80010D08_a5938164
#define D_8001061C D_8001061C__func_80010D08_a5938164
#define D_80010884 D_80010884__func_80010D08_a5938164
#define D_80063430 D_80063430__func_80010D08_a5938164
#define D_80063670 D_80063670__func_80010D08_a5938164
#define D_80063A30 D_80063A30__func_80010D08_a5938164
#define D_80063E50 D_80063E50__func_80010D08_a5938164
#define D_801BC028 D_801BC028__func_80010D08_a5938164
#define func_800101D8_Ent func_800101D8_Ent__func_80010D08_a5938164
#define func_80010454_StructVec func_80010454_StructVec__func_80010D08_a5938164
#define func_80010D08_Obj func_80010D08_Obj__func_80010D08_a5938164
#define func_80010D08_StructArg1 func_80010D08_StructArg1__func_80010D08_a5938164
#define func_80010D08_Sub func_80010D08_Sub__func_80010D08_a5938164
#define func_80010D08_Vec func_80010D08_Vec__func_80010D08_a5938164
typedef struct func_800101D8_Ent {
    s16 a, b, c, pad;
    f32 x, y, z;
} func_800101D8_Ent;
extern func_800101D8_Ent D_80063670[];
extern func_800101D8_Ent D_80063A30[];
typedef struct func_80010454_StructVec {
    s32 x, y, z;
} func_80010454_StructVec;
extern func_80010454_StructVec D_801BC028;
#define func_80010D08 D_80010D08
#undef func_80010D08

typedef struct func_80010D08_Vec {
    s32 x, y, z;
} func_80010D08_Vec;

typedef struct func_80010D08_Sub {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x62 - 0x54];
    u16 unk62;
} func_80010D08_Sub;

typedef struct func_80010D08_Obj {
    u8 pad0[0x2C];
    func_80010D08_Sub *unk2C;
} func_80010D08_Obj;

typedef struct func_80010D08_StructArg1 {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    func_80010D08_Vec unk44;
    u8 pad50[0x76 - 0x50];
    u8 unk76;
} func_80010D08_StructArg1;

extern u8 D_80063430[];
extern u16 D_80063E50[];
extern u16 D_8000FE48(void *, u16, void *, void *);
extern void D_8000FF80(void *, u16, void *, void *, func_80010D08_Vec);
extern void D_8001061C(func_80010D08_Obj *, func_80010D08_Vec, u16, f32, s32, s32, u32);
extern void D_80010884(void *, void *, func_80010D08_Vec, u16);

u16 func_80010D08(func_80010D08_Obj **arg0, func_80010D08_StructArg1 *arg1,
                  func_80010D08_Vec arg2, u16 arg5, u32 arg6) {
    f32 f;
    u32 bits;
    func_80010D08_Sub *obj;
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
        *(func_80010D08_Vec *)&D_801BC028 = arg1->unk44;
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
#undef func_800101D8_Ent
#undef func_80010454_StructVec
#undef func_80010D08_Obj
#undef func_80010D08_StructArg1
#undef func_80010D08_Sub
#undef func_80010D08_Vec
#define D_8000FE48 D_8000FE48__func_80010D08
#define D_8000FF80 D_8000FF80__func_80010D08
#define D_8001061C D_8001061C__func_80010D08
#define D_80010884 D_80010884__func_80010D08
#define D_80063430 D_80063430__func_80010D08
#define D_80063A30 D_80063A30__func_80010D08
#define D_80063E50 D_80063E50__func_80010D08
#undef D_8000FE48
#undef D_8000FF80
#undef D_8001061C
#undef D_80010884
#undef D_80063430
#undef D_80063A30
#undef D_80063E50


struct func_80011140_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#define func_80010D08 func_80010D08__decl1272
extern void func_80010D08(s32, s32, struct func_80011140_Struct, s32, s32);

void func_80011140(s32 arg0, s32 arg1, struct func_80011140_Struct arg2, u16 arg5) {
    func_80010D08(arg0, arg1, arg2, arg5, 0xFFFFFF);
}
#undef func_80010D08


typedef struct func_80011198_Struct_Sub {
    u8 pad0[0x50];
    f32 unk50;
} func_80011198_Struct_Sub;

typedef struct func_80011198_Struct_Obj {
    u8 pad0[0x2C];
    func_80011198_Struct_Sub *unk2C;
} func_80011198_Struct_Obj;

typedef struct func_80011198_Struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad1[0x76 - 0xE];
    u8 unk76;
} func_80011198_Struct;

#define func_80011198_Struct func_80011198_Struct__func_80011198
#define func_80011198_Struct_Obj func_80011198_Struct_Obj__func_80011198
#define func_80011198_Struct_Sub func_80011198_Struct_Sub__func_80011198


typedef struct func_80011198_Struct_Sub {
    u8 pad0[0x50];
    f32 unk50;
} func_80011198_Struct_Sub;

typedef struct func_80011198_Struct_Obj {
    u8 pad0[0x2C];
    func_80011198_Struct_Sub *unk2C;
} func_80011198_Struct_Obj;

typedef struct func_80011198_Struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad1[0x76 - 0xE];
    u8 unk76;
} func_80011198_Struct;

void func_80011198(func_80011198_Struct_Obj **arg0, func_80011198_Struct *arg1)
{
    s32 i;

    for (i = 0; i < arg1->unkC; i++) {
        arg0[i]->unk2C->unk50 = 0.0f;
    }
    arg1->unk76 = 1;
}
#undef func_80011198_Struct
#undef func_80011198_Struct_Obj
#undef func_80011198_Struct_Sub


#define func_8000F2B8 func_8000F2B8__decl1111
extern void func_8000F2B8(s32, s32, s32, s32);

void func_800111E0(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 0x100) != 0x100) {
        *arg1 = temp_v0 & 0xFDFF;
        *arg1 |= 0x100;
        func_8000F2B8(*arg0, 0x200, 2, 0);
        func_8000F2B8(*arg0, 0x100, 1, 0);
    }
}
#undef func_8000F2B8



s32 func_80011258(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 0x300) {
        *arg1 = temp_v0 & 0xFCFF;
        func_8000F2B8(*arg0, 0x300, 2, 0);
        return 1;
    }
    return 0;
}



void func_800112B0(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 2) != 2) {
        *arg1 = temp_v0 & 0xFDFF;
        *arg1 |= 2;
        func_8000F2B8(*arg0, 0x200, 2, 0);
        func_8000F2B8(*arg0, 2, 1, 0);
    }
}



s32 func_80011328(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 2) {
        *arg1 = temp_v0 & 0xFFFD;
        func_8000F2B8(*arg0, 2, 2, 0);
        return 1;
    }
    return 0;
}



void func_80011380(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 1) != 1) {
        *arg1 = temp_v0 | 1;
        func_8000F2B8(*arg0, 1, 1, 0);
    }
}



s32 func_800113D0(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 1) {
        *arg1 = temp_v0 & 0xFFFE;
        func_8000F2B8(*arg0, 1, 2, 0);
        return 1;
    }
    return 0;
}



void func_80011428(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if ((temp_v0 & 0x10) != 0x10) {
        *arg1 = temp_v0 | 0x10;
        func_8000F2B8(*arg0, 0x10, 1, 0);
    }
}



s32 func_80011478(s32 *arg0, u16 *arg1) {
    u16 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 & 0x10) {
        *arg1 = temp_v0 & 0xFFEF;
        func_8000F2B8(*arg0, 0x10, 2, 0);
        return 1;
    }
    return 0;
}


struct func_800114D0_Struct {
    u8 pad[4];
    u16 unk4;
};

s32 func_800114D0(struct func_800114D0_Struct *arg0)
{
  u16 temp_t6;
  f64 temp_ft1;
  u32 var_v0;
  temp_t6 = arg0->unk4;
  var_v0 = temp_t6 & 0xFFFFu;
  temp_ft1 = var_v0;
  return (u16) ((u32) temp_ft1);
}


u16 func_80011590(u16 arg0) {
    f64 one = 2.0 - 1.0;
    return (u32)((f64)arg0 * one + 0.5);
}


typedef struct func_80011678_StructSub {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x10];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
    u8 pad48[0xC];
    f32 unk54;
    f32 *unk58;
} func_80011678_StructSub;
typedef struct func_80011678_StructObj {
    u8 pad0[0x2C];
    func_80011678_StructSub *unk2C;
} func_80011678_StructObj;
typedef struct func_80011678_StructArg {
    u16 unk0, unk2;
    s32 unk4;
} func_80011678_StructArg;

typedef struct func_80011678_Rec {
    f32 v[7];
} func_80011678_Rec;

extern f32 *func_8000522C(u16, s32);

s32 func_80011678(func_80011678_StructObj *arg0, func_80011678_StructArg *arg1) {
    f32 *data;
    f32 frame, limit, duration, integral, value;
    s32 index, count;
    f32 *base, *next, *entry;

    data = func_8000522C(arg1->unk2, arg1->unk4);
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

