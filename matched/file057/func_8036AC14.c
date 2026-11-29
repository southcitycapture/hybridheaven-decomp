#include "common.h"
#define ACAT2(a, b) a##b
#define ACAT(a, b) ACAT2(a, b)
#define func_80369C7C_Struct ACAT(SL_, __LINE__)
#define SL_44 func_80369C7C_Struct__func_80369F54
#define HHAnim_325 func_8036D30C_Anim
#define AnimL_1560 func_8036D30C_Anim
#define AnimL_1546 func_8036D30C_Anim
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ACAT2(a, b) a##b
#define ACAT(a, b) ACAT2(a, b)
typedef struct func_8036D30C_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} func_8036D30C_Anim;
#define AnimL_1560 func_8036D30C_Anim
extern u8 D_8008DA88[];
struct func_80369C7C_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80369C7C_Obj2 {
    u8 pad0[0x2C];
    struct func_80369C7C_Obj3 *unk2C;
};
struct func_80369C7C_Obj1 {
    u8 pad0[0x24];
    struct func_80369C7C_Obj2 *unk24;
};
struct func_80369C7C_Struct {
    u8 pad0[0xDC];
    struct func_80369C7C_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct func_80369C7C_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct func_80369C7C_Struct D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_8038CC62;
#define HHAnim_325 func_8036D30C_Anim
#define SL_44 func_80369C7C_Struct__func_80369F54
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
extern void func_800058DC(s32, void *);                    /* extern */
extern void func_80006214(void *);
extern void func_802237B0(void *, s32);
s32 func_80369CF4(struct func_80369C7C_Obj1 *arg0, s16 arg1);
s32 func_8036AA8C(void *arg0);
s32 func_8036AB2C(void *arg0);
void func_8036B14C(s32 arg0, s32 arg1);
typedef struct func_8036B264_Tgt {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u8 unk22[0x80 - 0x22];
    u16 unk80;
} func_8036B264_Tgt;
typedef struct func_8036B264_Arg {
    u8 pad0[0x5C];
    func_8036B264_Tgt *unk5C;
} func_8036B264_Arg;
void func_8036B264(func_8036B264_Arg *arg0, s32 arg1);
void func_8036BA40(void *arg0, void *arg1);
extern void func_8036D938();
struct func_8036D938_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
};


struct func_8036AC14_StructG {
    u8 pad0[0xDC];
    struct func_80369C7C_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct func_80369C7C_Obj1 *unkEC;
};
#define func_8036AC14_G (*(struct func_8036AC14_StructG *)&D_801BBBF0)

typedef struct func_8036AC14_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x31 - 0x14];
    u8 b31_7 : 1;
    u8 b31_65 : 2;
    u8 b31_rest : 5;
    u8 b32_hi : 3;
    u8 b32_rest : 5;
    u8 pad33[0x2D8 - 0x33];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
} func_8036AC14_Struct;
extern void func_80374F04(void *, f32);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void func_8036AC14(struct func_80369C7C_Obj1 *arg0, struct func_80369C7C_Obj2 **arg1) {
    struct func_80369C7C_Obj1 *sp5C;
    s32 v;
    s16 t;
    s16 e;
    func_8036AC14_Struct *s1;
    func_8036AC14_Struct *s2;
    struct func_80369C7C_Obj3 *o1;
    struct func_80369C7C_Obj3 *o2;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s32 mirrored;
    s32 ready;
    s32 inRange;

    if (arg0 != func_8036AC14_G.unkDC) {
        sp5C = func_8036AC14_G.unkDC;
    } else {
        sp5C = func_8036AC14_G.unkEC;
    }
    if (arg0 == func_8036AC14_G.unkDC) {
        s1 = (func_8036AC14_Struct *)D_801BC03C;
    } else {
        s1 = (func_8036AC14_Struct *)D_801BC3D8;
    }
    if (arg0 != func_8036AC14_G.unkDC) {
        s2 = (func_8036AC14_Struct *)D_801BC03C;
    } else {
        s2 = (func_8036AC14_Struct *)D_801BC3D8;
    }
    o1 = (*arg1)->unk2C;
    o2 = sp5C->unk24->unk2C;
    t = s1->unk10 * 128.0f;
    a = ABS(WRAP(t));
    b = o2->unk12;
    func_802237B0(arg0, 1);
    D_8038CC62 = 0;
    if (s1->unk2D8 == 5) {
        b += 0x1000;
        b &= 0x1FFF;
    }
    c = o1->unk12;
    d = c - b;
    e = WRAP(d);
    if (e < -a) {
        o1->unk12 = (s16)(c + a) & 0x1FFF;
    } else if (a < e) {
        o1->unk12 = (s16)(c - a) & 0x1FFF;
    } else {
        o1->unk12 = b;
    }
    if (b == o1->unk12) {
        s1->b32_hi = 0;
        mirrored = func_80369CF4(arg0, o2->unk12);
        if (mirrored != 0) {
            v = 3;
        } else {
            v = 2;
        }
        s2->b31_65 = v;
        s1->b31_65 = v;
        if (s2->unk2D8 == 0xF && s2->unk2DB != 0) {
            s1->unk2DA = 0;
            s2->unk2DB = 1;
            func_80006214(sp5C);
            func_8036BA40(sp5C, D_8008DA88);
            func_80006214(arg0);
            func_800058DC((s32)arg0, func_8036B14C);
            return;
        }
        func_800058DC((s32)arg0, func_8036B264);
        if ((s2->unk2D8 == 0xE || s2->unk2D8 == 0xE) && s2->unk2DB != 0) {
            ready = func_8036AA8C(sp5C);
            if (ready != 0) {
                inRange = func_8036AB2C(sp5C);
                if (inRange != 0) {
                    s1->unk2DA = 0;
                    s2->unk2DB = 1;
                    func_80006214(sp5C);
                    func_8036D938((struct func_8036D938_StructArg *)sp5C, (s32)D_8008DA88);
                    func_80006214(arg0);
                    return;
                }
            }
        }
        func_80374F04(arg0, 1.0f);
        s1->unk2DA = 1;
        s2->unk2DB = 0;
        func_800058DC((s32)sp5C, func_8036B264);
    }
}
