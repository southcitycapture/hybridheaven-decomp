#define func_800170C8 func_800170C8__merge_frozen
#include "common.h"


extern f64 func_800152C8(f64, f64 *);

f64 func_80015370(f64 arg0)
{
  f64 sp18;
  if (arg0 < 0.0)
  {
    if (func_800152C8(-arg0, &sp18) != (0.0 * 1.0))
    {
      sp18 += 1.0;
    }
    return -sp18;
  }
  func_800152C8(-arg0, &sp18);
  return sp18;
}

#define func_80015370 func_80015370__func_800153FC

f64 func_80015370(f64);                             /* extern */

f64 func_800153FC(f64 arg0) {
    return -func_80015370(-arg0);
}
#undef func_80015370

#define func_80015B50 func_80015B50__func_80015420
#define func_800163BC func_800163BC__func_80015420
#define func_80016CB4 func_80016CB4__func_80015420
struct func_80015B50_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
};
void func_80015B50(struct func_80015B50_Struct *arg0);
void func_80016CB4(s32 arg0);

typedef struct func_80015420_Struct {
    u8 pad[0x18];
    u8 *unk18;
} func_80015420_Struct;

extern void func_800163BC(void);
extern s32 D_8008DC90;
extern u8 *D_8008DCA0;
extern u8 D_8008DCA4;

/* GGA: picOpen */
func_80015420_Struct *func_80015420(u8 *arg0, func_80015420_Struct *arg1) {
    func_80016CB4((s32)arg0);
    arg1->unk18 = arg0;
    D_8008DC90 = 8;
    D_8008DCA0 = arg1->unk18;
    D_8008DCA4 = *D_8008DCA0;
    func_800163BC();
    func_80015B50((struct func_80015B50_Struct *)arg1);
    return arg1;
}
#undef func_80015B50
#undef func_800163BC
#undef func_80016CB4

#define func_8001559C func_8001559C__func_80015488
#define func_800158C0 func_800158C0__func_80015488
#define func_800163BC func_800163BC__func_80015488
#define func_800165CC func_800165CC__func_80015488
#define func_80016634 func_80016634__func_80015488
#define func_80016730 func_80016730__func_80015488
#define func_800167FC func_800167FC__func_80015488
#define func_80016828 func_80016828__func_80015488
#define func_800168C8 func_800168C8__func_80015488
#define func_80016950 func_80016950__func_80015488

typedef struct func_80015488_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad0C[0x18];
    void *unk24;
    void *unk28;
} func_80015488_Struct;

extern void func_800163BC();
extern s32 func_8001559C();
#define func_80015680 func_80015680__decl91
extern void func_80015680(s32, s32, void *);
#define func_80015798 func_80015798__decl93
extern s32 func_80015798(s32, u8 *, void *);
extern s32 func_800158C0(s32, s32, void *);
extern s32 func_800165CC();
extern void func_80016634();
extern void func_80016730();
extern u8 func_800167FC();
extern void func_80016828();
extern s32 func_800168C8();
extern void func_80016950();

/* GGA: picDecode */
func_80015488_Struct *func_80015488(s32 arg0, s32 arg1, func_80015488_Struct *arg2) {
    switch (arg2->unk8) {
    case 15:
        func_800163BC();
        arg2->unk24 = (void *)func_80016634;
        arg2->unk28 = (void *)func_800165CC;
        func_8001559C(arg0, arg1, arg2);
        break;
    case 16:
        func_800163BC();
        arg2->unk24 = (void *)func_80016730;
        arg2->unk28 = (void *)func_800165CC;
        func_80015680(arg0, arg1, arg2);
        break;
    case 4:
        arg2->unk24 = (void *)func_80016950;
        arg2->unk28 = (void *)func_800168C8;
        func_800158C0(arg0, arg1, arg2);
        break;
    case 8:
        arg2->unk24 = (void *)func_80016828;
        arg2->unk28 = (void *)func_800167FC;
        func_80015798(arg0, arg1, arg2);
        break;
    }
    return arg2;
}
#undef func_80015798
#undef func_80015680
#undef func_8001559C
#undef func_800158C0
#undef func_800163BC
#undef func_800165CC
#undef func_80016634
#undef func_80016730
#undef func_800167FC
#undef func_80016828
#undef func_800168C8
#undef func_80016950

#define func_80015D9C func_80015D9C__func_8001559C
#define func_80016A9C func_80016A9C__func_8001559C
typedef struct func_80015D9C_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad0C[0x18];
    void (*unk24)(struct func_80015D9C_Struct *, s32, s32, s32);
    s32 (*unk28)(struct func_80015D9C_Struct *, s32, s32);
} func_80015D9C_Struct;
void func_80015D9C(func_80015D9C_Struct *arg0);
extern s32 D_8008DFAC;
typedef struct func_80016A9C_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
    u8 pad18[0x10];
    s32 (*unk28)(struct func_80016A9C_Struct *, s32, s32);
} func_80016A9C_Struct;
void func_80016A9C(func_80016A9C_Struct *arg0);

typedef struct func_8001559C_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
} func_8001559C_Struct;

/* GGA: picDecode15 */
s32 func_8001559C(s32 arg0, s32 arg1, func_8001559C_Struct *arg2) {
    s32 i;
    s32 count;

    D_8008DFAC = arg1;
    arg2->unk1C = arg1;
    count = arg2->unk0 * arg2->unk4;
    for (i = 0; i < count; i++) {
        ((s16 *)D_8008DFAC)[i] = 0;
    }
    func_80015D9C((void *)arg2);
    if (arg2->unk14 != 0x80000000) {
        func_80016A9C((void *)arg2);
    }
    return arg1;
}
#undef func_80015D9C
#undef func_80016A9C

#define D_8008DFB4 D_8008DFB4__func_80015680
#define func_800158C0 func_800158C0__func_80015680
#define func_800158C0_Struct func_800158C0_Struct__func_80015680
#define func_80016058 func_80016058__func_80015680
#define func_80016058_Struct func_80016058_Struct__func_80015680
#define func_80016B6C func_80016B6C__func_80015680
#define func_80016BA0 func_80016BA0__func_80015680
#define func_8001F540 func_8001F540__func_80015680
typedef struct func_800158C0_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    void (*unk24)(struct func_800158C0_Struct *, s32, s32, s32);
    s32 (*unk28)(struct func_800158C0_Struct *, s32, s32);
} func_800158C0_Struct;
extern s32 func_800158C0(s32 arg0, s32 arg1, func_800158C0_Struct *arg2);
extern s32 D_8008DFB4;
typedef struct func_80016058_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct func_80016058_Struct *, s32, s32, s32);
} func_80016058_Struct;
extern void func_80016058(func_80016058_Struct *arg0);
extern s32 func_80016B6C(s32 arg0, s32 arg1);
extern s32 *func_80016BA0(u32 arg0, s32 *arg1);
extern s32 func_8001F540();
#undef func_800158C0

typedef struct func_80015680_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
} func_80015680_Struct;

typedef struct func_80015680_Arg {
    s32 p;
} func_80015680_Arg;

/* GGA: picDecode16 */
#undef D_8008DFB4
#undef func_80016058
#undef func_80016058_Struct
#undef func_80016B6C
#undef func_80016BA0
#undef func_8001F540
#define D_8008DFB4 D_8008DFB4__func_80015680_83aff683
#define func_80015680_Arg func_80015680_Arg__func_80015680_83aff683
#define func_80015680_Struct func_80015680_Struct__func_80015680_83aff683
#define func_80016058 func_80016058__func_80015680_83aff683
#define func_80016058_Struct func_80016058_Struct__func_80015680_83aff683
#define func_80016B6C func_80016B6C__func_80015680_83aff683
#define func_80016BA0 func_80016BA0__func_80015680_83aff683
#define func_80017014 func_80017014__func_80015680_83aff683
#define func_80017384 func_80017384__func_80015680_83aff683
#define func_8001F540 func_8001F540__func_80015680_83aff683
unsigned short func_80017014(int arg0);
int func_80017384(int arg0, unsigned short arg1);
extern s32 D_8008DFB4;
typedef struct func_80016058_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct func_80016058_Struct *, s32, s32, s32);
} func_80016058_Struct;
void func_80016058(struct func_80016058_Struct *arg0);
s32 func_80016B6C(s32 arg0, s32 arg1);
s32 *func_80016BA0(u32 arg0, s32 *arg1);
extern s32 func_8001F540();


typedef struct func_80015680_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
} func_80015680_Struct;

typedef struct func_80015680_Arg {
    s32 p;
} func_80015680_Arg;

/* GGA: picDecode16 */
s32 func_80015680(s32 arg0, func_80015680_Arg arg1, func_80015680_Struct *arg2) {
    s32 allocated;
    s32 src;
    s32 bytes;
    s32 buf;
    s32 pixels;
    s32 half;
    s32 i;
    s32 prev;

    allocated = 0;
    src = arg1.p;
    arg2->unk1C = D_8008DFAC = src;
    pixels = arg2->unk0 * arg2->unk4;
    half = pixels / 8;
    bytes = (half + 7) & ~7;
    buf = (s32)func_80016BA0(bytes, &allocated);
    D_8008DFB4 = buf;
    func_80016058((void *)arg2);
    for (i = 0; i < pixels; i++) {
        if (func_80016B6C(D_8008DFB4, i) != 0) {
            prev = ((u16 *)D_8008DFAC)[i];
        }
        ((u16 *)D_8008DFAC)[i] = prev;
    }
    if (allocated != 0) {
        func_8001F540(D_8008DFB4);
    }
    return arg1.p;
}
#undef D_8008DFB4
#undef func_80015680_Arg
#undef func_80015680_Struct
#undef func_80016058
#undef func_80016058_Struct
#undef func_80016B6C
#undef func_80016BA0
#undef func_80017014
#undef func_80017384
#undef func_8001F540
#define D_8008DFB4 D_8008DFB4__func_80015680
#define func_80016058 func_80016058__func_80015680
#define func_80016058_Struct func_80016058_Struct__func_80015680
#define func_80016B6C func_80016B6C__func_80015680
#define func_80016BA0 func_80016BA0__func_80015680
#define func_8001F540 func_8001F540__func_80015680
#undef D_8008DFB4
#undef func_800158C0
#undef func_800158C0_Struct
#undef func_80016058
#undef func_80016058_Struct
#undef func_80016B6C
#undef func_80016BA0
#undef func_8001F540

#define D_8008DFB0 D_8008DFB0__func_80015798
#define D_8008DFB4 D_8008DFB4__func_80015798
#define func_800158C0 func_800158C0__func_80015798
#define func_800158C0_Struct func_800158C0_Struct__func_80015798
#define func_80015A64 func_80015A64__func_80015798
#define func_80015A64_Struct func_80015A64_Struct__func_80015798
#define func_80015B50_Struct func_80015B50_Struct__func_80015798
#define func_80016058 func_80016058__func_80015798
#define func_80016058_Struct func_80016058_Struct__func_80015798
#define func_80016B6C func_80016B6C__func_80015798
#define func_80016BA0 func_80016BA0__func_80015798
#define func_8001F540 func_8001F540__func_80015798
extern u8 *D_8008DFB0;
extern s32 D_8008DFB4;
typedef struct func_800158C0_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    void (*unk24)(struct func_800158C0_Struct *, s32, s32, s32);
    s32 (*unk28)(struct func_800158C0_Struct *, s32, s32);
} func_800158C0_Struct;
typedef struct func_80015A64_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} func_80015A64_Struct;
extern void func_80015A64(s32 arg0, func_80015A64_Struct *arg1);
struct func_80015B50_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[4];
    s32 unk1C;
    s32 unk20;
};
typedef struct func_80016058_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct func_80016058_Struct *, s32, s32, s32);
} func_80016058_Struct;
extern void func_80016058(func_80016058_Struct *arg0);
extern s32 func_80016B6C(s32 arg0, s32 arg1);
extern s32 *func_80016BA0(u32 arg0, s32 *arg1);
extern s32 func_8001F540();
/* GGA: picDecode8 */
#undef func_800158C0
#define D_8008DFB0 D_8008DFB0__func_80015798_1455619d
#define D_8008DFB4 D_8008DFB4__func_80015798_1455619d
#define func_800158C0 func_800158C0__func_80015798_1455619d
#define func_800158C0_Struct func_800158C0_Struct__func_80015798_1455619d
#define func_80015A64 func_80015A64__func_80015798_1455619d
#define func_80015A64_Struct func_80015A64_Struct__func_80015798_1455619d
#define func_80016058 func_80016058__func_80015798_1455619d
#define func_80016058_Struct func_80016058_Struct__func_80015798_1455619d
#define func_80016B6C func_80016B6C__func_80015798_1455619d
#define func_80016BA0 func_80016BA0__func_80015798_1455619d
typedef struct func_800158C0_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    void (*unk24)(struct func_800158C0_Struct *, s32, s32, s32);
    s32 (*unk28)(struct func_800158C0_Struct *, s32, s32);
} func_800158C0_Struct;
typedef struct func_80015A64_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} func_80015A64_Struct;
typedef struct func_80016058_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct func_80016058_Struct *, s32, s32, s32);
} func_80016058_Struct;
extern s32 func_800158C0(s32 arg0, s32 arg1, func_800158C0_Struct *arg2);
extern void func_80015A64(s32 arg0, func_80015A64_Struct *arg1);
extern void func_80016058(func_80016058_Struct *arg0);
extern s32 func_80016B6C(s32 arg0, s32 arg1);
extern s32 *func_80016BA0(u32 arg0, s32 *arg1);
extern u8 *D_8008DFB0;
extern s32 D_8008DFB4;
/* GGA: picDecode8 */
s32 func_80015798(s32 arg0, u8 *arg1, struct func_80015B50_Struct *arg2) {
    s32 n;
    s32 i;
    s32 sp3C;

    sp3C = 0;
    D_8008DFB0 = arg1;
    arg2->unk1C = (s32)D_8008DFB0;
    n = arg2->unk0 * arg2->unk4;
    if (arg2->unk10 == 1) {
        arg2->unk20 = (arg2->unk1C + arg2->unk0 * arg2->unk4 + 7) & ~7;
        func_80015A64(0x100, (void *)arg2);
    }
    D_8008DFB4 = (s32)func_80016BA0(n / 8 + 1, &sp3C);
    func_80016058((void *)arg2);
    {
        s32 v;
        for (i = 0; i < n; i++) {
            if (func_80016B6C(D_8008DFB4, i) != 0) {
                v = D_8008DFB0[i];
            }
            *(D_8008DFB0 + i) = v;
        }
    }
    if (sp3C != 0) {
        func_8001F540(D_8008DFB4);
    }
    return (s32)arg1;
}
#undef D_8008DFB0
#undef D_8008DFB4
#undef func_800158C0
#undef func_800158C0_Struct
#undef func_80015A64
#undef func_80015A64_Struct
#undef func_80016058
#undef func_80016058_Struct
#undef func_80016B6C
#undef func_80016BA0
#undef D_8008DFB0
#undef D_8008DFB4
#undef func_800158C0_Struct
#undef func_80015A64
#undef func_80015A64_Struct
#undef func_80015B50_Struct
#undef func_80016058
#undef func_80016058_Struct
#undef func_80016B6C
#undef func_80016BA0
#undef func_8001F540

#define func_80015A64 func_80015A64__func_800158C0
#define func_80016058 func_80016058__func_800158C0
#define func_80016B6C func_80016B6C__func_800158C0
#define func_80016BA0 func_80016BA0__func_800158C0
extern u8 *D_8008DFB0;
extern s32 D_8008DFB4;

struct func_80015A64_Struct;
struct func_80016058_Struct;
void func_80015A64(s32 arg0, struct func_80015A64_Struct *arg1);
void func_80016058(struct func_80016058_Struct *arg0);
s32 *func_80016BA0(u32 arg0, s32 *arg1);
s32 func_80016B6C(s32 arg0, s32 arg1);

typedef struct func_800158C0_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    void (*unk24)(struct func_800158C0_Struct *, s32, s32, s32);
    s32 (*unk28)(struct func_800158C0_Struct *, s32, s32);
} func_800158C0_Struct;

/* GGA: picDecode4 */
#undef func_80015A64
#undef func_80016058
#undef func_80016B6C
#undef func_80016BA0
#define func_800158C0_Struct func_800158C0_Struct__func_800158C0_1f295acf
#define func_80015A64 func_80015A64__func_800158C0_1f295acf
#define func_80015A64_Struct func_80015A64_Struct__func_800158C0_1f295acf
#define func_80016058 func_80016058__func_800158C0_1f295acf
#define func_80016058_Struct func_80016058_Struct__func_800158C0_1f295acf
#define func_80016B6C func_80016B6C__func_800158C0_1f295acf
#define func_80016BA0 func_80016BA0__func_800158C0_1f295acf
#define func_8001F540 func_8001F540__func_800158C0_1f295acf
typedef struct func_80015A64_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} func_80015A64_Struct;
typedef struct func_80016058_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct func_80016058_Struct *, s32, s32, s32);
} func_80016058_Struct;
void func_80016058(struct func_80016058_Struct *arg0);
extern s32 func_8001F540();


struct func_80015A64_Struct;
void func_80015A64(s32 arg0, struct func_80015A64_Struct *arg1);
s32 *func_80016BA0(u32 arg0, s32 *arg1);
s32 func_80016B6C(s32 arg0, s32 arg1);

typedef struct func_800158C0_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    void (*unk24)(struct func_800158C0_Struct *, s32, s32, s32);
    s32 (*unk28)(struct func_800158C0_Struct *, s32, s32);
} func_800158C0_Struct;

s32 func_800158C0(s32 arg0, s32 arg1, func_800158C0_Struct *arg2) {
    s32 temp_s5;
    s32 temp_lo;
    s32 i, j, k;
    s32 v;
    s32 palette_bytes;
    s32 sp40;

    sp40 = 0;
    D_8008DFB0 = (u8 *)arg1;
    arg2->unk1C = (s32)D_8008DFB0;
    temp_s5 = (arg2->unk0 + 1) & ~1;
    temp_lo = arg2->unk4 * temp_s5;
    if (arg2->unk10 == 1) {
        palette_bytes = (temp_lo / 2) + (temp_lo & 1);
        arg2->unk20 = (arg2->unk1C + palette_bytes + 7) & ~7;
        func_80015A64(0x10, (struct func_80015A64_Struct *)arg2);
    }
    D_8008DFB4 = (s32)func_80016BA0((temp_lo / 8) + 1, &sp40);
    func_80016058((struct func_80016058_Struct__func_80016058 *)arg2);
    k = 0;
    for (i = 0; i < arg2->unk4; i++) {
        for (j = 0; j < temp_s5; j++) {
            if (func_80016B6C(D_8008DFB4, k++) != 0) {
                v = arg2->unk28(arg2, j, i);
            }
            arg2->unk24(arg2, j, i, v);
        }
    }
    if (sp40 != 0) {
        func_8001F540(D_8008DFB4);
    }
    return arg1;
}
#undef func_800158C0_Struct
#undef func_80015A64
#undef func_80015A64_Struct
#undef func_80016058
#undef func_80016058_Struct
#undef func_80016B6C
#undef func_80016BA0
#undef func_8001F540
#define func_80015A64 func_80015A64__func_800158C0
#define func_80016058 func_80016058__func_800158C0
#define func_80016B6C func_80016B6C__func_800158C0
#define func_80016BA0 func_80016BA0__func_800158C0
#undef func_80015A64
#undef func_80016058
#undef func_80016B6C
#undef func_80016BA0


typedef struct func_80015A64_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} func_80015A64_Struct;

/* GGA: picReadPalette */
extern s32 func_80016D50(s32);
void func_80015A64(s32 arg0, func_80015A64_Struct *arg1) {
    s32 r;
    s32 g;
    s32 b;
    s32 a;
    s32 c;
    s32 i;

    for (i = 0; i < arg0; i++) {
        r = func_80016D50(5);
        g = func_80016D50(5);
        b = func_80016D50(5);
        a = func_80016D50(1);
        c = (g << 11) | (r << 6) | (b << 1);
        arg1->unk20[i] = a | c;
        if (arg1->unk14 != 0x80000000 && arg1->unk14 == (arg1->unk20[i] & 0xFFFE)) {
            arg1->unk20[i] &= 0xFFFE;
        }
    }
}



s32 func_80016A24(s8 *);                            /* extern */
extern s32 D_8008DC94;
extern s32 D_8008DC98;
extern s32 D_8008DC9C;

/* GGA: picReadHeader */
extern s32 func_80016D50(s32);
void func_80015B50(struct func_80015B50_Struct *arg0) {
    u8 sp2C[4];
    s32 sp28;

    func_80016D50(8);
    func_80016D50(8);
    func_80016D50(8);
    D_8008DC9C = 0x80000000;
    sp2C[0] = func_80016D50(8) & 0xFF;
    if (sp2C[0] != 0x1A) {
        sp2C[1] = func_80016D50(8);
        sp2C[2] = func_80016D50(8);
        sp2C[3] = func_80016D50(8);
        D_8008DC9C = func_80016A24(sp2C);
        if (func_80016D50(8) != 0x1A) {
            do {
            } while (func_80016D50(8) != 0x1A);
        }
    }
    if (func_80016D50(8) != 0) {
        do {
        } while (func_80016D50(8) != 0);
    }
    func_80016D50(8);
    sp28 = func_80016D50(4);
    func_80016D50(4);
    arg0->unk8 = func_80016D50(0x10);
    D_8008DC94 = func_80016D50(0x10);
    D_8008DC98 = func_80016D50(0x10);
    arg0->unk0 = D_8008DC94;
    arg0->unk4 = D_8008DC98;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk14 = D_8008DC9C;

    if (sp28 == 4) {
        arg0->unk10 = 2;
        arg0->unkC = (((D_8008DC94 + 1) & ~1) * D_8008DC98 * arg0->unk8) / 8;
        return;
    }
    if ((arg0->unk8 == 0xF) || (arg0->unk8 == 0x10)) {
        arg0->unk10 = 0;
        arg0->unkC = D_8008DC94 * D_8008DC98 * 2;
        return;
    }
    arg0->unk10 = 1;
    arg0->unkC = ((((D_8008DC94 * D_8008DC98 * arg0->unk8) / 8) + ((D_8008DC94 * D_8008DC98 & 1) * 2) + ((arg0->unk8 == 4) << 5) + ((arg0->unk8 == 8) << 9) + 7) & ~7);
}

#define func_80015F14 func_80015F14__func_80015D9C
#define func_80016340 func_80016340__func_80015D9C


extern s32 func_80016340(void *);
extern void func_80015F14(void *, s32, s32, s32);

/* GGA: picDecodeDirect */
extern s32 func_800162EC(void);
extern s32 func_80016CE4(void);
void func_80015D9C(func_80015D9C_Struct *arg0) {
    u32 var_s2;
    s32 var_s4;
    s32 var_s0;
    s32 var_s1;
    s32 temp_v0;

    var_s0 = -1;
    var_s1 = 0;
    var_s4 = 0;
    for (;;) {
        for (var_s2 = func_800162EC() - 1; var_s2 != 0; var_s2 -= 1) {
            var_s0 += 1;
            if (var_s0 == D_8008DC94) {
                var_s1 += 1;
                var_s0 = 0;
                if (var_s1 == D_8008DC98) {
                    return;
                }
            }
            temp_v0 = arg0->unk28(arg0, var_s0, var_s1);
            if (temp_v0 != 0) {
                if (arg0->unk8 == 0x10) {
                    var_s4 = temp_v0;
                } else {
                    var_s4 = temp_v0 & 0xFFFE;
                }
            }
            arg0->unk24(arg0, var_s0, var_s1, var_s4);
        }
        var_s0 += 1;
        if (var_s0 == D_8008DC94) {
            var_s1 += 1;
            var_s0 = 0;
            if (var_s1 == D_8008DC98) {
                return;
            }
        }
        var_s4 = func_80016340(arg0);
        arg0->unk24(arg0, var_s0, var_s1, var_s4);
        if (func_80016CE4() != 0) {
            func_80015F14(arg0, var_s0, var_s1, var_s4);
        }
    }
}
#undef func_80015F14
#undef func_80016340


/* GGA: picChainDirect */
extern s32 func_80016D50(s32);
extern s32 func_80016CE4(void);
void func_80015F14(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s2 = 1;

    while (1) {
        switch ((u32)func_80016D50(2)) {
        case 0:
            if (func_80016CE4() == 0) {
                return;
            }
            if (func_80016CE4() == 0) {
                arg1 -= 2;
            } else {
                arg1 += 2;
            }
            break;
        case 1:
            arg1 -= 1;
            break;
        case 2:
            break;
        case 3:
            arg1 += 1;
            break;
        }
        if (arg1 < D_8008DC94) {
            arg2 += 1;
            if (arg2 >= D_8008DC98) {
                var_s2 = 0;
            }
            if (var_s2 != 0) {
                ((func_80015D9C_Struct *)arg0)->unk24(arg0, arg1, arg2, arg3);
            }
        } else {
            return;
        }
    }
}


typedef struct func_80016058_Struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1C];
    void (*unk24)(struct func_80016058_Struct *, s32, s32, s32);
} func_80016058_Struct;

/* GGA: picDecodeSkips */
extern s32 func_80016CE4(void);
extern s32 func_80016D50(s32);
extern s32 func_80016340(void *);
extern s32 func_800161A0();
void func_80016058(func_80016058_Struct *arg0) {
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s2;

    arg0->unk24(arg0, 0, 0, 0);
    var_s2 = -1;
    temp_lo = arg0->unk0 * arg0->unk4;
    if (temp_lo >= 0) {
        do {
            var_s0 = 1;
            if (func_80016CE4() != 0) {
                do {
                    var_s0 += 1;
                } while (func_80016CE4() != 0);
            }
            temp_v0_2 = func_80016D50(var_s0) + (1 << var_s0);
            var_s2 = (var_s2 + temp_v0_2) - 1;
            if (var_s2 < temp_lo) {
                temp_s0 = var_s2 % arg0->unk0;
                temp_s1 = var_s2 / arg0->unk0;
                temp_v0_2 = func_80016340(arg0);
                arg0->unk24(arg0, temp_s0, temp_s1, temp_v0_2);
                if (func_80016CE4() != 0) {
                    func_800161A0(arg0, temp_s0, temp_s1, temp_v0_2);
                }
            }
        } while (var_s2 < temp_lo);
    }
}

#define func_80016CE4 func_80016CE4__func_800161A0
#define func_80016D50 func_80016D50__func_800161A0
s32 func_80016CE4();                                /* extern */
s32 func_80016D50(s32);                             /* extern */

typedef struct func_800161A0_Struct {
    u8 pad[0x24];
    void (*unk24)(struct func_800161A0_Struct *, s32, s32, s32);
} func_800161A0_Struct;

/* GGA: picChainSkips */
s32 func_800161A0(func_800161A0_Struct *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    while (1) {
        temp_v0 = func_80016D50(2);
        switch ((u32)temp_v0) {
        case 1:
            arg1 -= 1;
            arg2 += 1;
            arg0->unk24(arg0, arg1, arg2, arg3);
            break;
        case 2:
            arg2 += 1;
            arg0->unk24(arg0, arg1, arg2, arg3);
            break;
        case 3:
            arg1 += 1;
            arg2 += 1;
            arg0->unk24(arg0, arg1, arg2, arg3);
            break;
        case 0:
            if (func_80016CE4() == 0) {
                return;
            }
            if (func_80016CE4() != 0) {
                arg1 += 2;
            } else {
                arg1 -= 2;
            }
            arg0->unk24(arg0, arg1, ++arg2, arg3);
            break;
        }
    }
}
#undef func_80016CE4
#undef func_80016D50


s32 func_80016CE4();                                /* extern */
s32 func_80016D50(s32);                             /* extern */

/* GGA: picReadLength */
s32 func_800162EC(void) {
    s32 var_s0;

    var_s0 = 1;
    if (func_80016CE4() != 0) {
        do {
            var_s0 += 1;
        } while (func_80016CE4() != 0);
    }
    return (func_80016D50(var_s0) + (1 << var_s0)) - 1;
}

#define func_8001643C func_8001643C__func_80016340
#define func_80016500 func_80016500__func_80016340
typedef struct func_8001643C_Struct {
    u8 pad[8];
    s32 unk8;
} func_8001643C_Struct;
s32 func_8001643C(func_8001643C_Struct *arg0, s32 arg1);

extern s32 func_80016500(void *, s32);

/* GGA: picReadColor */
s32 func_80016340(void *arg0) {
    s32 temp_a1;

    temp_a1 = ((func_8001643C_Struct *)arg0)->unk8;
    if (temp_a1 >= 0xF) {
        if (func_80016CE4() != 0) {
            return func_80016500(arg0, func_80016D50(7));
        }
        return func_8001643C(arg0, func_80016D50(((func_8001643C_Struct *)arg0)->unk8));
    }
    return func_80016D50(temp_a1);
}
#undef func_8001643C
#undef func_80016500

unsigned short func_80017014(int);
typedef struct func_8001643C_StructEntry {
    s16 value;
    s16 unk2;
    s16 next;
} func_8001643C_StructEntry;
extern func_8001643C_StructEntry D_8008DCA8[];
extern s32 D_8008DFA8;

/* GGA: picCacheClear */
void func_800163BC(void) {
    s32 i;

    for (i = 0; i < 128; i++) {
        D_8008DCA8[i].value = 0;
        D_8008DCA8[i].next = i + 1;
        D_8008DCA8[i].unk2 = i - 1;
    }
    D_8008DCA8[127].next = 0;
    D_8008DCA8[0].unk2 = 127;
    D_8008DFA8 = 0;
}





/* GGA: picCacheNew */
s32 func_8001643C(func_8001643C_Struct *arg0, s32 arg1) {
    if (arg0->unk8 == 15) {
        arg1 = ((arg1 >> 5) & 0x3FF) + ((arg1 & 0x1F) << 10);
        D_8008DFA8 = D_8008DCA8[D_8008DFA8].next;
        D_8008DCA8[D_8008DFA8].value = arg1;
        return arg1 * 2;
    } else {
        arg1 = ((arg1 & 0xFFC0) >> 5) | ((arg1 & 0x3E) << 10) | (arg1 & 1);
        D_8008DFA8 = D_8008DCA8[D_8008DFA8].next;
        D_8008DCA8[D_8008DFA8].value = arg1;
    }
    return arg1;
}


/* GGA: picCacheGet */
s32 func_80016500(void *arg0, s32 arg1) {
    func_8001643C_StructEntry *node;
    s32 old;
    func_8001643C_StructEntry *head;
    s32 result;

    old = D_8008DFA8;
    if (arg1 != old) {
        node = &D_8008DCA8[arg1];
        D_8008DCA8[node->next].unk2 = node->unk2;
        D_8008DCA8[node->unk2].next = node->next;
        head = &D_8008DCA8[old];
        D_8008DCA8[head->next].unk2 = arg1;
        D_8008DFA8 = arg1;
        node->next = head->next;
        head->next = arg1;
        node->unk2 = old;
    }
    if (*(s32 *)((u8 *)arg0 + 8) == 0x10) {
        result = D_8008DCA8[arg1].value;
    } else {
        result = D_8008DCA8[arg1].value * 2;
    }
    return result;
}



/* GGA: picGetDirect */
s32 func_800165CC(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_8008DFAC + ((u32) D_8008DC94 * arg2 * 2) + (arg1 * 2));
    return (((temp_v1 & 0x3E) >> 1) << 11) | (((temp_v1 & 0x7C0) >> 6) << 6) | (((temp_v1 & 0xF800) >> 11) << 1) | (temp_v1 & 1);
}



struct func_80016634_Struct {
    u8 pad[8];
    s32 unk8;
};

/* GGA: picPut15 */
void func_80016634(struct func_80016634_Struct *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    if ((arg1 >= 0) && (arg1 < D_8008DC94) && (arg2 >= 0) && (D_8008DC98 >= arg2)) {
        if (arg0->unk8 == 0x10) {
            var_v1 = arg3 & 1;
        } else {
            var_v1 = 1;
        }
        *(u16 *)(D_8008DFAC + (D_8008DC94 * arg2 * 2) + (arg1 * 2)) = (((arg3 & 0x3E) >> 1) << 11) | (((arg3 & 0x7C0) >> 6) << 6) | (((arg3 & 0xF800) >> 11) << 1) | var_v1;
    }
}


/* GGA: picClearPixel */
void func_800166D4(s32 arg0, s32 arg1) {
    if ((arg0 >= 0) && (arg0 < D_8008DC94) && (arg1 >= 0) && (D_8008DC98 >= arg1)) {
        *(u16 *)(D_8008DFAC + (D_8008DC94 * arg1 * 2) + (arg0 * 2)) = 0;
    }
}

#define func_80016B40 func_80016B40__func_80016730

extern void func_80016B40(s32, s32);

/* GGA: picPut16 */
void func_80016730(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  int new_var;
  if ((((arg1 >= 0) && (arg1 < D_8008DC94)) && (arg2 >= 0)) && (D_8008DC98 >= arg2))
  {
    new_var = arg3 & 0x7C0;
 do { *((u16 *) ((D_8008DFAC + ((D_8008DC94 * arg2) * 2)) + (arg1 * 2))) = (((((arg3 & 0x3E) >> 1) << 11) | ((new_var >> 6) << 6)) | (((arg3 & 0xF800) >> 11) * 2)) | (arg3 & 1); } while (0);
    func_80016B40(D_8008DFB4, (D_8008DC94 * arg2) + arg1);
  }
}
#undef func_80016B40



/* GGA: picGet8 */
u8 func_800167FC(s32 arg0, s32 arg1, s32 arg2) {
    return *((D_8008DC94 * arg2) + arg1 + D_8008DFB0);
}

#define func_80016B40 func_80016B40__func_80016828

extern void func_80016B40(s32 arg0, s32 arg1);

/* GGA: picPut8 */
#undef func_80016B40
#define func_80016B40 func_80016B40__func_80016828_b1fa0dfc
extern void func_80016B40(s32 arg0, s32 arg1);

/* debug print, compiled out in the release build */
#define DPRINT(args)

/* GGA: picPut8 */
void func_80016828(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg1 < 0) || (arg1 >= D_8008DC94) || (arg2 < 0) || (D_8008DC98 < arg2)) {
        DPRINT((arg1, arg2));
    }
    *(D_8008DFB0 + (D_8008DC94 * arg2) + arg1) = arg3;
    func_80016B40(D_8008DFB4, (D_8008DC94 * arg2) + arg1);
}
#undef DPRINT
#undef func_80016B40
#define func_80016B40 func_80016B40__func_80016828
#undef func_80016B40



/* GGA: picGet4 */
s32 func_800168C8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    s32 temp_v0;

    temp_v0 = (D_8008DC94 + 1) & ~1;
    temp_v1 = (temp_v0 * arg2) + arg1;
    if (temp_v1 & 1) {
        return D_8008DFB0[temp_v1 / 2] & 0xF;
    }
    return (D_8008DFB0[temp_v1 / 2] & 0xF0) >> 4;
}

#define func_80016B40 func_80016B40__func_80016950

void func_80016B40(s32, s32);

/* GGA: picPut4 */
void func_80016950(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  unsigned short new_var;
  s32 temp_a1;
  s32 temp_v1;
  u8 *temp_v0;
  u8 *temp_v0_2;
  temp_v1 = (D_8008DC94 + 1) & (~1);
  new_var = arg3;
  if ((((arg1 >= 0) && (arg1 < D_8008DC94)) && (arg2 >= 0)) && (D_8008DC98 >= arg2))
  {
    temp_a1 = (temp_v1 * arg2) + arg1;
    if (temp_a1 & 1)
    {
      temp_v0 = (temp_a1 / 2) + D_8008DFB0;
      *temp_v0 |= new_var;
    }
    else
    {
      temp_v0_2 = (temp_a1 / 2) + D_8008DFB0;
      *temp_v0_2 |= new_var * 0x10;
    }
    func_80016B40(D_8008DFB4, temp_a1);
  }
}
#undef func_80016B40


extern const u8 D_8004C964[];

/* GGA: picParseHex */
s32 func_80016A24(s8 *arg0) {
    s32 temp_a2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v1;
    u8 *table;

    table = D_8004C964;
    var_v1 = 0;
    for (var_v0 = 0; var_v0 != 4; var_v0++) {
        var_a0 = 0;
        do {
            if (*(u8 *)arg0 == table[var_a0]) {
                temp_a2 = ((-var_v0) << 2) + 0xC;
                break;
            }
            var_a0++;
            if (var_a0 == 0x10) {
                return 0x80000000;
            }
        } while (1);
        arg0 += 1;
        var_v1 += var_a0 << temp_a2;
    }
    return var_v1;
}

#define func_800166D4 func_800166D4__func_80016A9C


extern void func_800166D4(s32, s32);

/* GGA: picClearTransparent */
void func_80016A9C(func_80016A9C_Struct *arg0) {
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk4 > 0) {
        do {
            var_s0 = 0;
            if (arg0->unk0 > 0) {
                do {
                    if (arg0->unk14 == (arg0->unk28(arg0, var_s0, var_s2) & 0xFFFE)) {
                        func_800166D4(var_s0, var_s2);
                    }
                    var_s0 += 1;
                } while (var_s0 < arg0->unk0);
            }
            var_s2 += 1;
        } while (var_s2 < arg0->unk4);
    }
}
#undef func_800166D4


/* GGA: picMarkWritten */
void func_80016B40(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = (arg1 >> 3) + arg0;
    *temp_v0 |= 1 << (arg1 & 7);
}


void func_80016B64(void) {
}


/* GGA: picIsWritten */
s32 func_80016B6C(s32 arg0, s32 arg1) {
    s32 r = 0;
    return (*(u8 *)(arg0 + (arg1 >> 3)) & (1 << (arg1 & 7))) ? 1 : r;
}


s32 func_80001060();                                /* extern */
s32 *func_8001F290(u32, s32 *);                     /* extern */
extern u16 D_800892B0[];
extern u8 D_80400000[];
extern u8 D_8038F800[];

struct func_80016BA0_Struct {
    u8 pad[0xA0];
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
};

s32 *func_80016BA0(u32 arg0, s32 *arg1) {
    s32 *temp_v0;
    s32 *var_a1;
    s32 *var_v1_3;
    s32 temp_a2;
    s32 var_v1;
    s32 idx;
    u32 var_v0;

    temp_a2 = arg0 + 7;
    arg0 = temp_a2 & ~7;
    temp_v0 = func_8001F290(arg0, arg1);
    var_a1 = temp_v0;
    if (temp_v0 == NULL) {
        if (((struct func_80016BA0_Struct *)D_800892B0)->unkA4 != 0) {
            if (func_80001060() != 0) {
                idx = ((struct func_80016BA0_Struct *)D_800892B0)->unkA0;
                if (idx == 2) {
                    var_v1 = 0;
                } else {
                    var_v1 = idx + 1;
                }
                var_a1 = (s32 *)(D_80400000 + (var_v1 << 20));
            } else {
                idx = ((struct func_80016BA0_Struct *)D_800892B0)->unkA0;
                if (idx == 2) {
                    var_v1 = 0;
                } else {
                    var_v1 = idx + 1;
                }
                var_a1 = (s32 *)(D_8038F800 + var_v1 * 0x25800);
            }
        } else {
            return NULL;
        }
    } else {
        *arg1 = 1;
    }
    var_v0 = 0;
    if ((arg0 >> 2) != 0) {
        var_v1_3 = var_a1;
        do {
            var_v0 += 1;
            *var_v1_3 = 0;
            var_v1_3 += 1;
        } while (var_v0 < (arg0 >> 2));
    }
    return var_a1;
}


extern s32 D_80044080;
extern s32 D_80044084;
extern s32 D_80044088;
extern s32 D_8004408C;
extern s32 D_8008DFB8;

/* GGA: picBitsInit */
void func_80016CB4(s32 arg0) {
    D_80044080 = 0;
    D_80044084 = 0;
    D_80044088 = 8;
    D_8004408C = 0;
    D_8008DFB8 = arg0;
}


/* GGA: picReadBit */
s32 func_80016CE4(void) {
    s32 n;

    n = --D_80044084;
    if (n >= 0) {
        return ((u32) D_8004408C >> n) & 1;
    }
    D_80044084 = 7;
    D_8004408C = *(u8 *) D_8008DFB8;
    D_8008DFB8 = (s32) ((u8 *) D_8008DFB8 + 1);
    return ((u32) D_8004408C >> 7) & 1;
}

/* GGA: picReadBits */
s32 func_80016D50(s32 arg0) {
    s32 x = 0;

    while (arg0 > D_80044084) {
        arg0 -= D_80044084;
        x |= (D_8004408C & ((1 << D_80044084) - 1)) << arg0;
        D_8004408C = *(*(u8 **)&D_8008DFB8)++;
        D_80044084 = 8;
    }
    D_80044084 -= arg0;
    return (((u32) D_8004408C >> D_80044084) & ((1 << arg0) - 1)) | x;
}


extern s32 func_80017384(s32 arg0, u16 arg1);
#define func_800173B8 func_800173B8__decl1139
extern s32 func_800173B8(s32, s32);

/* GGA: resClearTable */
void func_80016DF0(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_80017384(var_s0, 0);
        func_800173B8(var_s0, 0);
        var_s0 += 1;
    } while (var_s0 != 0x100);
}
#undef func_800173B8

#define func_80016EAC func_80016EAC__func_80016E40

extern s32 func_80016EAC(s32, s32);
extern s32 func_8001F364(s32);
extern void func_80030640(s32, s32);
extern void func_800306C0(s32, s32);
extern s32 D_801BBC10;

s32 func_80016E40(s32 arg0) {
    s32 temp_v0;

    if (D_801BBC10 != 0) {
        return 0;
    }
    temp_v0 = func_8001F364(arg0);
    D_801BBC10 = temp_v0;
    func_80016EAC(0xFFFE, temp_v0);
    func_800306C0(temp_v0, arg0);
    func_80030640(temp_v0, arg0);
    return temp_v0;
}
#undef func_80016EAC


extern s32 func_80016F90(void);
extern s32 func_800173B8(s32, s32);
extern s32 func_8001703C(s32);
s32 func_80016EAC(arg0, arg1)
u16 arg0;
s32 arg1;
{
    s32 v;

    v = func_80016F90();
    if (v >= 0xFF) {
        return 1;
    }
    func_80017384(v + 1, func_80017014(v));
    func_800173B8(v + 1, func_8001703C(v));
    func_80017384(v, arg0);
    func_800173B8(v, arg1);
    return 0;
}


extern s32 D_80016EAC(u16, s32);

extern s32 func_800173B8(s32, s32);
extern s32 func_80016F90(void);
s32 func_80016F34(u16 arg0, s32 arg1, s32 arg2) {
    if (D_80016EAC(arg0, arg1) != 0) {
        return 1;
    }
    func_800173B8(func_80016F90(), arg1 + arg2);
    return 0;
}

#define func_80017014 func_80017014__func_80016F90

s32 func_80017014(s32);

/* GGA: resCount */
#undef func_80017014
#define func_80017014 func_80017014__func_80016F90_b96855ec
extern u16 func_80017014(s32 arg0);

/* GGA: resCount */
s32 func_80016F90(void)
{
  s32 i;
  u32 ret;
  u32 bad;
  i = 0;
  bad = 0xFFFF;
  ret = func_80017014(0);
  if (ret != 0)
  {
    while (1)
    {
      if (i == 0xFF)
      {
        break;
      }
      i++;
      if (bad == ret)
      {
        return 0xFF;
      }
      ret = func_80017014(i);
      if ((ret == 0) || (i == 0x100))
      {
        break;
      }
    }
  }
  return i;
}
#undef func_80017014
#define func_80017014 func_80017014__func_80016F90
#undef func_80017014


extern u8 D_8008DFC0[];

u16 func_80017014(s32 arg0) {
    if (arg0 >= 0x100) {
        return 0xFFFF;
    }
    return *(u16 *)(D_8008DFC0 + arg0 * 8);
}


typedef struct func_8001703C_Struct {
    s32 value;
    s32 unk4;
} func_8001703C_Struct;

extern func_8001703C_Struct D_8008DFC4[];

s32 func_8001703C(s32 arg0) {
    if (arg0 >= 0x100) {
        return -1;
    }
    return D_8008DFC4[arg0].value;
}

#define func_80017014 func_80017014__func_80017064

volatile unsigned char func_80017014(s32);

/* GGA: resFindFile */
s32 func_80017064(u16 arg0)
{
  s32 i;
  for (i = 0; i != 0x100; i++)
  {
    if (func_80017014(i) == arg0)
    {
      return i;
    }
  }

  return -1;
}
#undef func_80017014

#define func_8001703C func_8001703C__func_800170C8
#define func_80017064 func_80017064__func_800170C8
s32 func_8001703C(s32 arg0);
s32 func_80017064(s32);
#define func_800173E4 func_800173E4__decl1290
extern s32 func_800173E4(s32);
extern s32 func_8001F540();

#undef func_8001703C
#undef func_80017064
#undef func_800170C8
#undef func_800173E4
#define func_8001703C func_8001703C__func_800170C8_79141b46
#define func_80017064 func_80017064__func_800170C8_79141b46
#define func_800173E4 func_800173E4__func_800170C8_79141b46
s32 func_8001703C(s32 arg0);
s32 func_80017064(u16 arg0);
extern s32 func_800173E4(s32);

s32 func_800170C8(u16 arg0) {
    s32 idx;
    s32 ret;

    idx = func_80017064(arg0);
    if (idx == -1) {
        return 0;
    }
    ret = func_8001F540(func_8001703C(idx));
    func_800173E4(idx);
    return ret;
}
#undef func_8001703C
#undef func_80017064
#undef func_800173E4
#define func_8001703C func_8001703C__func_800170C8
#define func_80017064 func_80017064__func_800170C8
#define func_800170C8 func_800170C8__merge_frozen
#define func_800173E4 func_800173E4__decl1290
#undef func_800173E4
#undef func_8001703C
#undef func_80017064

#define func_80017064 func_80017064__func_80017120

s32 func_80017064(s32);

#undef func_80017064
#define func_80017064 func_80017064__func_80017120_adbd7ed4
#define func_800173E4 func_800173E4__func_80017120_adbd7ed4
s32 func_80017064(u16 arg0);
extern s32 func_800173E4(s32);


s32 func_80017120(u16 arg0) {
    s32 temp_v0;

    temp_v0 = func_80017064(arg0);
    if (temp_v0 == -1) {
        return 0;
    }
    func_800173E4(temp_v0);
    return 0;
}
#undef func_80017064
#undef func_800173E4
#define func_80017064 func_80017064__func_80017120
#undef func_80017064

#define func_800170C8 func_800170C8__func_80017164

s32 func_800170C8(s32);                             /* extern */

/* GGA: resFreeList */
s32 func_80017164(s32 *arg0) {
    s32 temp_v1;

    for (;;) {
        temp_v1 = func_800170C8(*arg0 & 0x0FFFFFFF & 0xFFFF);
        if (*arg0 & 0x40000000) {
            break;
        }
        arg0 += 2;
    }
    return temp_v1;
}
#undef func_800170C8
#define func_800170C8 func_800170C8__merge_frozen
#define func_80016F90 func_80016F90__func_800171D0
#define func_80017014 func_80017014__func_800171D0
#define func_800170C8 func_800170C8__func_800171D0
s32 func_80016F90();                                /* extern */
u16 func_80017014(s32 arg0);
s32 func_800170C8(s32);                             /* extern */


/* GGA: resFreeAllBut */
s32 func_800171D0(u16 arg0) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s1 = 0;
loop_1:
    if (func_80016F90() >= var_s0) {
        temp_v0 = func_80017014(var_s0);
        if (temp_v0 != 0) {
            if (temp_v0 != arg0) {
                var_s1 = func_800170C8(temp_v0 & 0xFFFF);
            } else {
                var_s0 += 1;
            }
            goto loop_1;
        }
    }
    return var_s1;
}
#undef func_80016F90
#undef func_80017014
#undef func_800170C8
#define func_800170C8 func_800170C8__merge_frozen
#define func_80017480 func_80017480__func_80017254

s32 func_80017480(u16, s32);

/* GGA: resFreeNotInList */
extern s32 func_800170C8();
s32 func_80017254(s32 arg0) {
    u16 temp_s0;
    u16 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;

    var_s1 = 0;
    var_s2 = 0;
    var_s4 = -1;
loop_1:
    if (func_80016F90() >= var_s1) {
        temp_v0 = func_80017014(var_s1);
        temp_s0 = temp_v0;
        if (temp_v0 != 0) {
            if (func_80017480(temp_s0, arg0) == var_s4) {
                var_s2 = func_800170C8(temp_s0 & 0xFFFF);
            } else {
                var_s1 += 1;
            }
            goto loop_1;
        }
    }
    return var_s2;
}
#undef func_80017480

#define func_800174CC func_800174CC__func_800172F4

extern s32 func_800174CC(s32 arg0);

extern s32 func_800173E4(s32);
s32 func_800172F4(void) {
    s32 temp_s0;

    temp_s0 = D_801BBC10;
    if (temp_s0 != 0) {
        func_800173E4(func_800174CC(temp_s0));
        func_8001F540(temp_s0);
    }
    D_801BBC10 = 0;
    return temp_s0;
}
#undef func_800174CC


/* GGA: resFreeAddr */
extern s32 func_800174CC(s32);
extern s32 func_800173E4(s32);
s32 func_80017344(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_800174CC(arg0);
    if (temp_v0 == -1) {
        return 0;
    }
    func_800173E4(temp_v0);
    return arg0;
}



s32 func_80017384(s32 arg0, u16 arg1) {
    if (arg0 >= 0x100) {
        return -1;
    }
    *(u16 *)((u8 *)&D_8008DFC0 + arg0 * 8) = arg1;
    return 0;
}


s32 func_800173B8(s32 arg0, s32 arg1) {
    if (arg0 >= 0x100) {
        return -1;
    }
    D_8008DFC4[arg0].value = arg1;
    return 0;
}


/* GGA: resRemove */
s32 func_800173E4(s32 arg0) {
    s32 v;
    s32 i;

    if (arg0 >= 0x100 || (v = func_80016F90()) < arg0) {
        return -1;
    }
    for (i = arg0; i <= v; i++) {
        func_80017384(i, func_80017014(i + 1));
        func_800173B8(i, func_8001703C(i + 1));
    }
    return 0;
}


/* GGA: resInList */
s32 func_80017480(u16 arg0, s32 arg1) {
loop_1:
    if ((u16)(*(s32 *)arg1 & 0x0FFFFFFF) == arg0) {
        return 0;
    }
    if (!(*(s32 *)arg1 & 0x40000000)) {
        arg1 += 8;
        goto loop_1;
    }
    return -1;
}

#define func_8001703C func_8001703C__func_800174CC

extern s32 func_8001703C(s32 arg0);

/* GGA: resFindAddr */
s32 func_800174CC(s32 arg0) {
    s32 i;

    for (i = 0; i != 0x100; i++) {
        if (func_8001703C(i) == arg0) {
            return i;
        }
    }
    return -1;
}
#undef func_8001703C

#define D_8008E7C0 D_8008E7C0__func_8001752C
extern u16 D_8008E7C0[];
extern s16 D_8008E9C0[];

#undef D_8008E7C0
#define D_8008E7C0 D_8008E7C0__func_8001752C_8e3a5150
#define func_80017014 func_80017014__func_8001752C_8e3a5150
#define func_80017384 func_80017384__func_8001752C_8e3a5150
unsigned short func_80017014(int);
int func_80017384(int, unsigned short);
extern s16 D_8008E7C0[];


s32 func_8001752C(u16 arg0, s32 arg1)
{
  D_80016EAC(arg0, arg1);
  do {
    D_8008E7C0[D_800892B0[0x217E]] = arg0;
    D_8008E9C0[D_800892B0[0x217E]]++;
    D_800892B0[0x217E]++;
  } while (0);
  return 1;
}
#undef D_8008E7C0
#undef func_80017014
#undef func_80017384
#define D_8008E7C0 D_8008E7C0__func_8001752C
#undef D_8008E7C0


extern u16 D_8008D5AC;
extern s16 D_8008E7C0[];
extern s16 D_8008E9C0[];

s32 func_80017594(u16 arg0) {
    s32 i;

    for (i = 0; i <= (s32) D_8008D5AC; i++) {
        if (arg0 == D_8008E7C0[i]) {
            D_8008E9C0[i]++;
            return 1;
        }
    }
    return 0;
}

#define D_800892B0 D_800892B0__func_80017608
#define D_8008E7C0 D_8008E7C0__func_80017608
#define D_8008E9C0 D_8008E9C0__func_80017608
#define func_800170C8 func_800170C8__func_80017608

struct func_80017608_Struct {
    u8 pad[0x42FC];
    u16 unk42FC;
};

extern s32 func_800170C8(u16);
extern struct func_80017608_Struct D_800892B0;
extern u8 D_8008E7C0[];
extern u8 D_8008E9C0[];

#undef D_800892B0
#undef D_8008E7C0
#undef D_8008E9C0
#undef func_800170C8
#define func_800170C8 func_800170C8__merge_frozen
#define D_8008E7C0 D_8008E7C0__func_80017608_545d3373
#define func_800170C8 func_800170C8__func_80017608_545d3373
#define func_80017608_Struct func_80017608_Struct__func_80017608_545d3373
extern u16 D_8008E7C0[];
s32 func_800170C8(s32 arg0);


struct func_80017608_Struct {
    u8 pad[0x42FC];
    u16 unk42FC;
};

s32 func_80017608(void)
{
    u16 temp_s0;

    temp_s0 = ((struct func_80017608_Struct *) D_800892B0)->unk42FC;
    if (temp_s0 != 0) {
        do {
            ((struct func_80017608_Struct *) D_800892B0)->unk42FC--;
            func_800170C8(D_8008E7C0[((struct func_80017608_Struct *) D_800892B0)->unk42FC]);
            temp_s0 = ((struct func_80017608_Struct *) D_800892B0)->unk42FC;
            D_8008E9C0[temp_s0] = 0;
            D_8008E7C0[temp_s0] = 0;
        } while (temp_s0 != 0);
    }
    ((struct func_80017608_Struct *) D_800892B0)->unk42FC = 0;
    return 1;
}
#undef D_8008E7C0
#undef func_800170C8
#define func_800170C8 func_800170C8__merge_frozen
#undef func_80017608_Struct
#define D_800892B0 D_800892B0__func_80017608
#define D_8008E7C0 D_8008E7C0__func_80017608
#define D_8008E9C0 D_8008E9C0__func_80017608
#define func_800170C8 func_800170C8__func_80017608
#undef D_800892B0
#undef D_8008E7C0
#undef D_8008E9C0
#undef func_800170C8
#define func_800170C8 func_800170C8__merge_frozen
extern s32 D_800170C8(u16);

s32 func_8001769C(u16 arg0) {
    s32 i;
    s32 j;

    for (i = 0; i <= (s32)D_800892B0[0x217E]; i++) {
        if (arg0 == D_8008E7C0[i]) {
            D_8008E9C0[i]--;
            if (D_8008E9C0[i] <= 0) {
                D_800170C8(arg0);
                for (j = i; j < (s32)D_800892B0[0x217E]; j++) {
                    D_8008E9C0[j] = D_8008E9C0[j + 1];
                    D_8008E7C0[j] = D_8008E7C0[j + 1];
                }
                D_8008E9C0[D_800892B0[0x217E]] = 0;
                D_8008E7C0[D_800892B0[0x217E]] = 0;
                D_800892B0[0x217E] = D_800892B0[0x217E] - 1;
            }
            return 1;
        }
    }
    return 0;
}

#define func_80016F90 func_80016F90__func_800177BC

s32 func_80016F90();                                /* extern */

void func_800177BC(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_80016F90();
    var_v1 = 0;
    if (temp_v0 >= 0) {
        do {
            var_v1 += 1;
        } while (temp_v0 >= var_v1);
    }
}
#undef func_80016F90


void func_800177F8(void) {
    s32 i;

    for (i = 0; i <= D_8008D5AC; i++) {
    }
}

extern s16 D_8008EBD4;
extern s16 D_8008EBD6;
extern s16 D_8008EBD8;
extern s16 D_8008EBDA;
extern s16 D_8008EBDC;
extern s16 D_8008EBDE;
extern s16 D_8008EBE0;
extern s16 D_8008EBE2;
extern s16 D_8008EBE6;

extern u8 D_8004413C[];

typedef struct func_80017820_Struct {
    u32 w[0x12];
} func_80017820_Struct;

void func_80017820(u16 arg0) {
    func_80017820_Struct buf;

    buf = *(func_80017820_Struct *)D_8004413C;
    D_8008EBD4 = ((u16 *)((u8 *)&buf + arg0 * 0x12))[0];
    D_8008EBD6 = ((u16 *)((u8 *)&buf + arg0 * 0x12))[1];
    D_8008EBD8 = ((u16 *)((u8 *)&buf + arg0 * 0x12))[2];
    D_8008EBDA = ((u16 *)((u8 *)&buf + arg0 * 0x12))[3];
    D_8008EBDE = ((u16 *)((u8 *)&buf + arg0 * 0x12))[4];
    D_8008EBE0 = ((u16 *)((u8 *)&buf + arg0 * 0x12))[5];
    D_8008EBDC = ((u16 *)((u8 *)&buf + arg0 * 0x12))[6];
    D_8008EBE2 = ((u16 *)((u8 *)&buf + arg0 * 0x12))[7];
    D_8008EBE6 = ((u16 *)((u8 *)&buf + arg0 * 0x12))[8];
}


extern s32 D_8008EE78;

s32 func_800178E8(void) {
    return D_8008EE78 == 0;
}


extern u8 D_8008EE82;

u8 func_800178F8(void) {
    return D_8008EE82;
}



u8 func_80017904(void) {
    return D_8008EE82;
}

extern s8 D_8008EE83;


u8 func_80017910(void) {
    return D_8008EE83;
}


extern u8 D_801BBBF0[];

s32 func_8001791C(void) {
    if (*(u16 *)(D_801BBBF0 + 0x354) == *(u16 *)(D_801BBBF0 + 0x352)) {
        return 1;
    }
    return 0;
}

#define func_80017990 func_80017990__func_80017948
void func_80017990(s32 arg0);

extern s32 D_80044118;

void func_80017948(s32 arg0, s32 arg1) {
    D_80044118 = arg1;
    func_80017990(arg0);
}
#undef func_80017990

#define func_800179B0 func_800179B0__func_8001796C
void func_800179B0(s32 arg0);


void func_8001796C(s32 arg0, s32 arg1) {
    D_80044118 = arg1;
    func_800179B0(arg0);
}
#undef func_800179B0



void func_80017990(s32 arg0) {
    if (D_8008EE78 == 0) {
        D_8008EE78 = arg0;
    }
}

/* Readonly objects, formerly D_8004C880.s D_8004C930.s D_8004C964.s. */
/* the decoder's diagnostics; D_8004C930 is not an object of its own: splat's label inside the fourth string
   (main/8001EAD0 addresses a float table backwards from it), still defined at its address by the linker script.
   D_8004C964 is the hex digit table func_80016A24 reads, then more diagnostics. */
const u8 D_8004C880[0xE4] =
    "picDecode: unknown format\n\000\000"
    "PIC: decode overrun(pset). x=%d, y=%d\n\000\000"
    "PIC: decode overrun(reset). x=%d, y=%d\n\000"
    "PIC: decode overrun(pset). x=%d, y=%d\n\000\000"
    "PIC: decode overrun(pset8). x=%d, y=%d\n\000"
    "PIC: decode overrun(pset4). x=%d, y=%d\n";

const u8 D_8004C964[0x31C] =
    "0123456789abcdef\000\000\000\000"
    "PIC: warning: use frame buffer\n\000"
    "PIC: fatal: no memory\n\000\000"
    "\245\273\245\260\245\341\245\363\245\310\305\270\263\253\276\360\312\363\245\306\241\274\245\326\245\353\244\362\301\264\245\257\245\352\245\242\244\267\244\336\244\267\244\277\n\000\000\000"
    "\245\273\245\260\245\341\245\363\245\310\305\270\263\253\315\321\244\316\270\307\304\352\316\316\260\350\244\362 %x \260\312\271\337\244\313 %x Hbyte \263\316\312\335\244\267\244\336\244\267\244\277\n\000\000\000"
    "seginfo_Tail \245\250\245\351\241\274\n\000\000\000\000"
    "romNo[%d] \244\317\305\270\263\253\316\316\260\350\244\313\302\270\272\337\244\267\244\336\244\273\244\363\241\243\n\000\000\000"
    "romNo[%d] \244\316\305\270\263\253\316\316\260\350\244\362\262\362\312\374\244\267\244\336\244\267\244\277\241\243\n\000\000\000"
    "romNo[%d] \244\317\305\270\263\253\316\316\260\350\244\313\302\270\272\337\244\267\244\336\244\273\244\363\241\243\n\000\000\000"
    "\270\307\304\352\305\270\263\253\316\316\260\350\244\317\263\316\312\335\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243%x\n\000\000\000"
    "\270\307\304\352\305\270\263\253\316\316\260\350 %x \244\362\262\362\312\374\244\267\244\336\244\267\244\277\241\243\n\000\000\000"
    "\305\270\263\253\316\316\260\350:[%x] \244\317 segw \244\313\302\270\272\337\244\267\244\336\244\273\244\363\241\243\n\000"
    "\305\270\263\253\316\316\260\350:[%x] \244\362 segw \244\253\244\351\276\303\265\356\244\267\244\336\244\267\244\277\241\243\n\000\000\000"
    "\277\267\244\267\244\244\245\273\245\260\245\341\245\363\245\310\270\306\244\323\275\320\244\267 %d\n \000\000\000"
    "\305\320\317\277\245\252\241\274\245\320\241\274 split_info_Add\000"
    "\245\273\245\260\245\341\245\363\245\310\270\306\244\323\275\320\244\267%d\262\363\314\334\n \000\000"
    "\245\273\245\260\245\341\245\363\245\310\263\253\312\374 split_info_del %d\n\000\000\000"
    "split_info_del \263\253\312\374\275\252\244\357\244\352\n\000\000"
    "seginfo:\n\000\000\000"
    " Tail->\000"
    "\t(%02d):romNo[%04d]adr[%08x]\n\000\000\000"
    "\t(%02d):romNo[%04d]adr[%08x]\n\000\000\000"
    "\n\000\000\000"
    "split_seginfo:\n\000"
    " split_seginfo [%x] romNo[%d] counter [%d]\n\000"
    "\000\000\000";
/* end readonly objects */

/* Readonly diagnostics, formerly _ro_func_800179B0.s. */
const u8 D_8004CC80[0x10] =
    "sx sy sf wa fa\000";

extern u16 D_8008EBC0;
extern u16 D_8008EBC2;
extern u16 D_8008EBCC;
extern s16 D_8008EBEC;
extern u8 D_8008EE81;

extern void func_8001A804(s32, void *, s32, s32, s32, s32, s32);
extern s32 func_8001B204(s32, s32, s32, void *, ...);
extern s16 D_8008EBE4;
extern s16 D_8008EBE8;
extern s16 D_8008EBEA;
extern s16 D_8008EBEE;
extern s16 D_8008EBF0;
extern s16 D_8008EBC4;
extern s16 D_8008EBC6;
extern s16 D_8008EBC8;
extern s16 D_8008EBCA;
extern s16 D_8008EBCE;
extern s16 D_8008EBD0;
extern s16 D_8008EBD2;
extern s32 D_8008EE7C;
extern s8 D_8008EE80;
extern const u8 D_8004CC80[];
extern const u8 D_8004CC90[];

void func_800179B0(s32 arg0) {
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        func_8001A804(var_s0 & 0xFF, D_8004CC80, 0, 0, 0, 0, 0);
    }
    for (var_s0 = 0; var_s0 != 0x1C; var_s0++) {
        func_8001B204(var_s0 & 0xFF, 0, 0, D_8004CC90);
    }
    D_8008EE78 = arg0;
    D_8008EE7C = 0;
    D_8008EE80 = 0;
    D_8008EE81 = 0;
    D_8008EE82 = 0;
    D_8008EE83 = 0;
    D_8008EBC0 = 0;
    D_8008EBC2 = 0;
    D_8008EBC4 = 0;
    D_8008EBC6 = 0;
    D_8008EBC8 = 0;
    D_8008EBCA = 0;
    D_8008EBCC = 0;
    D_8008EBCE = 0;
    D_8008EBD0 = 0;
    D_8008EBD2 = 0;
    D_8008EBD4 = 0x1E;
    D_8008EBD6 = 0xAB;
    D_8008EBD8 = 0x104;
    D_8008EBDA = 0x32;
    D_8008EBDC = 4;
    D_8008EBDE = 0x20;
    D_8008EBE0 = 0xAC;
    D_8008EBE2 = 0;
    D_8008EBE4 = 0x10;
    D_8008EBE6 = 4;
    D_8008EBE8 = 0;
    D_8008EBEA = 1;
    D_8008EBEC = 0;
    D_8008EBEE = 2;
    D_8008EBF0 = 0;
    *(s16 *)&D_801BBBF0[0x34E] = 0;
    *(s16 *)&D_801BBBF0[0x350] = 0;
}

#define func_800179B0 func_800179B0__func_80017B80

extern void func_800179B0(s32 arg0);
extern void func_800058DC(void *, s32);
extern void func_80017BB8();

void func_80017B80(s32 arg0, s32 arg1) {
    func_800179B0(0);
    func_800058DC(arg0, func_80017BB8);
}
#undef func_800179B0

/* Readonly objects, formerly D_8004CC90.s. */
/* an empty string func_800179B0 prints */
const u8 D_8004CC90[0x4] = "";
/* end readonly objects */

#define D_8008EBF2 D_8008EBF2__func_80017BB8
#define D_8008EC18 D_8008EC18__func_80017BB8
#define D_8008ED28 D_8008ED28__func_80017BB8
#define D_8008EE84 D_8008EE84__func_80017BB8
#define D_8008EE98 D_8008EE98__func_80017BB8
#define D_801BBF3E D_801BBF3E__func_80017BB8
#define func_8001800C func_8001800C__func_80017BB8
#define func_8001800C_Struct func_8001800C_Struct__func_80017BB8
#define func_800183D0 func_800183D0__func_80017BB8
#define func_80018518 func_80018518__func_80017BB8
#define func_80018684 func_80018684__func_80017BB8
#define func_800189BC func_800189BC__func_80017BB8
#define func_80018C9C func_80018C9C__func_80017BB8
#define func_8001922C func_8001922C__func_80017BB8
#define func_800192F4 func_800192F4__func_80017BB8
#define func_80019410 func_80019410__func_80017BB8
#define func_80019460 func_80019460__func_80017BB8
#define func_80019E0C func_80019E0C__func_80017BB8
#define func_8001A01C func_8001A01C__func_80017BB8
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
extern u8 D_8008ED28[];
extern s16 D_8008EE98;
s32 func_8001800C(u32 arg0);
void func_800183D0(u32 arg0);
void func_80018518(u32 arg0);
s32 func_80018684(u32 arg0);
s32 func_800189BC(u32 arg0);
extern void func_80018C9C(u8);
void func_8001922C(s32 arg0, s32 arg1);
void func_800192F4(s32 arg0, s32 arg1);
void func_80019410(s32 arg0, s32 arg1);
void func_80019E0C(s32 arg0, s32 arg1);
void func_8001A01C(s32 arg0, s32 arg1);


typedef struct func_80017BB8_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
} func_80017BB8_Struct;

extern func_80017BB8_Struct *D_8008EE84;
extern u16 D_8008EBF2;
extern s16 D_801BBF3E;
extern void func_80019460(s32, s32);
extern void func_80019898(s32, s32);

#undef D_8008EBF2
#undef D_8008EC18
#undef D_8008ED28
#undef D_8008EE84
#undef D_8008EE98
#undef D_801BBF3E
#undef func_8001800C
#undef func_8001800C_Struct
#undef func_800183D0
#undef func_80018518
#undef func_80018684
#undef func_800189BC
#undef func_80018C9C
#undef func_8001922C
#undef func_800192F4
#undef func_80019410
#undef func_80019460
#undef func_80019E0C
#undef func_8001A01C
#define D_8008EC18 D_8008EC18__func_80017BB8_6487c60f
#define D_8008EE84 D_8008EE84__func_80017BB8_6487c60f
#define func_80017BB8_Struct func_80017BB8_Struct__func_80017BB8_6487c60f
#define func_8001800C_Struct func_8001800C_Struct__func_80017BB8_6487c60f
#define func_80018C9C func_80018C9C__func_80017BB8_6487c60f
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
s32 func_8001800C(u32 arg0);
void func_800183D0(u32 arg0);
void func_80018518(u32 arg0);
s32 func_80018684(u32 arg0);
s32 func_800189BC(u32 arg0);

typedef struct func_80017BB8_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
} func_80017BB8_Struct;

extern func_80017BB8_Struct *D_8008EE84;
extern u16 D_8008EBF2;
extern s16 D_801BBF3E;
extern s16 D_8008EE98;
extern u8 D_8008ED28[];
void func_8001922C(s32 arg0, s32 arg1);
void func_800192F4(s32 arg0, s32 arg1);
void func_80019410(s32 arg0, s32 arg1);
void func_80019460(s32 arg0, s32 arg1);
void func_80019E0C(s32 arg0, s32 arg1);
void func_8001A01C(s32 arg0, s32 arg1);
extern void func_80018C9C(u8);

void func_80017BB8(s32 arg0, s32 arg1)
{
    s32 done;
    s32 active;
    u32 op;
    u32 value;

    if (D_8008EE78 != 0) {
        if (*(u16 *)&D_8008EBF0 != 0) {
            *(u16 *)&D_8008EBF0 -= 1;
        } else {
            for (done = 0, active = 0; done == 0;) {
            op = *(u32 *)D_8008EE78;
            D_8008EE78 += 4;
            switch (op & 0xF) {
            case 0:
                if (active != 0) {
                    D_8008EE84->unk2 = D_8008EE81;
                    D_8008EE84->unk4 = D_8008EE98;
                }
                do {
                    value = *(u32 *)D_8008EE78;
                    D_8008EE78 += 4;
                    op = func_8001800C(value);
                    switch (op) {
                    case 0:
                        break;
                    case 1:
                        func_800058DC(arg0, func_80019410);
                        done = 1;
                        break;
                    case 2:
                        func_800058DC(arg0, func_80019460);
                        done = 1;
                        break;
                    case 3:
                        func_800058DC(arg0, func_800192F4);
                        done = 1;
                        break;
                    case 4:
                        func_800058DC(arg0, func_800192F4);
                        done = 1;
                        break;
                    case 5:
                        func_800058DC(arg0, func_80019898);
                        done = 1;
                        break;
                    case 6:
                        func_800058DC(arg0, func_80019E0C);
                        done = 1;
                        break;
                    case 7:
                        func_800058DC(arg0, func_8001922C);
                        done = 1;
                        break;
                    case 8:
                        break;
                    }
                } while (op == 0);
                break;
            case 1:
                if (active == 0) {
                    D_8008EE78 = *(s32 *)D_8008EE78;
                } else {
                    D_8008EE84->unk8 = *(s32 *)D_8008EE78;
                    D_8008EE78 += 4;
                    D_8008ED28[0] += 1;
                    D_8008EE84->unk1 += 1;
                    D_8008EE84++;
                    D_8008EE84->unk0 = D_8008EE84[-1].unk1 - 1;
                    D_8008EE84->unk1 = D_8008EE84[-1].unk1;
                }
                break;
            case 2:
                func_800183D0(op);
                break;
            case 3:
                func_80018518(op);
                break;
            case 4:
                if (func_80018684(op) != 0) {
                    D_8008EE78 += 8;
                }
                break;
            case 5:
                D_8008EE84 = (func_80017BB8_Struct *)D_8008ED28;
                D_8008EE84->unk0 = 0;
                D_8008EE84->unk1 = 0;
                active = 1;
                D_8008EC18[D_8008EBC2].unk0 = D_8008EBF2;
                D_8008EC18[D_8008EBC2].unk6 = D_8008EC18[D_8008EBC2].unk0;
                func_80018C9C(D_8008EE81);
                break;
            case 6:
                D_8008ED28[0] -= 1;
                D_8008EE84[-1].unk1 = 0;
                D_8008EC18[D_8008EBC2].unk0 = *(u16 *)&D_8008EBDE;
                active = 0;
                done = 1;
                D_8008EC18[D_8008EBC2].unk6 = D_8008EC18[D_8008EBC2].unk0;
                func_800058DC(arg0, func_8001A01C);
                break;
            case 7:
                value = func_800189BC(op);
                done = 1;
                if (value == 0) {
                    D_8008EE78 = *(s32 *)D_8008EE78;
                }
                if (func_800189BC(op) == 1) {
                    D_8008EE78 -= 8;
                }
                break;
            case 8:
                D_8008EE7C = D_8008EE78 + 4;
                D_8008EE78 = *(s32 *)D_8008EE78;
                break;
            default:
                if (D_8008EE7C == 0) {
                    D_801BBF3E = 0;
                    D_8008EE78 = 0;
                    done = 1;
                } else {
                    D_8008EE78 = D_8008EE7C;
                    D_8008EE7C = 0;
                }
                break;
            }
            }
        }
    }
}
#undef D_8008EC18
#undef D_8008EE84
#undef func_80017BB8_Struct
#undef func_8001800C_Struct
#undef func_80018C9C
#define D_8008EBF2 D_8008EBF2__func_80017BB8
#define D_8008EC18 D_8008EC18__func_80017BB8
#define D_8008ED28 D_8008ED28__func_80017BB8
#define D_8008EE84 D_8008EE84__func_80017BB8
#define D_8008EE98 D_8008EE98__func_80017BB8
#define D_801BBF3E D_801BBF3E__func_80017BB8
#define func_8001800C func_8001800C__func_80017BB8
#define func_8001800C_Struct func_8001800C_Struct__func_80017BB8
#define func_800183D0 func_800183D0__func_80017BB8
#define func_80018518 func_80018518__func_80017BB8
#define func_80018684 func_80018684__func_80017BB8
#define func_800189BC func_800189BC__func_80017BB8
#define func_80018C9C func_80018C9C__func_80017BB8
#define func_8001922C func_8001922C__func_80017BB8
#define func_800192F4 func_800192F4__func_80017BB8
#define func_80019410 func_80019410__func_80017BB8
#define func_80019460 func_80019460__func_80017BB8
#define func_80019E0C func_80019E0C__func_80017BB8
#define func_8001A01C func_8001A01C__func_80017BB8
#undef D_8008EBF2
#undef D_8008EC18
#undef D_8008ED28
#undef D_8008EE84
#undef D_8008EE98
#undef D_801BBF3E
#undef func_8001800C
#undef func_8001800C_Struct
#undef func_800183D0
#undef func_80018518
#undef func_80018684
#undef func_800189BC
#undef func_80018C9C
#undef func_8001922C
#undef func_800192F4
#undef func_80019410
#undef func_80019460
#undef func_80019E0C
#undef func_8001A01C

#define func_80018E9C func_80018E9C__func_8001800C
#define func_80019038 func_80019038__func_8001800C
extern u8 *D_8008EE8C;
extern u8 D_8008EE94;
extern u8 D_8008EE95;
extern u8 D_8008EE96;
extern u16 D_8008EE9A;
void func_80018E9C(u16 arg0);
typedef struct func_80019038_Struct {
    u8 b[8];
} func_80019038_Struct;
void func_80019038(void);
extern void func_80018C9C(u8);

typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;

typedef struct func_8001800C_Struct5 {
    u8 b[5];
} func_8001800C_Struct5;

typedef struct func_8001800C_StructA {
    u8 b[10];
} func_8001800C_StructA;

extern func_8001800C_Struct5 D_80044184;
extern func_8001800C_StructA D_8004418C;
extern func_80019038_Struct D_80044198;
extern func_8001800C_Struct D_8008EC18[];
extern u16 D_8008EE9C;

#define e (&D_8008EC18[D_8008EBC2])

#undef func_80018E9C
#undef func_80019038
#define D_80044184 D_80044184__func_8001800C_7e10bbec
#define D_8004418C D_8004418C__func_8001800C_7e10bbec
#define D_80044198 D_80044198__func_8001800C_7e10bbec
#define D_8008EC18 D_8008EC18__func_8001800C_7e10bbec
#define func_8001800C_Struct func_8001800C_Struct__func_8001800C_7e10bbec
#define func_8001800C_Struct5 func_8001800C_Struct5__func_8001800C_7e10bbec
#define func_8001800C_StructA func_8001800C_StructA__func_8001800C_7e10bbec
#define func_80018C9C func_80018C9C__func_8001800C_7e10bbec
#define func_80018E9C func_80018E9C__func_8001800C_7e10bbec
#define func_80019038 func_80019038__func_8001800C_7e10bbec
#define n arg1
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
typedef struct func_8001800C_Struct5 {
    u8 b[5];
} func_8001800C_Struct5;
extern void func_80018C9C(u8);
void func_80018E9C(u16 arg0);
void func_80019038(void);


typedef struct func_8001800C_StructA {
    u8 b[10];
} func_8001800C_StructA;

typedef struct func_8001800C_Struct8 {
    u8 b[8];
} func_8001800C_Struct8;

extern func_8001800C_Struct5 D_80044184;
extern func_8001800C_StructA D_8004418C;
extern func_8001800C_Struct8 D_80044198;

s32 func_8001800C(u32 arg0)
{
    s32 ret;
    s32 i;
    func_8001800C_Struct5 sp70;
    func_8001800C_StructA sp64;
    func_8001800C_Struct8 sp5C;
    u16 cmd;
    u8 current;
    s32 base;
    s32 n;

    sp70 = D_80044184;
    sp64 = D_8004418C;
    sp5C = D_80044198;
    for (ret = 0, i = 0; (i < 2) && (ret == 0); i++) {
        if (i == 0) {
            cmd = arg0 >> 16;
        } else {
            cmd = arg0 & 0xFFFF;
        }
        switch (cmd & 0xFF00) {
        case 0xF000:
            break;

        case 0xF100:
            D_8008EE94 = cmd & 0xF;
            break;

        case 0xF200:
            if (cmd & 1) {
                D_8008EE95 = (u16) D_8008EBEE;
            } else {
                D_8008EE95 = 0;
            }
            break;

        case 0xF300:
            *((func_8001800C_Struct8 *) D_8008EE8C) = sp5C;
            current = D_8008EE81;
            base = D_8008EBC2 * 4;
            n = (&D_8008EC18[D_8008EBC2])->unk4 - 1;
            if ((current - base) < n) {
                D_8008EE81 = current + 1;
            } else {
                D_8008EE81 = base;
            }
            if ((&D_8008EC18[D_8008EBC2])->unkA < n) {
                (&D_8008EC18[D_8008EBC2])->unk8 += ((u16) D_8008EBE2) + sp70.b[(u16) D_8008EBE6];
                (&D_8008EC18[D_8008EBC2])->unkA++;
            }
            func_80018C9C(D_8008EE81);
            break;

        case 0xF400:
            D_8008EE96 = cmd & 0xF;
            break;

        case 0xF800:
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            D_8008EE81 = D_8008EBC2 * 4;
            ret = 1;
            (&D_8008EC18[D_8008EBC2])->unkA = 0;
            (&D_8008EC18[D_8008EBC2])->unk6 = (&D_8008EC18[D_8008EBC2])->unk0;
            (&D_8008EC18[D_8008EBC2])->unk8 = (&D_8008EC18[D_8008EBC2])->unk2;
            break;

        case 0xF900:
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            ret = 2;
            break;

        case 0xFA00:
            ret = 3;
            func_80019038();
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            break;

        case 0xFB00:
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            ret = 4;
            break;

        case 0xFC00:
            D_8008EE81 = D_8008EBC2 * 4;
            ret = 5;
            (&D_8008EC18[D_8008EBC2])->unkC = *((u16 *) (&D_8008EBD4));
            (&D_8008EC18[D_8008EBC2])->unkE = *((u16 *) (&D_8008EBD6));
            (&D_8008EC18[D_8008EBC2])->unk0 = *((u16 *) (&D_8008EBDE));
            (&D_8008EC18[D_8008EBC2])->unk2 = *((u16 *) (&D_8008EBE0));
            (&D_8008EC18[D_8008EBC2])->unk4 = (u16) D_8008EBDC;
            (&D_8008EC18[D_8008EBC2])->unkA = 0;
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            (&D_8008EC18[D_8008EBC2])->unk6 = (&D_8008EC18[D_8008EBC2])->unk0;
            (&D_8008EC18[D_8008EBC2])->unk8 = (&D_8008EC18[D_8008EBC2])->unk2;
            break;

        case 0xFD00:
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            ret = 6;
            break;

        case 0xFE00:
            D_8008EE9A = 0;
            D_8008EE9C = 0;
            ret = 7;
            break;

        case 0xFF00:
            ret = 8;
            break;

        default:
            func_80018E9C(cmd);
            break;
        }
    }

    return ret;
}
#undef n
#undef D_80044184
#undef D_8004418C
#undef D_80044198
#undef D_8008EC18
#undef func_8001800C_Struct
#undef func_8001800C_Struct5
#undef func_8001800C_StructA
#undef func_80018C9C
#undef func_80018E9C
#undef func_80019038
#define func_80018E9C func_80018E9C__func_8001800C
#define func_80019038 func_80019038__func_8001800C
#undef func_80018E9C
#undef func_80019038

#define func_80017820 func_80017820__func_800183D0

extern u16 func_80002BE0(u8);
extern u16 func_80002D00(u8);
extern u16 func_80002DBC(u8, s32, u8 *);
extern u16 func_8000303C(u8, u8);
extern u16 func_80003118(u8, u8 *);
extern void func_80017820(u16);
extern void func_80141108(void);
extern u16 func_801414B0(s32);
extern u16 func_80141934(u8);
extern u8 D_8008EBC5;
extern u8 D_8008EBC7;

void func_800183D0(u32 arg0) {
    u8 sp1F;

    switch ((arg0 >> 16) & 0xF) {
    case 0: D_8008EBC4 = func_80002BE0(D_8008EBC5); break;
    case 1: D_8008EBC4 = func_80002D00(D_8008EBC5); break;
    case 2: D_8008EBC4 = func_801414B0(1); break;
    case 3: D_8008EBC4 = func_8000303C(D_8008EBC5, D_8008EBC7); break;
    case 4:
        D_8008EBC4 = func_80003118(D_8008EBC5, &sp1F);
        D_8008EBC6 = sp1F;
        break;
    case 5: func_80017820(D_8008EBC4); return;
    case 6: func_80141108(); return;
    case 7: func_801414B0(0); return;
    case 8: D_8008EBC4 = func_801414B0(2); break;
    case 9: D_8008EBC4 = func_80002DBC(D_8008EBC5, 0, &sp1F); break;
    case 10: D_8008EBC4 = func_80141934(D_8008EBC5); break;
    }
}
#undef func_80017820

#define D_800440A4 D_800440A4__func_80018518
#define func_80017014 func_80017014__func_80018518
#define func_80017384 func_80017384__func_80018518
unsigned short func_80017014(int);
int func_80017384(int, unsigned short);
extern u16 *D_800440A4[];


void func_80018518(u32 arg0) {
    u16 *temp_v0;
    u16 *temp_v0_2;
    u32 temp_t7;

    temp_t7 = (arg0 >> 4) & 0xF;
    switch (temp_t7) {
    case 0:
        *D_800440A4[(arg0 >> 8) & 0x1F] = arg0 >> 16;
        return;
    case 1:
        temp_v0 = D_800440A4[(arg0 >> 8) & 0x1F];
        *temp_v0 = *temp_v0 + (u16)(arg0 >> 16);
        return;
    case 2:
        temp_v0_2 = D_800440A4[(arg0 >> 8) & 0x1F];
        *temp_v0_2 = *temp_v0_2 - (u16)(arg0 >> 16);
        return;
    case 3:
        *D_800440A4[(arg0 >> 8) & 0x1F] = *D_800440A4[arg0 >> 16];
        return;
    case 4:
        *D_800440A4[(arg0 >> 8) & 0x1F] += *D_800440A4[arg0 >> 16];
        return;
    case 5:
        *D_800440A4[(arg0 >> 8) & 0x1F] -= *D_800440A4[arg0 >> 16];
    default:
        return;
    }
}
#undef D_800440A4
#undef func_80017014
#undef func_80017384


extern u16 *D_800440A4[];

s32 func_80018684(u32 arg0) {
    s32 r = 1;
    switch ((arg0 >> 4) & 0xF) {
    case 0:
        if ((s32)((arg0 >> 16) & 0xFFFF) == *D_800440A4[(arg0 >> 8) & 0x1F]) r = 0;
        break;
    case 1:
        if ((s32)((arg0 >> 16) & 0xFFFF) != *D_800440A4[(arg0 >> 8) & 0x1F]) r = 0;
        break;
    case 2:
        if ((s32)((arg0 >> 16) & 0xFFFF) >= *D_800440A4[(arg0 >> 8) & 0x1F]) r = 0;
        break;
    case 3:
        if (*D_800440A4[(arg0 >> 8) & 0x1F] >= (s32)((arg0 >> 16) & 0xFFFF)) r = 0;
        break;
    case 4:
        if (*D_800440A4[(arg0 >> 8) & 0x1F] < (s32)((arg0 >> 16) & 0xFFFF)) r = 0;
        break;
    case 5:
        if ((s32)((arg0 >> 16) & 0xFFFF) < *D_800440A4[(arg0 >> 8) & 0x1F]) r = 0;
        break;
    case 6:
        if (*D_800440A4[(arg0 >> 8) & 0x1F] == *D_800440A4[arg0 >> 16]) r = 0;
        break;
    case 7:
        if (*D_800440A4[(arg0 >> 8) & 0x1F] != *D_800440A4[arg0 >> 16]) r = 0;
        break;
    case 8:
        if (*D_800440A4[arg0 >> 16] >= *D_800440A4[(arg0 >> 8) & 0x1F]) r = 0;
        break;
    case 9:
        if (*D_800440A4[(arg0 >> 8) & 0x1F] >= *D_800440A4[arg0 >> 16]) r = 0;
        break;
    case 10:
        if (*D_800440A4[(arg0 >> 8) & 0x1F] < *D_800440A4[arg0 >> 16]) r = 0;
        break;
    case 11:
        if (*D_800440A4[arg0 >> 16] < *D_800440A4[(arg0 >> 8) & 0x1F]) r = 0;
        break;
    }
    return r;
}


s32 func_800189BC(u32 arg0) {
    return (arg0 >> 8) & 0xF;
}

#define D_8008EC18 D_8008EC18__func_800189C8

extern void *func_8001B154(s32);
extern u8 D_8008EC18[];
extern s16 D_801BBF40;

typedef struct func_800189C8_Struct {
    u8 unk0;
    u8 pad1[5];
    s16 unk6;
    u8 pad8[6];
    s16 unkE;
    s16 unk10;
    u8 unk12;
    u8 unk13;
    u8 unk14;
    u8 pad15[2];
    u8 unk17;
    u8 pad18[0x102];
} func_800189C8_Struct;

#undef D_8008EC18
#define D_8008EC18 D_8008EC18__func_800189C8_8519938e
#define func_8001800C_Struct func_8001800C_Struct__func_800189C8_8519938e
#define func_800189C8_Struct func_800189C8_Struct__func_800189C8_8519938e
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];

typedef struct func_800189C8_StructEntry {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[2];
    u8 unk5;
    u8 pad6[2];
} func_800189C8_StructEntry;

typedef struct func_800189C8_Struct {
    u8 unk0;
    u8 pad1[5];
    s16 unk6;
    u8 pad8[6];
    s16 unkE;
    s16 unk10;
    func_800189C8_StructEntry entries[33];
} func_800189C8_Struct;

void func_800189C8(void)
{
  u8 i;
  u8 j;
  func_800189C8_Struct *p;
  i = 0;
  p = func_8001B154(D_8008EBC2 * 4);
  while (i < D_8008EC18[D_8008EBC2].unk4)
  {
    j = 0;
    while (p->entries[j].unk0 != 0xFF) {
      p->entries[j].unk1 = 0;
      p->entries[j].unk5 = 0;
      p->entries[j].unk2 = 0xFF;
      j++;
    }
    p->unkE = 0;
    p->unk10 = 0;
    p->unk0 = 1;
    p->unk6 = 0;
    i++;
    p++;
  }

  D_801BBF40 = 0;
}
#undef D_8008EC18
#undef func_8001800C_Struct
#undef func_800189C8_Struct
#define D_8008EC18 D_8008EC18__func_800189C8
#undef D_8008EC18

#define D_8008EC18 D_8008EC18__func_80018AB4

typedef struct func_80018AB4_Struct10 {
    u16 v[5];
} func_80018AB4_Struct10;
typedef struct func_80018AB4_Struct8 {
    u16 v[4];
} func_80018AB4_Struct8;
typedef struct func_80018AB4_StructEntry {
    u8 unk0;
    u8 unk1;
    u8 pad2[4];
    u16 unk6;
    func_80018AB4_Struct10 unk8;
    func_80018AB4_Struct8 unk12;
    u8 pad1A[0x100];
} func_80018AB4_StructEntry;
extern func_80018AB4_Struct10 D_800441A0;
extern func_80018AB4_Struct8 D_800441AC;
extern u8 D_8008EC18[];

void func_80018AB4(void)
{
  u8 i;
  func_80018AB4_StructEntry *p;
  func_80018AB4_Struct10 a;
  func_80018AB4_Struct8 b;
  a = D_800441A0;
 b = D_800441AC; i = 0; p = func_8001B154(D_8008EBC2 * 4); for (; i < D_8008EC18[(D_8008EBC2 * 0x26) + 4]; i++, p++) { p->unk0 = 1; p->unk1 = 0; p->unk6 = 0; p->unk12 = b;
    p->unk8 = a;
  }

}
#undef D_8008EC18

#define D_8008EC1C D_8008EC1C__func_80018BD8

extern u8 D_8008EC1C[];

typedef struct func_80018BD8_Struct8 {
    u16 unk0;
    u8 unk2;
    u8 pad3[4];
    u8 unk7;
} func_80018BD8_Struct8;

typedef struct func_80018BD8_Struct {
    u8 pad0[0x10];
    func_80018BD8_Struct8 ent[1];
    u8 pad18[0x11A - 0x18];
} func_80018BD8_Struct;

s32 func_80018BD8(void) {
    u8 i;
    s32 result;
    u8 j;
    func_80018BD8_Struct *p;

    i = 0;
    p = func_8001B154(D_8008EBC2 * 4);
    result = 0;
    for (; i < D_8008EC1C[D_8008EBC2 * 0x26]; i++, p++) {
        if (p->ent[0].unk0 != 0) {
            result = 1;
        }
        for (j = 0; p->ent[j].unk2 != 0xFF; j++) {
            if (p->ent[j].unk7 != 0) {
                result = 1;
            }
        }
    }
    return result;
}
#undef D_8008EC1C

#undef e
#define D_800441B4 D_800441B4__func_80018C9C
#define D_800441C0 D_800441C0__func_80018C9C
#define D_8008EC18 D_8008EC18__func_80018C9C
#define D_8008EE88 D_8008EE88__func_80018C9C
#define D_8008EE90 D_8008EE90__func_80018C9C
#define D_8008EE98 D_8008EE98__func_80018C9C
#define func_8001800C_Struct func_8001800C_Struct__func_80018C9C
#define func_8001B154 func_8001B154__func_80018C9C
#define e (&D_8008EC18[D_8008EBC2])
extern u8 *D_8008EE90;
extern s16 D_8008EE98;
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
#define e (&D_8008EC18[D_8008EBC2])


typedef struct func_80018C9C_StructA { u8 unk0; u8 unk1; u16 h[4]; } func_80018C9C_StructA;
typedef struct func_80018C9C_StructB { u8 b[8]; } func_80018C9C_StructB;
extern func_80018C9C_StructA D_800441B4;
extern func_80018C9C_StructB D_800441C0;
extern u8 *D_8008EE88;
extern void *func_8001B154(s32);

#undef D_800441B4
#undef D_800441C0
#undef D_8008EC18
#undef D_8008EE88
#undef D_8008EE90
#undef D_8008EE98
#undef func_8001800C_Struct
#undef func_8001B154
#define D_800441B4 D_800441B4__func_80018C9C_91712863
#define D_800441C0 D_800441C0__func_80018C9C_91712863
#define D_8008EC18 D_8008EC18__func_80018C9C_91712863
#define D_8008EE88 D_8008EE88__func_80018C9C_91712863
#define D_8008EE90 D_8008EE90__func_80018C9C_91712863
#define D_8008EE98 D_8008EE98__func_80018C9C_91712863
#define func_8001800C_Struct func_8001800C_Struct__func_80018C9C_91712863
#define func_80018C9C_StructA func_80018C9C_StructA__func_80018C9C_91712863
#define func_80018C9C_StructB func_80018C9C_StructB__func_80018C9C_91712863
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
extern u8 *D_8008EE90;
extern s16 D_8008EE98;


typedef struct func_80018C9C_StructA {
    u8 unk0;
    u8 unk1;
    u16 h[4];
} func_80018C9C_StructA;

typedef struct func_80018C9C_StructB {
    u8 b[8];
} func_80018C9C_StructB;

extern func_80018C9C_StructA D_800441B4;
extern func_80018C9C_StructB D_800441C0;
extern u8 *D_8008EE88;

void func_80018C9C(u8 arg0) {
    func_80018C9C_StructA sp24 = D_800441B4;
    func_80018C9C_StructB sp1C = D_800441C0;

    D_8008EE88 = func_8001B154(arg0);
    D_8008EE90 = D_8008EE88 + 8;
    D_8008EE8C = D_8008EE88 + 0x12;
    D_8008EE88[0] = 1;
    D_8008EE88[1] = 1;
    *(s16 *)(D_8008EE88 + 2) = D_8008EC18[D_8008EBC2].unk6;
    *(s16 *)(D_8008EE88 + 4) = D_8008EC18[D_8008EBC2].unk8;
    *(u16 *)(D_8008EE88 + 6) = D_8008EE9A;
    *(func_80018C9C_StructB *)D_8008EE8C = sp1C;
    *(func_80018C9C_StructA *)D_8008EE90 = sp24;
    D_8008EE90[1] = (u16)D_8008EBE2;
    *(u16 *)(D_8008EE90 + 4) = *(u16 *)&D_8008EBE4;
    D_8008EE98 = 0;
    D_8008EE94 = 0;
    D_8008EE95 = 0;
    D_8008EE96 = 0;
    if ((u16)D_8008EBE8 != 0) {
        *(u16 *)(D_8008EE90 + 6) = D_8008EE9C;
        *(u16 *)(D_8008EE90 + 8) = *(u16 *)&D_8008EBE8;
        D_8008EE9C += 0x100 / (s32)(u16)D_8008EBE8;
    }
}
#undef D_800441B4
#undef D_800441C0
#undef D_8008EC18
#undef D_8008EE88
#undef D_8008EE90
#undef D_8008EE98
#undef func_8001800C_Struct
#undef func_80018C9C_StructA
#undef func_80018C9C_StructB
#define D_800441B4 D_800441B4__func_80018C9C
#define D_800441C0 D_800441C0__func_80018C9C
#define D_8008EC18 D_8008EC18__func_80018C9C
#define D_8008EE88 D_8008EE88__func_80018C9C
#define D_8008EE90 D_8008EE90__func_80018C9C
#define D_8008EE98 D_8008EE98__func_80018C9C
#define func_8001800C_Struct func_8001800C_Struct__func_80018C9C
#define func_8001B154 func_8001B154__func_80018C9C
#undef e
#undef D_800441B4
#undef D_800441C0
#undef D_8008EC18
#undef D_8008EE88
#undef D_8008EE90
#undef D_8008EE98
#undef func_8001800C_Struct
#undef func_8001B154
#define e (&D_8008EC18[D_8008EBC2])

#define func_80019158 func_80019158__func_80018E9C

typedef struct func_80018E9C_Struct {
    s32 unk0;
    s32 unk4;
} func_80018E9C_Struct;

s32 func_80019158(u16, u16);
u8 func_8001BD20(u8, u16);
void func_8001C0B0(u8, u16, u8, s32);
s32 func_8001D394(u8, u16);
extern func_80018E9C_Struct D_800441C8;
extern u8 *D_8008EE90;
extern u8 D_8008EBE7;
extern s16 D_8008EE98;

void func_80018E9C(u16 arg0) {
    func_80018E9C_Struct sp28;

    sp28 = D_800441C8;
    D_8008EE8C[0] = (u16) D_8008EBE6;
    D_8008EE8C[1] = func_80019158(arg0, (u16) D_8008EBEA) + D_8008EE96;
    D_8008EE8C[3] = D_8008EE94;
    D_8008EE8C[4] = func_8001BD20(D_8008EBE7, arg0);
    D_8008EE8C[5] = (u16) D_8008EBEA;
    if ((u16) D_8008EBE8 != 0) {
        D_8008EE8C[2] = 0;
    } else {
        D_8008EE8C[2] = 0xFF;
    }
    D_8008EE8C[7] = D_8008EE95;
    func_8001C0B0(D_8008EE81, (u16) D_8008EE98, D_8008EBE7, func_8001D394(D_8008EBE7, arg0) & 0xFFFF);
    D_8008EE98 += D_8008EE8C[4];
    D_8008EE9A += D_8008EE8C[5];
    D_8008EE8C += 8;
    *(__unaligned func_80018E9C_Struct *) D_8008EE8C = sp28;
    D_8008EE90[1] = (u16) D_8008EBE2;
    *(u16 *) (D_8008EE90 + 4) = *(u16 *) &D_8008EBE4;
}
#undef func_80019158


extern u8 D_800441D0[];


void func_80019038(void) {
    func_80019038_Struct sp28;

    *(func_80018E9C_Struct *) &sp28 = *(func_80018E9C_Struct *) D_800441D0;
    D_8008EE8C[0] = ((u16 *) &D_8008EBE6)[0];
    D_8008EE8C[1] = D_8008EE96;
    D_8008EE8C[3] = D_8008EE94;
    D_8008EE8C[4] = func_8001BD20(((u8 *) &D_8008EBE6)[1], 0xA2A7);
    D_8008EE8C[5] = ((u16 *) &D_8008EBEA)[0];
    if (((u16 *) &D_8008EBE8)[0] != 0) {
        D_8008EE8C[2] = 0;
    } else {
        D_8008EE8C[2] = 0xFF;
    }
    D_8008EE8C[7] = 0x10;
    func_8001C0B0(D_8008EE81, D_8008EE98, D_8008EBE7, func_8001D394(D_8008EBE7, 0xA2A7) & 0xFFFF);
    *(func_80019038_Struct *) (D_8008EE8C + 8) = sp28;
}


typedef struct func_80019158_Struct {
    u8 b[30];
} func_80019158_Struct;

extern func_80019158_Struct D_800441D8;

s32 func_80019158(u16 arg0, u16 arg1) {
    u16 code;
    u8 result;
    func_80019158_Struct table = D_800441D8;

    code = (arg1 == 0) ? 0 : arg0;
    result = 0;
    if (code >= 0xA3E1 && code < 0xA3FB) {
        result = table.b[code - 0xA3E1];
    }
    if (code >= 0xA3C1 && code < 0xA3DB) {
        result = table.b[code - 0xA3C1];
    }
    return result;
}


extern s32 func_80018BD8(void);
extern void func_800189C8(void);
extern void *D_80044124[];
extern s16 D_8008EBFC;

void func_8001922C(s32 arg0, s32 arg1) {
    u16 temp_v0;

    D_8008EBFC = D_800892B0[0x1E8 / 2] | D_800892B0[0x1C8 / 2];
    if (func_80018BD8() == 0) {
        func_800058DC(arg0, func_80017BB8);
        return;
    }
    temp_v0 = ((u16 *)D_80044124[D_8008EBC0])[2];
    if (temp_v0 & 0xF000) {
        if (temp_v0 & 0xB000) {
            D_8008EBEC = 0;
        } else {
            D_8008EBEC = 1;
        }
        if (D_8008EBCC == 0) {
            func_800189C8();
            func_800058DC(arg0, func_80017BB8);
        }
    }
}

#define func_800193E0 func_800193E0__func_800192F4
extern void func_800193E0(s32 arg0, s32 arg1);

typedef struct func_800192F4_Struct {
    u8 pad[4];
    u16 flags;
} func_800192F4_Struct;

void func_800192F4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    D_8008EBFC = D_800892B0[0x1E8 / 2] | D_800892B0[0x1C8 / 2];
    if (func_80018BD8() != 0) {
        D_8008EE82 = 0;
    } else {
        *(s8 *)&D_8008EE82 = 1;
    }
    temp_v0 = ((func_800192F4_Struct *)D_80044124[D_8008EBC0])->flags;
    if (temp_v0 & 0xF000) {
        if (temp_v0 & 0xB000) {
            D_8008EBEC = 0;
        } else {
            D_8008EBEC = 1;
        }
        if (D_8008EE82 == 0) {
            if (D_8008EBCC == 0) {
                func_800189C8();
            }
        } else {
            D_8008EE82 = 0;
            D_8008EE83 = 1;
            func_800058DC(arg0, func_800193E0);
        }
    }
}
#undef func_800193E0



void func_800193E0(s32 arg0, s32 arg1) {
    D_8008EE83 = 0;
    func_800058DC(arg0, func_80017BB8);
}


extern void func_80018AB4(void);

void func_80019410(s32 arg0, s32 arg1) {
    if (func_80018BD8() == 0) {
        func_80018AB4();
        func_80018C9C(D_8008EE81);
        func_800058DC(arg0, func_80017BB8);
    }
}

#define D_800441F8 D_800441F8__func_80019460
#define D_80044204 D_80044204__func_80019460
#define D_8004420C D_8004420C__func_80019460
#define D_8008EC18 D_8008EC18__func_80019460
#define func_80017014 func_80017014__func_80019460
#define func_80017384 func_80017384__func_80019460
#define func_8001800C_Struct func_8001800C_Struct__func_80019460
#define func_800189C8 func_800189C8__func_80019460
#define func_80018BD8 func_80018BD8__func_80019460
#define func_80019758 func_80019758__func_80019460
unsigned short func_80017014(int arg0);            /* identical to context.h:323 */
int func_80017384(int arg0, unsigned short arg1);  /* identical to context.h:378 */
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
void func_800189C8(void);
s32 func_80018BD8(void);


typedef struct func_80019460_Struct10 { u8 b[10]; } func_80019460_Struct10;
typedef struct func_80019460_Struct8 { u8 b[8]; } func_80019460_Struct8;
typedef struct func_80019460_Struct5 { u8 b[5]; } func_80019460_Struct5;
typedef struct func_80019460_StructEntry {
    u8 pad0;
    u8 unk1;
    u8 pad2[2];
    s16 unk4;
    u8 pad6[4];
    u8 unkA;
    u8 unkB;
    u8 padC[0x10E];
} func_80019460_StructEntry;
typedef struct func_80019460_StructFlags { u8 pad[4]; u16 unk4; } func_80019460_StructFlags;
extern func_80019460_Struct10 D_800441F8;
extern func_80019460_Struct8 D_80044204;
extern func_80019460_Struct5 D_8004420C;
extern void func_80019758(s32, s32);

void func_80019460(s32 arg0, s32 arg1) {
    u8 i;
    func_80019460_StructEntry *p;
    func_80019460_Struct10 sp34 = D_800441F8;
    func_80019460_Struct8 sp2C = D_80044204;
    func_80019460_Struct5 sp24 = D_8004420C;

    D_8008EBFC = D_800892B0[0x1E8 / 2] | D_800892B0[0x1C8 / 2];
    if (func_80018BD8() == 0) {
        for (i = 0, p = func_8001B154(D_8008EBC2 * 4); i < D_8008EC18[D_8008EBC2].unk4; i++, p++) {
            arg1 = 1;
            if (p->unk1 && p->unk4 == D_8008EC18[D_8008EBC2].unk2) {
                p->unkB = arg1;
                p->unkA = sp24.b[(u16)D_8008EBE6] + (u16)D_8008EBE2;
            }
        }
        for (i = 0, p = func_8001B154(D_8008EBC2 * 4); i < D_8008EC18[D_8008EBC2].unk4; i++, p++) {
            if (p->unk1 && p->unk4 != D_8008EC18[D_8008EBC2].unk2) {
                p->unkB = 2;
                p->unkA = sp24.b[(u16)D_8008EBE6] + (u16)D_8008EBE2;
                p->unk4 = (s16)(p->unk4 - ((u8)p->unkA));
            }
        }
        *(func_80019460_Struct8 *)D_8008EE8C = sp2C;
        func_800058DC(arg0, func_80019758);
        return;
    }
    if (*(u16 *)((u8 *)D_80044124[D_8008EBC0] + 4) & 0xF000) {
        if (*(u16 *)((u8 *)D_80044124[D_8008EBC0] + 4) & 0xB000) {
            D_8008EBEC = 0;
        } else {
            D_8008EBEC = 1;
        }
        if (D_8008EBCC == 0) {
            func_800189C8();
        }
    }
}
#undef D_800441F8
#undef D_80044204
#undef D_8004420C
#undef D_8008EC18
#undef func_80017014
#undef func_80017384
#undef func_8001800C_Struct
#undef func_800189C8
#undef func_80018BD8
#undef func_80019758

#undef e
#define D_80044214 D_80044214__func_80019758
#define D_8008EC18 D_8008EC18__func_80019758
#define func_8001800C_Struct func_8001800C_Struct__func_80019758
#define func_8001800C_Struct5 func_8001800C_Struct5__func_80019758
#define func_80018C9C func_80018C9C__func_80019758
#define e (&D_8008EC18[D_8008EBC2])
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
#define e (&D_8008EC18[D_8008EBC2])
typedef struct func_8001800C_Struct5 {
    u8 b[5];
} func_8001800C_Struct5;
void func_80018C9C(u8 arg0);

#undef e

extern func_8001800C_Struct5 D_80044214;

#undef D_80044214
#undef D_8008EC18
#undef func_8001800C_Struct
#undef func_8001800C_Struct5
#undef func_80018C9C
#define D_80044214 D_80044214__func_80019758_1c416798
#define D_8008EC18 D_8008EC18__func_80019758_1c416798
#define func_80017BB8 func_80017BB8__func_80019758_1c416798
#define func_8001800C_Struct func_8001800C_Struct__func_80019758_1c416798
#define func_8001800C_Struct5 func_8001800C_Struct5__func_80019758_1c416798
#define func_80018C9C func_80018C9C__func_80019758_1c416798
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
extern void func_80017BB8();
typedef struct func_8001800C_Struct5 {
    u8 b[5];
} func_8001800C_Struct5;
extern void func_80018C9C(u8 arg0);
extern func_8001800C_Struct5 D_80044214;

void func_80019758(s32 arg0, s32 n) {
    s32 found;
    u8 index;
    func_8001800C_Struct5 adjustments;
    u8 *p;
    func_8001800C_Struct *ent;

    adjustments = D_80044214;
    index = 0;
    p = func_8001B154(D_8008EBC2 << 2);
    ent = &D_8008EC18[D_8008EBC2];
    n = ent->unk4;
    found = 0;
    for (; index < n; index++) {
        if (p[1] != 0 && p[0xB] != 0) {
            found = 1;
        }
        p += 0x11A;
    }
    if (found == 0) {
        if (D_8008EE81 - (D_8008EBC2 << 2) < n - 1) {
            D_8008EE81 += 1;
        } else {
            D_8008EE81 = D_8008EBC2 << 2;
        }
        if (ent->unkA < n - 1) {
            ent->unk8 += *(u16 *)&D_8008EBE2 + adjustments.b[*(u16 *)&D_8008EBE6];
            ent->unkA += 1;
        }
        func_80018C9C(D_8008EE81);
        func_800058DC(arg0, (void *)func_80017BB8);
    }
}
#undef D_80044214
#undef D_8008EC18
#undef func_80017BB8
#undef func_8001800C_Struct
#undef func_8001800C_Struct5
#undef func_80018C9C
#define D_80044214 D_80044214__func_80019758
#define D_8008EC18 D_8008EC18__func_80019758
#define func_8001800C_Struct func_8001800C_Struct__func_80019758
#define func_8001800C_Struct5 func_8001800C_Struct5__func_80019758
#define func_80018C9C func_80018C9C__func_80019758
#undef n
#undef D_80044214
#undef D_8008EC18
#undef func_8001800C_Struct
#undef func_8001800C_Struct5
#undef func_80018C9C
#define e (&D_8008EC18[D_8008EBC2])

#define D_8008EC18 D_8008EC18__func_80019898
#define func_8001800C_Struct func_8001800C_Struct__func_80019898
#define func_80018C9C func_80018C9C__func_80019898
#define func_80019CB4 func_80019CB4__func_80019898
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
extern void func_80018C9C(u8);
void func_80019CB4(s32 arg0, s32 arg1);


typedef struct func_80019898_Struct {
    u8 pad[0xC];
    s16 x, y;
    u8 wa, fa;
    u16 sx, sy, sf;
    u8 pad18[0xE];
} func_80019898_Struct;
#define E ((func_80019898_Struct *)&D_8008EC18[D_8008EBC2])
#define SET_PARAMS func_8001A804

void func_80019898(s32 arg0, s32 arg1) {
extern void func_8001A804();
    u8 wr, wg, wb, fr, fg, fb;
    if ((s32)D_8008EBC2 < 8) {
        func_80018C9C(D_8008EE81);
    }
    switch (D_8008EBD0) {
    case 0:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=0x60; E->fa=0x60;
        break;
    case 1:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=0; E->fa=0;
        break;
    case 2:
        wr=0;
        wg=0;
        wb=0x80;
        fb=0x80;
        fr=0;
        fg=0;
        E->wa=0x60; E->fa=0x60;
        break;
    case 3:
        fg=0xC0;
        wr=0;
        wg=0;
        wb=0;
        fb=0xC0;
        fr=0xC0;
        E->wa=0xF0; E->fa=0xC0;
        break;
    case 4:
        wr=0x40;
        wg=0x40;
        wb=0x40;
        fb=fg=0xC0;
        E->wa=0x80;
        fr=0xC0;
        E->fa=0xC0;
        break;
    case 5:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=0x80; E->fa=0x80;
        break;
    case 6:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=1; E->fa=1;
        break;
    default: break;
    }
    switch ((u16)D_8008EBCE) {
    case 0:
        E->sx=*(u16 *)&D_8008EBD8;
        E->sy=*(u16 *)&D_8008EBDA;
        E->sf=2;
        break;
    case 1:
        E->sx=*(u16 *)&D_8008EBD8;
        E->sy=*(u16 *)&D_8008EBDA;
        E->sf=1;
    }
    switch ((u16)D_8008EBD2) {
    case 0:
        SET_PARAMS(D_8008EBC2 & 0xFF, "px py sx sy sf wr wg wb fr fg fb", E->x,E->y,E->sx,E->sy,E->sf,wr,wg,wb,fr,fg,fb);
        break;
    case 1:
        SET_PARAMS(D_8008EBC2 & 0xFF, "px py sx sy sf wr wg wb fr fg fb wa fa", E->x,E->y,E->sx,E->sy,E->sf,wr,wg,wb,fr,fg,fb,(u8)E->wa,(u8)E->fa);
        break;
    }
    func_800058DC(arg0, (void *)func_80019CB4);
}
#undef E
#undef SET_PARAMS
#undef D_8008EC18
#undef func_8001800C_Struct
#undef func_80018C9C
#undef func_80019CB4


typedef struct func_80019CB4_Struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0xA];
    s16 unk1C;
    s16 unk1E;
    u8 pad20[6];
} func_80019CB4_Struct;

void func_80019CB4(s32 arg0, s32 arg1) {
    extern void func_8001A804();
    s16 temp_t1;
    s16 temp_v1_2;
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_a2;
    s32 temp_a3;
    s32 index;
    func_80019CB4_Struct *temp_v0;

    switch ((u16)D_8008EBD2) {
    case 0:
        index = D_8008EBC2;
        temp_v0 = (func_80019CB4_Struct *)&D_8008EC18[index];
        temp_a2 = temp_v0->unk10;
        temp_a3 = temp_v0->unk11;
        temp_v1 = temp_a2 * 0x10;
        temp_a0 = temp_a3 * 0x10;
        temp_v0->unk1C = temp_v0->unk1C + (temp_v1 / 10);
        temp_v0->unk1E = temp_v0->unk1E + (temp_a0 / 10);
        temp_t1 = temp_v0->unk1C;
        if ((temp_t1 >= temp_v1) || (temp_v1_2 = temp_v0->unk1E, temp_v1_2 >= temp_a0)) {
            func_8001A804(index & 0xFF, "wa fa", temp_a2, temp_a3);
            func_800058DC(arg0, func_80017BB8);
            return;
        }
        func_8001A804(index & 0xFF, "wa fa", temp_t1 >> 4, temp_v1_2 >> 4);
        return;
    case 1:
        func_800058DC(arg0, func_80017BB8);
        return;
    }
}

#define func_80019E7C func_80019E7C__func_80019E0C

extern void func_80019E7C();

void func_80019E0C(s32 arg0, s32 arg1) {
    if ((s32) D_8008EBC2 < 8) {
        if (func_80018BD8() == 0) {
            func_80018AB4();
            func_800058DC(arg0, func_80019E7C);
        }
    } else {
        func_800058DC(arg0, func_80019E7C);
    }
}
#undef func_80019E7C

#define D_8008EC18 D_8008EC18__func_80019E7C

extern u8 D_8008EBC3;

typedef struct func_80019E7C_Struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0xA];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    u8 pad26[0x26 - 0x26];
} func_80019E7C_Struct;

extern func_80019E7C_Struct D_8008EC18[];

void func_80019E7C(s32 arg0, s32 arg1) {
    func_80019E7C_Struct *p;
    s16 a;
    s16 b;
    u16 i;
    s32 d = 10;

    switch (*(u16 *)&D_8008EBD2) {
    case 0:
        i = D_8008EBC2;
        p = &D_8008EC18[i];
        p->unk1C -= (p->unk10 * 16) / d;
        a = p->unk1C;
        p->unk1E -= (p->unk11 * 16) / d;
        if (a <= 0 || (b = p->unk1E) <= 0) {
            p->unk1C = 0;
            p->unk1E = 0;
            p->unk20 = 0;
            p->unk22 = 0;
            p->unk24 = 0;
            func_8001A804(i & 0xFF, "sx sy sf wa fa", 0, 0, 0, 0, 0);
            func_800058DC(arg0, func_80017BB8);
            return;
        }
        {
            extern void func_8001A804();
            func_8001A804(i & 0xFF, "wa fa", a >> 4, b >> 4);
        }
        return;
    case 1:
        func_8001A804(D_8008EBC3, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_800058DC(arg0, func_80017BB8);
        return;
    }
}
#undef D_8008EC18


typedef struct func_8001A01C_Struct {
    u8 pad0[2];
    u8 unk2;
    u8 pad3;
    u16 unk4;
    u8 pad6[6];
} func_8001A01C_Struct;

extern u8 D_8008ED28[];
extern void func_8001A0A4();

void func_8001A01C(s32 arg0, s32 arg1) {
    if (func_80018BD8() == 0) {
        D_8008EE80 = 0;
        func_8001C0B0(((func_8001A01C_Struct *)(D_8008ED28 + (u8)D_8008EE80 * 12))->unk2,
                      ((func_8001A01C_Struct *)(D_8008ED28 + (u8)D_8008EE80 * 12))->unk4,
                      D_8008EBE7, (u16)func_8001D394(D_8008EBE7, 0xA1FC));
        func_800058DC(arg0, &func_8001A0A4);
    }
}

#define func_80017014 func_80017014__func_8001A0A4
#define func_80017384 func_80017384__func_8001A0A4
#ifndef LP
unsigned short func_80017014(int);
int func_80017384(int, unsigned short);
#endif


typedef struct func_8001A0A4_Struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 pad3;
    u16 unk4;
    u8 pad6[2];
    s32 unk8;
} func_8001A0A4_Struct;

#define TAB ((func_8001A0A4_Struct *)D_8008ED28)
#define CUR (*(u8 *)&D_8008EE80)
#define CH (((u8 *)&D_8008EBE6)[1])
#define PG ((u8 *)D_80044124[D_8008EBC0])
#define FL (*(u16 *)(PG + 0xC))

void func_8001A0A4(s32 arg0, s32 arg1) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;

    D_8008EBFC = D_800892B0[0x1E8 / 2] | D_800892B0[0x1C8 / 2];
    sp2E = CUR;
    sp2F = TAB[CUR].b0;
    sp2D = TAB[CUR].b1;
    if (TAB[CUR].b2 == TAB[sp2D].b2) {
        if (FL & 0x200) {
            func_8001C0B0(TAB[sp2E].b2, TAB[sp2E].unk4, CH, func_8001D394(CH, 0xA1A1) & 0xFFFF);
            func_8001C0B0(TAB[sp2F].b2, TAB[sp2F].unk4, CH, func_8001D394(CH, 0xA1FC) & 0xFFFF);
            CUR = sp2F;
        }
        if (FL & 0x100) {
            func_8001C0B0(TAB[sp2E].b2, TAB[sp2E].unk4, CH, func_8001D394(CH, 0xA1A1) & 0xFFFF);
            func_8001C0B0(TAB[sp2D].b2, TAB[sp2D].unk4, CH, func_8001D394(CH, 0xA1FC) & 0xFFFF);
            CUR = sp2D;
        }
    } else {
        if (FL & 0x800) {
            func_8001C0B0(TAB[sp2E].b2, TAB[sp2E].unk4, CH, func_8001D394(CH, 0xA1A1) & 0xFFFF);
            func_8001C0B0(TAB[sp2F].b2, TAB[sp2F].unk4, CH, func_8001D394(CH, 0xA1FC) & 0xFFFF);
            CUR = sp2F;
        }
        if (FL & 0x400) {
            func_8001C0B0(TAB[sp2E].b2, TAB[sp2E].unk4, CH, func_8001D394(CH, 0xA1A1) & 0xFFFF);
            func_8001C0B0(TAB[sp2D].b2, TAB[sp2D].unk4, CH, func_8001D394(CH, 0xA1FC) & 0xFFFF);
            CUR = sp2D;
        }
    }
    if (*(u16 *)(PG + 4) & 0xF000) {
        if (*(u16 *)(PG + 4) & 0xB000) {
            D_8008EBEC = 0;
        } else {
            D_8008EBEC = 1;
        }
        D_8008EE78 = TAB[CUR].unk8;
        func_800058DC(arg0, func_80017BB8);
    }
}
#undef TAB
#undef CUR
#undef CH
#undef PG
#undef FL
#undef func_80017014
#undef func_80017384


#undef func_800170C8
