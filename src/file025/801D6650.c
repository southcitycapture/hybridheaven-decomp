#include "common.h"


extern void func_801D66D0();
extern s32 func_8013B570(s32 a0, s32 a1, s32 a2, s32 a3, void *cb);
extern u8 D_801BC3D8[];
extern s32 D_801DB950;
extern s32 D_801DB968;
extern s32 D_801DB96C;
extern s32 D_801DB970;
extern s32 D_801DB974;
extern s32 D_801DB978;
extern s32 D_801DB980;
extern s32 D_801E1730;

void func_801D6650(s32 arg0, s32 arg1) {
    D_801E1730 = arg0;
    D_801DB968 = 0;
    D_801DB96C = 0;
    D_801DB970 = 1;
    D_801DB974 = 0;
    D_801DB978 = 0;
    D_801DB950 = 0;
    D_801DB980 = 0;
    func_8013B570(arg0, 0x2C, 0, 4, func_801D66D0);
    *(s16 *)(D_801BC3D8 + 0x3B2) = 0;
}


typedef struct func_801D66D0_Struct {
    u8 pad[0x24];
    s32 unk24;
} func_801D66D0_Struct;

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void func_801D672C();

void func_801D66D0(func_801D66D0_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x28, 4);
        gobjSetMidProc(arg0, func_801D672C);
        return;
    }
    gobjSetMidProc(arg0, func_801D66D0);
}

extern u8 D_801E1738;
typedef struct func_801D672C_V { s32 a; s32 b; f32 c; } func_801D672C_V;
typedef struct func_801D672C_O { u8 pad[0x5C]; struct func_801D672C_P *unk5C; } func_801D672C_O;
typedef struct func_801D672C_P { u8 pad[0x76]; u8 unk76; } func_801D672C_P;
typedef struct func_801D672C_A { u8 pad[4]; struct func_801D672C_B *unk4; } func_801D672C_A;
typedef struct func_801D672C_B { u8 pad[0x2C]; u8 *unk2C; } func_801D672C_B;
typedef struct func_801D672C_W { s32 a; s32 b; s32 c; } func_801D672C_W;
extern s32 func_801CC540();
extern void func_8013A28C(void *, func_801D672C_W);
extern s32 func_80010550(void *, void *);
extern s32 func_80011140(void *, void *, func_801D672C_V, u32);
extern s32 func_80129554(void *, s32, s32);
extern void func_801D6B48(void *);
extern s32 gobjCollectDobjs(void *);
void func_801D6B18(s32 arg0);
struct func_801D69D8_Struct;
extern struct func_801D69D8_Struct D_801E1748;
extern u8 D_8008DA88[];
extern u8 D_801D672C[];
extern u8 D_801BC025[];
extern u8 D_801E1748_[];

void func_801D672C(func_801D672C_O *arg0, func_801D672C_A *arg1) {
    func_801D672C_V *v;
    func_801D672C_P *p;
    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, D_801D672C);
        return;
    }
    if (D_801DB968 != 0) {
        gobjCollectDobjs((s32)arg0);
        func_8013A28C(D_8008DA88, *(func_801D672C_W *)D_801DB968);
        p = arg0->unk5C;
        p->unk76 = 1;
        D_801DB968 = 0;
    }
    v = (func_801D672C_V *)D_801DB96C;
    if (v != 0) {
        if (func_80011140(arg1, arg0->unk5C, *v, (u32)v->c) != 0) {
            D_801DB96C = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->unk5C) != 0) {
            D_801DB970 = 1;
        } else {
            D_801DB970 = 0;
        }
        *(func_801D672C_W *)&D_801E1748 = *(func_801D672C_W *)(arg1->unk4->unk2C + 0x5C);
        *(func_801D672C_W *)&D_801E1738 = *(func_801D672C_W *)(D_801BC025 + 3);
    }
    if (D_801DB974 != 0) {
        if (func_80129554(arg0, 0xFF, 0x6E) != 0) {
            D_801DB974 = 0;
        }
    }
    if (D_801DB978 != 0) {
        func_801D6B18((s32)arg0);
    }
    if (D_801DB950 != 0) {
        func_801D6B48(arg0);
    }
}



s32 func_801D697C(void) {
    return D_801DB96C != 0;
}



s32 func_801D698C(void) {
    if (D_801DB96C != 0) {
        return 0;
    }
    if (D_801DB968 != 0) {
        return 0;
    }
    return D_801DB970;
}


u8 *func_801D69CC(void) {
    return &D_801E1738;
}


struct func_801D69D8_Struct {
    s32 unk0;
    u16 unk4;
};


s32 func_801D69D8(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1748.unk0) {
        return 0;
    }
    return D_801E1748.unk4 == arg1;
}



void func_801D6A10(s32 arg0) {
    D_801DB974 = arg0;
}



s32 func_801D6A1C(void) {
    return D_801DB974;
}


extern void func_801C3370(s32, s32, f32, u8, s32, s32, s32, s32);

void func_801D6A28(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1730);
        func_801C3370(D_801E1730, arg1, arg2, arg3, (s32) arg4, 1, arg5, 0);
        D_801DB978 = 1;
        return;
    }
    D_801DB978 = 0;
}



s32 func_801D6AA8(void) {
    return D_801DB978 == 0;
}

extern u64 func_801C0B2C(void);
extern s32 D_801DB97C;

u64 D_801E1758;
u32 D_801E1760;

void func_801D6AB8(s32 arg0) {
    if ((D_801DB950 = arg0) != 0) {
        D_801DB97C = 0;
        D_801E1758 = func_801C0B2C();
        D_801E1760 = 0;
        return;
    }
    func_8012D844((void *)D_801E1730, 0x28, 4);
}


extern s32 func_801C354C(s32);

void func_801D6B18(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB978 = func_801C354C(arg0) == 0;
}

extern f64 func_80034C24(u64);

typedef struct func_801D6B48_Struct {
    f32 time;
    s32 action;
} func_801D6B48_Struct;

extern func_801D6B48_Struct D_801DB984[];

void func_801D6B48(void *arg0) {
    u64 elapsed;
    u64 now;

    elapsed = func_801C0B2C() - D_801E1758;
    if (D_801DB984[D_801E1760].time <= func_80034C24(elapsed) / 1000000.0) {
        if (D_801DB984[D_801E1760].action == 0) goto action0;
        if (D_801DB984[D_801E1760].action != 1) goto advance;
        goto action1;
action0:
        func_8012D844(arg0, 0x28, 4);
        goto advance;
action1:
        func_8012D844(arg0, 0x28, 5);
        goto advance;
advance:
        D_801E1760++;
        if (D_801E1760 >= 16U) {
            now = func_801C0B2C();
            D_801E1758 = now;
        }
        D_801E1760 %= 16U;
    }
}
