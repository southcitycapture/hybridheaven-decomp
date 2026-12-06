#include "common.h"


typedef struct func_801C8060_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} func_801C8060_Struct;

typedef struct func_801C8060_Mid {
    u8 pad0[0x2C];
    func_801C8060_Struct *unk2C;
} func_801C8060_Mid;

typedef struct func_801C8060_Outer {
    u8 pad0[0x24];
    func_801C8060_Mid *unk24;
} func_801C8060_Outer;

extern void func_801C7FEC(f32, f32, s32, void *, void *, void *);

void func_801C8060(func_801C8060_Outer *arg0) {
    func_801C8060_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 - 20.0f;
    temp_v0 = arg0->unk24->unk2C;
    func_801C7FEC(temp_v0->unk4, temp_v0->unk8 + 40.0f, temp_v0->unkC, &temp_v0->unk4, &temp_v0->unk8, &temp_v0->unkC);
}

#define D_801BBBF0 D_801BBBF0__func_801C80CC
#define D_801BBCD0 D_801BBCD0__func_801C80CC
#define func_800075B4 func_800075B4__func_801C80CC
#define func_8001EAD0 func_8001EAD0__func_801C80CC
#define func_8001EB64 func_8001EB64__func_801C80CC
extern u8 D_801BBBF0[];


typedef struct func_801C80CC_StructV { f32 x, y, z; } func_801C80CC_StructV;
typedef struct func_801C80CC_StructN { u8 pad[4]; f32 x; f32 y; f32 z; u8 pad2[2]; s16 unk12; } func_801C80CC_StructN;
typedef struct func_801C80CC_StructM { u8 pad[0x2C]; func_801C80CC_StructN *unk2C; } func_801C80CC_StructM;
typedef struct func_801C80CC_StructG {
    u8 pad0[0xDC];
    u8 *unkDC;
    func_801C80CC_StructM *unkE0;
    u8 pad1[0x18E - 0xE4];
    u16 unk18E;
    u8 pad2[0xEF0 - 0x190];
    u16 unkEF0;
} func_801C80CC_StructG;
extern f32 func_800075B4(func_801C80CC_StructV, func_801C80CC_StructV);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern func_801C80CC_StructM *D_801BBCD0;
#define GG ((func_801C80CC_StructG *)&D_801BBBF0)

s32 func_801C80CC(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 res;
    f32 fs2;
    s8 i;
    func_801C80CC_StructV sp80[3];
    func_801C80CC_StructV sp74;
    func_801C80CC_StructM *m;

    res = 0;
    fs2 = (u32)GG->unkDC[0x4D] * 0.25;
    if (GG->unkDC == NULL) {
        return 0;
    }
    if (GG->unkEF0 & 0x3050) {
        return 0;
    }
    if (GG->unk18E != 0) {
        return 0;
    }
    sp74.x = arg0;
    sp74.y = arg1;
    sp74.z = arg2;
    if (GG->unkEF0 == 0x100) {
        i = 0;
        m = GG->unkE0;
        do {
            sp80[i].x = (func_8001EAD0(m->unk2C->unk12) + (m = GG->unkE0, 0.0f)) * ((f32)(i - 1) * fs2) + m->unk2C->x;
            sp80[i].y = m->unk2C->y + fs2 * 0.5;
            sp80[i].z = (func_8001EB64(m->unk2C->unk12) + (m = GG->unkE0, 0.0f)) * ((f32)(i - 1) * fs2) + m->unk2C->z;
            i++;
        } while (i < 3);
    } else {
        m = D_801BBCD0;
        i = 0;
        do {
            sp80[i].x = m->unk2C->x;
            sp80[i].y = m->unk2C->y + fs2 * (i + 1);
            sp80[i].z = m->unk2C->z;
            i++;
        } while (i < 3);
    }
    i = 0;
    do {
        if (func_800075B4(sp80[i], sp74) < fs2 + arg3) {
            switch (i) {
            case 0:
                res |= 1;
                break;
            case 1:
                res |= 2;
                break;
            case 2:
                res |= 4;
                break;
            }
        }
        i++;
    } while (i < 3);
    return res;
}
#undef GG
#undef D_801BBBF0
#undef D_801BBCD0
#undef func_800075B4
#undef func_8001EAD0
#undef func_8001EB64

#define D_801BBBF0 D_801BBBF0__func_801C83C0
#define D_801E0960 D_801E0960__func_801C83C0
#define func_80005670 func_80005670__func_801C83C0
#define func_8013B570 func_8013B570__func_801C83C0
#define func_801C84FC func_801C84FC__func_801C83C0
#define func_801C86C4 func_801C86C4__func_801C83C0
extern u8 D_801BBBF0[];

struct func_801C83C0_StructActor {
    u8 pad[0x35];
    u8 unk35;
    u16 unk36;
};
extern void func_8013B570(void *, u16, s32, s32, void *);
extern u8 D_801E0960[];
extern void *func_80005670(void *, void *);
void func_801C84FC();
void func_801C86C4();

#define F4 (*(u8 *)((u8 *)&D_801BBBF0 + 0xF4))
#define F7 (*(u8 *)((u8 *)&D_801BBBF0 + 0xF7))
#define C104 (*(u16 *)((u8 *)&D_801BBBF0 + 0x104))

void func_801C83C0(struct func_801C83C0_StructActor *arg0, s32 arg1) {
    s32 state;

    arg0->unk35 = C104;
    C104++;
    if (F7 >= 4) {
        F7 = 0;
    }
    state = F7;
    if (state != 0) {
        if (state == 1) goto c1;
        if (state == 2) goto c2;
        if (state != 3) goto done;
        goto c3;
    }
    arg0->unk36 = F4 ? 0x11C : 0x29;
    goto e1;
c1:
    arg0->unk36 = F4 ? 0x11B : 0x2C;
e1:
    goto e2;
c2:
    arg0->unk36 = F4 ? 0x2D : 0x2D;
e2:
    goto done;
c3:
    arg0->unk36 = F4 ? 0x50 : 0x50;
done:
    func_8013B570(arg0, arg0->unk36, 0, 0, func_801C84FC);
    func_801C86C4((void *)arg0, arg1);
    func_80005670(arg0, D_801E0960);
}
#undef F4
#undef F7
#undef C104
#undef D_801BBBF0
#undef D_801E0960
#undef func_80005670
#undef func_8013B570
#undef func_801C84FC
#undef func_801C86C4

#define func_801C8608 func_801C8608__func_801C84FC
extern u8 D_801BBBF0[];

struct func_801C84FC_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xEF0 - 6];
    u16 unkEF0;
    u8 padEF2[0xEFC - 0xEF2];
    s32 unkEFC;
};
struct func_801C84FC_StructActor {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xE];
    u8 unk3E;
    u8 unk3F;
    u8 pad40[0xC];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 pad50[4];
    s32 unk54;
};
extern u8 D_801E0BD0[];
extern void *func_80005670(void *, void *);
extern void func_800058DC(void *, void *);
extern void func_8001F74C(s32);
extern void func_801C4A5C(void *, s32);
extern s32 func_8012FF4C(void);
extern void func_803771E8();
struct func_801C8608_Outer;
extern void func_801C8608(struct func_801C8608_Outer *, s32);

void func_801C84FC(struct func_801C84FC_StructActor *arg0, s32 arg1) {
    if ((((struct func_801C84FC_StructGlobal *)&D_801BBBF0)->unk4 == 0x4D) ||
        (((struct func_801C84FC_StructGlobal *)&D_801BBBF0)->unk4 == 0x50) ||
        (((struct func_801C84FC_StructGlobal *)&D_801BBBF0)->unk4 == 0x51)) {
        func_80005670(arg0, D_801E0BD0);
    }
    arg0->unk3E = 5;
    arg0->unk3F = 0;
    arg0->unk2C |= 0x3E0;
    arg0->unk4C = 3;
    arg0->unk4D = 0x12;
    arg0->unk4E = 3;
    arg0->unk4F = 1;
    ((struct func_801C84FC_StructGlobal *)&D_801BBBF0)->unkEFC = 0xE7F;
    if (((struct func_801C84FC_StructGlobal *)&D_801BBBF0)->unkEF0 & 0x100) {
        arg0->unk54 = 0xF181;
    } else {
        arg0->unk54 = ((struct func_801C84FC_StructGlobal *)&D_801BBBF0)->unkEFC;
    }
    func_801C4A5C(arg0, 0);
    func_8001F74C((s32)arg0);
    if (func_8012FF4C() == 0x18) {
        func_800058DC(arg0, (void *)func_803771E8);
        return;
    }
    func_800058DC(arg0, (void *)func_801C8608);
}
#undef func_801C8608


struct func_801C8608_Inner {
    u8 pad[0x18];
    u16 unk18;
};

struct func_801C8608_Outer {
    u8 pad[0x5C];
    struct func_801C8608_Inner *unk5C;
};

extern u16 D_801BCAE0;
extern u8 D_8013ADD4[];
extern u8 D_801C1970[];
extern u8 D_801E5010[];
extern u8 D_801EFBEC[];
extern u8 D_8021D8D0[];

void func_801C8608(struct func_801C8608_Outer *arg0, s32 arg1) {
    struct func_801C8608_Inner *temp_v1;
    s32 temp_v0;

    temp_v1 = arg0->unk5C;
    temp_v0 = temp_v1->unk18 & 0x3000;
    if (temp_v0 == 0) {
        goto case0;
    }
    if (temp_v0 == 0x1000) {
        goto case1000;
    }
    if (temp_v0 == 0x2000) {
        return;
    }
    if (temp_v0 != 0x3000) {
        goto deflt;
    }
    goto case3000;
case0:
    if (D_801BCAE0 & 0x40) {
        func_800058DC(arg0, D_801EFBEC);
        return;
    }
    func_800058DC(arg0, D_801E5010);
    return;
case1000:
    func_800058DC(arg0, D_8021D8D0);
    return;
case3000:
    func_800058DC(arg0, D_801C1970);
    return;
deflt:
    func_800058DC(arg0, D_8013ADD4);
}


typedef struct func_801C86C4_StructV { s32 a, b, c; } func_801C86C4_StructV;
typedef struct func_801C86C4_StructN { u8 pad[0x1C]; func_801C86C4_StructV v; } func_801C86C4_StructN;
extern s32 func_80133A24(s32);
extern s32 func_8013D4A0(s32, s32);
extern void func_801BF1A0(s32);
extern func_801C86C4_StructV D_801E0BF4;
extern func_801C86C4_StructV D_801E0C00;
extern func_801C86C4_StructV D_801E0C0C;
extern func_801C86C4_StructV D_801E0C18;
extern s16 D_80216BFC;

typedef struct func_801C86C4_StructD {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x3A6 - 6];
    u8 unk3A6;
    u8 pad3A7[0xEF0 - 0x3A7];
    u16 unkEF0;
    u16 unkEF2;
} func_801C86C4_StructD;
#define DD ((func_801C86C4_StructD *)&D_801BBBF0)
#define U4 (DD->unk4)
#define EF0 (DD->unkEF0)
#define EF2 (DD->unkEF2)
#define B3A6 (DD->unk3A6)

typedef struct func_801C86C4_StructO { u8 pad[0x5C]; func_801C86C4_StructN *unk5C; } func_801C86C4_StructO;

void func_801C86C4(func_801C86C4_StructO *arg0, s32 arg1) {
    func_801C86C4_StructN *sp1C;
    u32 v;

    sp1C = arg0->unk5C;
    v = U4;
    if (v == 0x12) {
        EF2 |= 0x200;
    }
    if (v == 0) {
        if (func_8013D4A0(0x27, 0) == 0) goto b10;
        v = U4;
    }
    if (v == 0xA) {
        if (func_80133A24(0x46) == 0) goto b10;
        v = U4;
    }
    if (v == 0x32) {
        if (func_80133A24(0x148) == 0) {
b10:
            func_801BF1A0(0);
            sp1C->v = D_801E0C18;
            EF2 = 0x80;
            EF0 = 0x40;
            return;
        }
    }
    if (EF2 & 0x100) {
        if (U4 != 0x11 || B3A6 != 0x13) {
            func_801BF1A0(5);
        } else {
            func_801BF1A0(0);
        }
        sp1C->v = D_801E0C00;
        EF2 = 0;
        EF0 = 0x100;
    } else if (EF2 & 0x200) {
        sp1C->v = D_801E0C0C;
        D_80216BFC = 0;
        EF2 = 0;
        EF0 |= 0x100;
    } else {
        func_801BF1A0(0);
        sp1C->v = D_801E0BF4;
        EF0 = 0x80;
    }
}

#define D_801E4040 D_801E4040__func_801C88BC
#define D_801E4048 D_801E4048__func_801C88BC
#define D_801E4054 D_801E4054__func_801C88BC
#define D_801E4058 D_801E4058__func_801C88BC
extern u16 D_801E4040;
extern s32 D_801E4054;
extern s32 D_801E4058;

struct func_801C88BC_Fwd;
extern struct func_801C88BC_Fwd D_801E4048;
struct func_801C88BC_StructV {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_801C88BC_StructB {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x54 - 0x30];
    s32 unk54;
    u8 pad3[4];
    struct func_801C88BC_StructC *unk5C;
};
struct func_801C88BC_StructC {
    u8 pad[0x1C];
    struct func_801C88BC_StructV unk1C;
};
#define B (*(struct func_801C88BC_StructB **)(D_801BBBF0 + 0xDC))

void func_801C88BC(void) {
    struct func_801C88BC_StructC *c;

    c = B->unk5C;
    D_801E4058 = B->unk2C;
    D_801E4040 = *(u16 *)(D_801BBBF0 + 0xEF0);
    *(struct func_801C88BC_StructV *)&D_801E4048 = c->unk1C;
    D_801E4054 = B->unk54;
}
#undef B
#undef D_801E4040
#undef D_801E4048
#undef D_801E4054
#undef D_801E4058

#define D_8008DA88 D_8008DA88__func_801C8914
#define D_801BBCCC D_801BBCCC__func_801C8914
#define D_801E4040 D_801E4040__func_801C8914
#define D_801E4048 D_801E4048__func_801C8914
#define D_801E4054 D_801E4054__func_801C8914
#define D_801E4058 D_801E4058__func_801C8914
#define func_80006214 func_80006214__func_801C8914
#define func_8013A28C func_8013A28C__func_801C8914
#define func_801C86C4_StructD func_801C86C4_StructD__func_801C8914
#define func_801C88BC_StructB func_801C88BC_StructB__func_801C8914
#define func_801C88BC_StructC func_801C88BC_StructC__func_801C8914
#define func_801C88BC_StructV func_801C88BC_StructV__func_801C8914
extern u8 D_8008DA88[];
extern u16 D_801E4040;
extern struct func_801C8914_Struct D_801E4048;
extern s32 D_801E4054;
extern s32 D_801E4058;
typedef struct func_801C86C4_StructD {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x3A6 - 6];
    u8 unk3A6;
    u8 pad3A7[0xEF0 - 0x3A7];
    u16 unkEF0;
    u16 unkEF2;
} func_801C86C4_StructD;
#define DD ((func_801C86C4_StructD *)&D_801BBBF0)
#define EF0 (DD->unkEF0)
struct func_801C88BC_StructV {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_801C88BC_StructC {
    u8 pad[0x1C];
    struct func_801C88BC_StructV unk1C;
};
struct func_801C88BC_StructB {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x54 - 0x30];
    s32 unk54;
    u8 pad3[4];
    struct func_801C88BC_StructC *unk5C;
};
#define DD ((func_801C86C4_StructD *)&D_801BBBF0)
#define EF0 (DD->unkEF0)

struct func_801C8914_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct func_801C8914_Struct func_801C8914_Struct;

typedef struct func_801C8914_Outer {
    u8 pad[0x5C];
    struct func_801C88BC_StructV *unk5C;
} func_801C8914_Outer;

extern void func_80006214(void *);
extern void func_8013A28C(void *, struct func_801C8914_Struct);
extern func_801C8914_Outer *D_801BBCCC;

void func_801C8914(void) {
    struct func_801C88BC_StructV *sp1C;
    struct func_801C88BC_StructV *temp_v0;

    sp1C = D_801BBCCC->unk5C;
    func_80006214(D_801BBCCC);
    ((struct func_801C88BC_StructB *)((s32 *)D_801BBBF0)[0xDC / 4] )->unk2C = D_801E4058;
    EF0 = D_801E4040;
    temp_v0 = (struct func_801C88BC_StructV *)((u8 *)sp1C + 0x1C);
    *(struct func_801C8914_Struct *)temp_v0 = D_801E4048;
    func_8013A28C(D_8008DA88, *(struct func_801C8914_Struct *)temp_v0);
    ((struct func_801C88BC_StructB *)((s32 *)D_801BBBF0)[0xDC / 4])->unk54 = D_801E4054;
    func_801C4A5C(*(void **)(D_801BBBF0 + 0xDC), 0);
}
#undef DD
#undef EF0
#undef D_8008DA88
#undef D_801BBCCC
#undef D_801E4040
#undef D_801E4048
#undef D_801E4054
#undef D_801E4058
#undef func_80006214
#undef func_8013A28C
#undef func_801C86C4_StructD
#undef func_801C88BC_StructB
#undef func_801C88BC_StructC
#undef func_801C88BC_StructV

#define D_8008DA88 D_8008DA88__func_801C89D8
#define D_801E0BF4 D_801E0BF4__func_801C89D8
#define func_80006214 func_80006214__func_801C89D8
#define func_8013A28C func_8013A28C__func_801C89D8
#define func_801C86C4_StructN func_801C86C4_StructN__func_801C89D8
#define func_801C86C4_StructO func_801C86C4_StructO__func_801C89D8
#define func_801C86C4_StructV func_801C86C4_StructV__func_801C89D8
#define func_801C8914_Struct func_801C8914_Struct__func_801C89D8
extern u8 D_8008DA88[];
typedef struct func_801C86C4_StructV { s32 a, b, c; } func_801C86C4_StructV;
extern func_801C86C4_StructV D_801E0BF4;
extern void func_80006214(void *);
typedef struct func_801C8914_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801C8914_Struct;
extern void func_8013A28C(void *, func_801C8914_Struct);
typedef struct func_801C86C4_StructN { u8 pad[0x1C]; func_801C86C4_StructV v; } func_801C86C4_StructN;
typedef struct func_801C86C4_StructO { u8 pad[0x5C]; func_801C86C4_StructN *unk5C; } func_801C86C4_StructO;


void func_801C89D8(void) {
    func_801C86C4_StructN *sp1C;

    sp1C = ((func_801C86C4_StructO *)*(void **)((u8 *)&D_801BBBF0 + 0xDC))->unk5C;
    func_80006214(*(void **)((u8 *)&D_801BBBF0 + 0xDC));
    *(s32 *)(*(u8 **)((u8 *)&D_801BBBF0 + 0xDC) + 0x2C) = 0x3E0;
    *(u16 *)((u8 *)&D_801BBBF0 + 0xEF0) = 0x80;
    sp1C->v = D_801E0BF4;
    func_8013A28C(&D_8008DA88, *(func_801C8914_Struct *)&sp1C->v);
    *(s32 *)(*(u8 **)((u8 *)&D_801BBBF0 + 0xDC) + 0x54) = *(s32 *)((u8 *)&D_801BBBF0 + 0xEFC);
    func_801C4A5C(*(void **)((u8 *)&D_801BBBF0 + 0xDC), 0);
}
#undef D_8008DA88
#undef D_801E0BF4
#undef func_80006214
#undef func_8013A28C
#undef func_801C86C4_StructN
#undef func_801C86C4_StructO
#undef func_801C86C4_StructV
#undef func_801C8914_Struct

#pragma GLOBAL_ASM("asm/nonmatchings/file009/801C8060/D_801E2EE0.s")

#define func_801C8BC0 func_801C8BC0__func_801C8A94

struct func_801C8A94_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct func_801C8A94_Node {
    u8 pad[0x30];
    struct func_801C8A94_Obj *unk30;
};
struct func_801C8BC0_Node;
void func_801C8BC0(s32 arg0, struct func_801C8BC0_Node **arg1);
extern void func_80005E44(void *, void *);
extern void func_8012C89C(void *, s32, u16, u16);
extern u16 D_801E0BE4[];
extern u16 D_801E0C24[];

void func_801C8A94(void *arg0, struct func_801C8A94_Node **arg1) {
    extern void func_800058DC(void *, void *);
    s8 i;
    u16 *p;
    f32 k;

    for (i = 0; i < 0x10; i++) {
        func_80005E44(arg0, D_801E0BE4);
    }
    func_80006214(arg0);
    for (i = 0; i < 0x10; i++) {
        p = (u16 *)((u8 *)D_801E0C24 + i * 6);
        func_8012C89C(arg0, i, p[0], p[1]);
    }
    k = 0.00100000005f;
    for (i = 0; i < 0x10; i++) {
        arg1[i]->unk30->unk18 = k;
        arg1[i]->unk30->unk1C = k;
        arg1[i]->unk30->unk20 = k;
        arg1[i]->unk30->unk12 = 0;
    }
    func_800058DC(arg0, func_801C8BC0);
}
#undef func_801C8BC0


struct func_801C8BC0_Obj {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801C8BC0_Node {
    u8 pad[0x30];
    struct func_801C8BC0_Obj *unk30;
};

#define func_801C8BC0_Node func_801C8BC0_Node__func_801C8BC0


struct func_801C8BC0_StructObj {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801C8BC0_Node {
    u8 pad[0x30];
    struct func_801C8BC0_StructObj *unk30;
};

void func_801C8BC0(s32 arg0, struct func_801C8BC0_Node **arg1)
{
    s32 temp_v1;
    s8 var_v0;
    struct func_801C8BC0_Node **temp_a0;
    u8 *temp_a2;
    u8 *base;

    base = D_801BBBF0;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        temp_v1 = var_v0 * 4;
        temp_a0 = (struct func_801C8BC0_Node **) ((u8 *) arg1 + temp_v1);
        temp_a2 = base + temp_v1;
        (*temp_a0)->unk30->unk4 = *(f32 *) (temp_a2 + 0xE00);
        (*temp_a0)->unk30->unk8 = *(f32 *) (temp_a2 + 0xE40);
        (*temp_a0)->unk30->unkC = *(f32 *) (temp_a2 + 0xE80);
    }
}
#undef func_801C8BC0_Node

#define B_801E0C84 B_801E0C84__func_801C8C28
#define D_801E0C84 D_801E0C84__func_801C8C28
#define func_800208C4 func_800208C4__func_801C8C28
#define func_80020DAC func_80020DAC__func_801C8C28
#define func_8002FC20 func_8002FC20__func_801C8C28
#define func_801CB71C_Struct2 func_801CB71C_Struct2__func_801C8C28
#define func_801CB71C_Struct3 func_801CB71C_Struct3__func_801C8C28
#define func_801CB71C_Struct4 func_801CB71C_Struct4__func_801C8C28
#define func_801CB71C_Struct5 func_801CB71C_Struct5__func_801C8C28
#define g ((struct func_801CB71C_Struct2 *)&D_801BBBF0)
struct func_801CB71C_Struct3 { u8 pad[0x24]; s32 unk24; };
struct func_801CB71C_Struct4 { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; };
struct func_801CB71C_Struct5 { u8 pad[0x2C]; struct func_801CB71C_Struct4 *unk2C; };
struct func_801CB71C_Struct2 {
    u8 pad0[0xDC];
    struct func_801CB71C_Struct3 *unkDC;
    struct func_801CB71C_Struct5 *unkE0;
    u8 pad1[0xF5 - 0xE4];
    u8 unkF5;
    u8 pad2[0xEF0 - 0xF6];
    u16 unkEF0;
    u8 pad3[3];
    u8 unkEF5;
    u8 pad4[2];
    s32 unkEF8;
};
#define g ((struct func_801CB71C_Struct2 *)&D_801BBBF0)
extern void func_800208C4(u16);
extern s32 func_80020DAC(u16);
extern u8 D_801E0C84;
extern u8 B_801E0C84;
extern f32 func_8002FC20(f32);
#undef g

struct func_801C8C28_Pos { u8 pad[4]; f32 x; f32 y; f32 z; };
struct func_801C8C28_E { u8 pad0[6]; s16 unk6; s16 unk8; s16 unkA; s16 unkC; u8 pad1[4]; u16 unk12; u8 pad2[0x20 - 0x14]; };
struct func_801C8C28_Arg { u8 pad0[0x38]; struct func_801C8C28_E *unk38; };
struct func_801C8C28_B { u8 pad[0x2C]; struct func_801C8C28_Pos *unk2C; };
struct func_801C8C28_A { u8 pad[0x24]; s32 unk24; };
struct func_801C8C28_G { u8 pad[0x2C]; u16 unk2C; u8 pad2[0xDC-0x2E]; struct func_801C8C28_A *unkDC; struct func_801C8C28_B *unkE0; u8 pad3[0xF5-0xE4]; u8 unkF5; };

void func_801C8C28(struct func_801C8C28_Arg *arg0, s32 arg1) {
#define g ((struct func_801C8C28_G *)&D_801BBBF0)
    f32 v[4];
    f32 dx, dy, dz;
    f32 d;
    s8 i;
    struct func_801C8C28_Pos *p;

    if (g->unkDC != NULL) {
      if (g->unkDC->unk24 != 0 && g->unkF5 != 0) {
        if (g->unk2C == 4) {
            for (i = 1; (f32)arg0->unk38[i].unk6 / 10.0 != 0.0; i++) {
                v[0] = (f32)arg0->unk38[i].unk6 / 10.0;
                v[1] = (f32)arg0->unk38[i].unk8 / 10.0;
                v[2] = (f32)arg0->unk38[i].unkA / 10.0;
                p = g->unkE0->unk2C;
                dz = p->z - v[2];
                dx = p->x - v[0];
                dy = p->y - v[1];
                d = func_8002FC20(dz * dz + (dx * dx + dy * dy));
                if (!(d < (f32)arg0->unk38[i].unkC)) goto next;
                if (D_801E0C84 == 0 && func_80020DAC(arg0->unk38[i].unk12) == 0) {
                    func_800208C4(arg0->unk38[i].unk12);
                    B_801E0C84 = 1;
                }
                return;
next:;
            }
        }
        D_801E0C84 = 0;
      }
    }
}
#undef B_801E0C84
#undef D_801E0C84
#undef func_800208C4
#undef func_80020DAC
#undef func_8002FC20
#undef func_801CB71C_Struct2
#undef func_801CB71C_Struct3
#undef func_801CB71C_Struct4
#undef func_801CB71C_Struct5


extern void func_801E0294(void);
extern void func_801C8E84();

void func_801C8E48(s32 arg0, s32 arg1) {
    func_801E0294();
    func_8001F74C(arg0);
    func_800058DC(arg0, (void *) func_801C8E84);
}

#define D_801E0C88 D_801E0C88__func_801C8E84
#define func_8001EAD0 func_8001EAD0__func_801C8E84
#define func_8001EB64 func_8001EB64__func_801C8E84
#define func_8012C6B4 func_8012C6B4__func_801C8E84
#define func_801C5A1C func_801C5A1C__func_801C8E84
#define func_801E02DC func_801E02DC__func_801C8E84
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);


typedef struct func_801C8E84_Obj {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 unk12;
} func_801C8E84_Obj;
typedef struct func_801C8E84_Mid {
    u8 pad0[0x2C];
    func_801C8E84_Obj *unk2C;
} func_801C8E84_Mid;
typedef struct func_801C8E84_Anim {
    u32 id;
    u16 frame;
} func_801C8E84_Anim;
typedef struct func_801C8E84_Inner {
    f32 x;
    f32 y;
    u8 pad8[0x1C - 8];
    func_801C8E84_Anim aa[1];
    f32 speed;
} func_801C8E84_Inner;
typedef struct func_801C8E84_Top {
    u8 pad0[0x5C];
    func_801C8E84_Inner *unk5C;
} func_801C8E84_Top;
typedef struct func_801C8E84_G {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xDC - 6];
    func_801C8E84_Top *unkDC;
    func_801C8E84_Mid *unkE0;
    u8 padE4[0x35B - 0xE4];
    u8 unk35B;
} func_801C8E84_G;
typedef struct func_801C8E84_Pair {
    f32 x;
    f32 y;
} func_801C8E84_Pair;
typedef struct func_801C8E84_Init {
    func_801C8E84_Pair e[3];
} func_801C8E84_Init;
extern func_801C8E84_Init D_801E0C88;
extern u8 func_8012C6B4(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801E02DC(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
#define GX ((func_801C8E84_G *)&D_801BBBF0)
#define ANG (GX->unkE0->unk2C->unk12)

#define P (GX->unkE0->unk2C)
#define SMOKE(s) \
    p = P; \
    func_801E02DC(p->x, p->y + 3.0, p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0xA0, 0xA0, 0xA0, 0x80, 0x80, 0x80, 0x50, -1, s, 0, 0)
#define DUST(off, d) \
    p = P; \
    func_801E02DC(func_8001EAD0(ANG + off) * d + p->x, s2->y + p->y, func_8001EB64(ANG + off) * d + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0)
#define ANGS(off) \
    fs2 = func_8001EAD0(ANG + (off)); \
    fs1 = func_8001EB64(ANG + (off)); \
    fs0 = func_8001EAD0(ANG + (off)); \
    t0 = func_8001EB64(ANG + (off)); \
    p = P
#define SPARK(off, d, v) ANGS(off); SPARK2(d, v)
#define SPARK2(d, v) \
    func_801E02DC(fs2 * d + p->x, s2->y + p->y, fs1 * d + p->z, fs0 * v, 0.0f, t0 * v, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0)

void func_801C8E84(s32 arg0, s32 arg1) {
    func_801C8E84_Obj *p;
    func_801C8E84_Inner *s2;
    f32 spEC;
    u8 spEB;
    func_801C8E84_Init spD0;
    func_801C8E84_Anim *anim;
    f32 fs0;
    f32 fs1;
    f32 fs2;
    f32 t0;
    u8 i;
    s16 a;
#define DPRINT(args) ((void)(args))

    s2 = GX->unkDC->unk5C;
    spEC = s2->speed;
    spD0 = D_801E0C88;
    p = P;
    if (func_801C5A1C(p->x, p->y + 0.5, p->z, p->x, p->y - 1.0, p->z) == 0) {
        fs2 = func_8001EAD0(ANG);
        fs1 = func_8001EB64(ANG);
        fs0 = func_8001EAD0(ANG);
        t0 = func_8001EB64(ANG);
        if (p = P, func_801C5A1C(fs2 * 5.00 + p->x, p->y + 0.5, fs1 * 5.00 + p->z, fs0 * 5.00 + p->x, p->y - 1.0, t0 * 5.00 + p->z) == 0) {
            return;
        }
    }
    if (spEC == 5.0) {
        DPRINT((spEC)); /* stripped debug print */
    }
#undef DPRINT
    if (((GX->unk4 == 0x4D || GX->unk4 == 0x50) && GX->unk35B >= 2) || (GX->unk4 == 0x51 && GX->unk35B == 2)) {
        spEB = func_8012C6B4(3);
        anim = &s2->aa[0];
        s2 = 0;
        switch (anim->id) {
        case 0x1680002:
            if (anim->frame == (u16)(13.0f * spEC)) {
                SMOKE(0.02f);
            }
            break;
        case 0x168003E:
            if (anim->frame == (u16)(10.0f * spEC) || anim->frame == (u16)(28.0f * spEC)) {
                fs0 = func_8001EAD0(ANG);
                t0 = func_8001EB64(ANG);
                p = P;
                func_801E02DC(2.0 * fs0 + p->x, p->y + 3.0, 2.0 * t0 + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0xA0, 0xA0, 0xA0, 0x80, 0x80, 0x80, 0x50, -1, 0.02f, 0, 0);
            }
            break;
        case 0x168003F:
            if (anim->frame == (u16)(9.0f * spEC) || anim->frame == (u16)(18.0f * spEC)) {
                fs0 = func_8001EAD0(ANG + 0x100);
                t0 = func_8001EB64(ANG + 0x100);
                s2 = (void *)&spD0.e[spEB];
                p = P, func_801E02DC(fs0 * 3.0 + p->x, s2->y + p->y, t0 * 3.0 + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0);
                SMOKE(0.02f);
            }
            if (anim->frame == (u16)(6.0f * spEC) || anim->frame == (u16)(15.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                fs0 = func_8001EAD0(ANG - 0x100);
                t0 = func_8001EB64(ANG - 0x100);
                p = P, func_801E02DC(fs0 * 3.0 + p->x, s2->y + p->y, t0 * 3.0 + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0);
                SMOKE(0.02f);
            }
            break;
        case 0x1680040:
        case 0x168004E:
            if (anim->frame == (u16)(8.0f * spEC) || anim->frame == (u16)(17.0f * spEC)) {
                ANGS(0x280);
                s2 = (void *)&spD0.e[spEB];
                SPARK2(3.0, 0.3);
            }
            if (anim->frame == (u16)(9.0f * spEC) || anim->frame == (u16)(18.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(0x100, 7.0, 0.5);
                SMOKE(0.02f);
            }
            if (anim->frame == (u16)(10.0f * spEC) || anim->frame == (u16)(19.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(0x400, 3.0, 0.3);
            }
            if (anim->frame == (u16)(5.0f * spEC) || anim->frame == (u16)(14.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(-0x280, 3.0, 0.3);
            }
            if (anim->frame == (u16)(6.0f * spEC) || anim->frame == (u16)(15.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(-0x100, 7.0, 0.5);
                SMOKE(0.02f);
            }
            if (anim->frame == (u16)(7.0f * spEC) || anim->frame == (u16)(16.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(-0x400, 3.0, 0.3);
            }
            break;
        case 0x1680015:
            if (anim->frame == (u16)(10.0f * spEC) || anim->frame == (u16)(30.0f * spEC)) {
                SMOKE(0.05f);
            }
        case 0x1680017:
        case 0x1680037:
        case 0x1680038:
            if (func_8012C6B4(0x1E) == 0) {
                SMOKE(0.05f);
            }
            break;
        case 0x168004C:
            s2 = (void *)&spD0.e[spEB];
            for (i = 0; i < 3; i++) {
                a = (func_8012C6B4(9) << 8) - 0x400;
                SPARK(a, 3.0, 0.5);
            }
            if (func_8012C6B4(2) == 0) {
                SMOKE(0.02f);
            }
            break;
        case 0x1900045:
        case 0x1900046:
        case 0x1900047:
        case 0x1900048:
        case 0x1900049:
        case 0x190004A:
        case 0x190004B:
        case 0x190004C:
        case 0x190006A:
        case 0x190006B:
        case 0x190006D:
        case 0x190006E:
        case 0x190006F:
        case 0x1900070:
        case 0x1900071:
        case 0x1900072:
            if (anim->frame < (u16)(5.0f * spEC)) {
                if (func_8012C6B4(3) == 0) {
                    SMOKE(0.02f);
                }
                s2 = (void *)&spD0.e[spEB];
                for (i = 0; i < 4; i++) {
                    a = func_8012C6B4(0x20) << 8;
                    SPARK(a, 5.0, 0.5);
                }
            }
            break;
        case 0x168004D:
        case 0x1680050:
        case 0x1680051:
        case 0x1680052:
            if (anim->frame < (u16)(5.0f * spEC)) {
                if (func_8012C6B4(2) == 0) {
                    SMOKE(0.02f);
                }
                s2 = (void *)&spD0.e[spEB];
                for (i = 0; i < 4; i++) {
                    a = func_8012C6B4(0x20) << 8;
                    SPARK(a, 2.0, 0.3);
                }
            }
        case 0x1680058:
        default:
            if (func_8012C6B4(0x1E) == 0) {
                SMOKE(0.02f);
            }
            break;
        }
    }
}
#undef GX
#undef ANG
#undef P
#undef SMOKE
#undef DUST
#undef ANGS
#undef SPARK
#undef SPARK2
#undef D_801E0C88
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8012C6B4
#undef func_801C5A1C
#undef func_801E02DC

#define D_8002FC20 D_8002FC20__func_801CB71C
#define D_801BBBF0 D_801BBBF0__func_801CB71C
#define D_801E405C D_801E405C__func_801CB71C
#define func_801CB864 func_801CB864__func_801CB71C
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;


struct func_801CB71C_Struct3 { u8 pad[0x24]; s32 unk24; };
struct func_801CB71C_Struct4 { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; };
struct func_801CB71C_Struct5 { u8 pad[0x2C]; struct func_801CB71C_Struct4 *unk2C; };
struct func_801CB71C_Struct2 {
    u8 pad0[0xDC];
    struct func_801CB71C_Struct3 *unkDC;
    struct func_801CB71C_Struct5 *unkE0;
    u8 pad1[0xF5 - 0xE4];
    u8 unkF5;
    u8 pad2[0xEF0 - 0xF6];
    u16 unkEF0;
    u8 pad3[3];
    u8 unkEF5;
    u8 pad4[2];
    s32 unkEF8;
};
struct func_801CB71C_Struct6 { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; };
struct func_801CB71C_Struct7 { u8 pad0[0x38]; struct func_801CB71C_Struct6 *unk38; u8 pad1[0x98 - 0x3C]; u8 unk98; u8 unk99; u8 pad2[2]; s16 unk9C; };
extern s16 D_801E405C;
extern u8 func_801CB864[];
extern f32 D_8002FC20(f32, void *);

#define g ((struct func_801CB71C_Struct2 *)&D_801BBBF0)
void func_801CB71C(struct func_801CB71C_Struct7 *arg0, s32 arg1) {
    struct func_801CB71C_Struct4 *n;
    struct func_801CB71C_Struct6 *v;
    f64 x, y, z;

    arg0->unk9C = arg0->unk98 = arg0->unk99 = 0;
    if (g->unkDC->unk24 != 0 && g->unkF5 != 0 && g->unkEF5 == 0 && g->unkEF8 != 0 && (g->unkEF0 & 0x20)) {
        n = g->unkE0->unk2C;
        v = arg0->unk38;
        x = (f64)n->unkC - (f64)(f32)v->unkA / 10.0;
        y = (f64)n->unk4 - (f64)(f32)v->unk6 / 10.0;
        z = (f64)n->unk8 - (f64)(f32)v->unk8 / 10.0;
        if ((f64)D_8002FC20((f32)(x * x + (y * y + z * z)), g) < 40.0f) {
            arg0->unk98 = 1;
            D_801E405C = 0;
            func_800058DC(arg0, func_801CB864);
        }
    }
}
#undef g
#undef D_8002FC20
#undef D_801BBBF0
#undef D_801E405C
#undef func_801CB864

#define D_801E4048 D_801E4048__func_801CB864
#define D_801E4054 D_801E4054__func_801CB864
#define D_801E4058 D_801E4058__func_801CB864
#define D_801E405C D_801E405C__func_801CB864
#define D_801E4060 D_801E4060__func_801CB864
#define D_801E4064 D_801E4064__func_801CB864
#define func_8002FC20 func_8002FC20__func_801CB864
#define func_8011AAF4 func_8011AAF4__func_801CB864
#define func_801CB71C func_801CB71C__func_801CB864
#define func_801CB71C_Struct6 func_801CB71C_Struct6__func_801CB864
#define func_801CB71C_Struct7 func_801CB71C_Struct7__func_801CB864
extern struct func_801C88BC_Fwd D_801E4048;
extern s32 D_801E4054;
extern s32 D_801E4058;
extern s16 D_801E405C;
extern f32 func_8002FC20(f32);
struct func_801CB71C_Struct6 { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; };
struct func_801CB71C_Struct7 { u8 pad0[0x38]; struct func_801CB71C_Struct6 *unk38; u8 pad1[0x98 - 0x3C]; u8 unk98; u8 unk99; u8 pad2[2]; s16 unk9C; };
void func_801CB71C(struct func_801CB71C_Struct7 *arg0, s32 arg1);


typedef struct func_801CB864_Struct1 {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[4];
} func_801CB864_Struct1;

typedef struct func_801CB864_Struct0 {
    u8 pad0[0x38];
    func_801CB864_Struct1 *unk38;
    u8 pad3C[0x98 - 0x3C];
    u8 unk98;
    u8 unk99;
    u8 pad9A[2];
    u16 unk9C;
} func_801CB864_Struct0;

typedef struct func_801CB864_StructCamera {
    u8 pad0[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CB864_StructCamera;
typedef struct func_801CB864_StructMid {
    u8 pad0[0x2C];
    func_801CB864_StructCamera *unk2C;
} func_801CB864_StructMid;
typedef struct func_801CB864_StructGlobal {
    u8 pad0[0xE8];
    func_801CB864_StructMid *unkE8;
} func_801CB864_StructGlobal;

typedef struct func_801CB864_StructParams58 {
    u8 pad0[8];
    f32 speed1;
} func_801CB864_StructParams58;
typedef struct func_801CB864_StructParams54 {
    u8 pad0[0x10];
    f32 speed2;
} func_801CB864_StructParams54;
typedef struct func_801CB864_StructParams48 {
    u8 pad0[0x18];
    f32 speed1;
} func_801CB864_StructParams48;
extern s32 func_8011AAF4(char *, s32, void *, s32, u8, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f32 D_801E4060;
extern f32 D_801E4064;

void func_801CB864(func_801CB864_Struct0 *arg0, s32 arg1) {
    func_801CB864_Struct1 *e;
    f32 distance, dx, dy, dx2;
    f32 y2, z2;
    f32 dy2;
    f32 div;
    f32 x1, y1, z1, x2;
    func_801CB864_StructCamera *p;
    s32 v;
    u8 type;
    s32 count;
    u8 idx;

    idx = arg0->unk98;
    e = idx + arg0->unk38;
    v = e->unkC;
    arg1 = v >> 12;
    count = (s16)v;
loop:
    type = (u8)arg1;
    count &= 0xFFF;
    if (type) {
        x1 = (f32)e->unk6 / 10.0;
        y1 = (f32)e->unk8 / 10.0;
        z1 = (f32)e->unkA / 10.0;
        x2 = e->unk10 / 10.0;
        y2 = e->unk14 / 10.0;
        z2 = e->unk18 / 10.0;
        if (type != 4) {
        if (type == 3) {
            if (arg0->unk9C >= count) {
                arg0->unk98 = idx + 1;
                arg0->unk9C = 0;
                D_801E405C = 0;
            } else {
                arg0->unk9C++;
            }
        } else {
        if (type == 2) {
            if (arg0->unk99 == 0) {
                p = ((func_801CB864_StructGlobal *)D_801BBBF0)->unkE8->unk2C;
                dx = p->unk30 - x1;
                dy = p->unk34 - y1;
                distance = func_8002FC20(dx * dx
                                       + dy * dy
                                       + (p->unk38 - z1) * (p->unk38 - z1));
                div = (u32)count;
                D_801E4060 = distance / div;
                p = ((func_801CB864_StructGlobal *)D_801BBBF0)->unkE8->unk2C;
                dx2 = p->unk3C - x2;
                dy2 = p->unk40 - y2;
                D_801E4064 = func_8002FC20(dx2 * dx2
                                         + dy2 * dy2
                                         + (p->unk44 - z2) * (p->unk44 - z2)) / div;
                arg0->unk99 = 1;
            }
        } else {
            D_801E4064 = 1.0f;
            ((func_801CB864_StructParams48 *)&D_801E4048)->speed1 = 1.0f;
        }
        if (func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/player/p1.c", 0x37C, arg0, 0, type,
                          ((func_801CB864_StructParams58 *)&D_801E4058)->speed1, x1, y1, z1, ((func_801CB864_StructParams54 *)&D_801E4054)->speed2, x2, y2, z2, 0.0f, 35.0f, -1, -1) == 0) {
            arg0->unk99 = 0;
            arg0->unk98++;
            D_801E405C = 0;
            if (type == 2) {
                idx = arg0->unk98;
                e = idx + arg0->unk38;
                v = e->unkC;
                arg1 = v >> 12;
                count = (s16)v;
                if (arg1 == 1) {
                    (void)"\317\242\302\263\306\260\272\356\n";
                    goto loop;
                }
            }
        }
        }
        }
    } else {
        if (func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/player/p1.c", 0x388, arg0, 2, 1,
                          1.0f, (p = ((func_801CB864_StructGlobal *)D_801BBBF0)->unkE8->unk2C)->unk30, p->unk34, p->unk38, 1.0f, p->unk3C, p->unk40, p->unk44, 0.0f, 35.0f, -1, -1) == 0) {
            func_800058DC(arg0, func_801CB71C);
        }
    }
}
#undef D_801E4048
#undef D_801E4054
#undef D_801E4058
#undef D_801E405C
#undef D_801E4060
#undef D_801E4064
#undef func_8002FC20
#undef func_8011AAF4
#undef func_801CB71C
#undef func_801CB71C_Struct6
#undef func_801CB71C_Struct7

