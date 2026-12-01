#define func_801CB048 func_801CB048__merge_frozen
#define func_801CA510 func_801CA510__merge_frozen
#include "common.h"


extern s32 D_801DA610;

void func_801C78C0(void) {
    D_801DA610 = 1;
}



s32 func_801C78D0(void) {
    s32 *p;

    p = &D_801DA610;
    *p = (*p * 0x5D588B65) + 1;
    return *p;
}


f32 func_801C78F8(void) {
    return (f32) (((u32) func_801C78D0() >> 0x18) & 0xFF) / 255.0f;
}


void func_801C7944(void) {
    func_801C78C0();
}

#define D_801E04C0 D_801E04C0__func_801C7964
#define func_801C78F8 func_801C78F8__func_801C7964
#define func_801C7A74_Struct func_801C7A74_Struct__func_801C7964
#define func_801C8828 func_801C8828__func_801C7964
typedef struct func_801C7A74_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} func_801C7A74_Struct;
extern func_801C7A74_Struct D_801E04C0;
f32 func_801C78F8(void);
s32 func_801C8828(f32 arg0, f32 arg1, f32 arg2);


void func_801C7964(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    f32 a;
    f32 b;
    f32 c;
    s32 i;
    s32 j;

    *(f32 *)&D_801E04C0.unk0 = arg0;
    *(f32 *)&D_801E04C0.unk4 = arg1;
    *(f32 *)&D_801E04C0.unk8 = arg2;
    *(f32 *)&D_801E04C0.unkC = arg4;
    *(f32 *)&D_801E04C0.unk10 = arg5;
    *(f32 *)&D_801E04C0.unk14 = arg6;
    *(f32 *)&D_801E04C0.unk18 = arg7;
    for (i = 0; i != 0x1E; i++) {
        a = func_801C78F8() - 0.5f;
        b = func_801C78F8() - 0.5f;
        for (j = 0; j != 2; j++) {
            c = func_801C78F8();
            func_801C8828(arg3 * arg4 * a, (arg1 * arg5) * c, arg3 * arg4 * b);
        }
    }
}
#undef D_801E04C0
#undef func_801C78F8
#undef func_801C7A74_Struct
#undef func_801C8828


typedef struct func_801C7A74_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} func_801C7A74_Struct;

extern func_801C7A74_Struct D_801E04C0;

void func_801C7A74(func_801C7A74_Struct *arg0) {
    D_801E04C0 = *arg0;
}

extern void *func_80005670(s32, void *);
extern u8 func_8038D8B8[];

extern u8 D_801DA61C[];
extern u8 D_801DA630[];
extern s32 D_801DA614;
extern s32 D_801DA618;

s32 func_801C7AB8(void) {
    if (func_80005670(*(s32 *)(func_8038D8B8 + 0x14), D_801DA61C) == 0) {
        return 0;
    }
    if (func_80005670(*(s32 *)(func_8038D8B8 + 0x14), D_801DA630) == 0) {
        return 0;
    }
    D_801DA614 = 1;
    D_801DA618 = 1;
    return 1;
}


void func_801C7B24(void) {
    D_801DA614 = 0;
}



void func_801C7B30(s32 arg0) {
    D_801DA618 = arg0;
}

extern s32 D_801DA644;
extern s32 D_801DA648;
extern s32 D_8038D8CC;

extern u8 D_801DA64C[];

s32 func_801C7B3C(void) {
    if (func_80005670(D_8038D8CC, D_801DA64C) == NULL) {
        return 0;
    }
    D_801DA644 = 1;
    D_801DA648 = 1;
    return 1;
}



void func_801C7B88(void) {
    D_801DA644 = 0;
    D_801DA648 = 0;
}



void func_801C7B9C(s32 arg0) {
    D_801DA648 = arg0;
}


typedef struct func_801C7BA8_Struct {
    s32 raw[0x1B];
} func_801C7BA8_Struct;

extern func_801C7BA8_Struct D_801E04E0;

void func_801C7BA8(func_801C7BA8_Struct *arg0) {
    D_801E04E0 = *arg0;
}


extern void func_801C0D04(s32, s32);

void func_801C7BE4(void) {
    func_801C0D04(3, 0x20F1);
}







#define func_801C8AB8 func_801C8AB8__func_801C7C08

extern f64 func_80034C24();
extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
void func_801C8AB8(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3);

extern u8 D_801E0504[];
extern u8 D_801E0528[];

#undef func_801C8AB8

#define D_801DD2C0 D_801DD2C0__func_801C7C08_5be608bb
#define D_801E04E0 D_801E04E0__func_801C7C08_5be608bb
#define func_801C7BA8_Struct func_801C7BA8_Struct__func_801C7C08_5be608bb
#define func_801C8AB8 func_801C8AB8__func_801C7C08_5be608bb
typedef struct func_801C7BA8_Struct {
    s32 raw[0x1B];
} func_801C7BA8_Struct;
extern func_801C7BA8_Struct D_801E04E0;
void func_801C8AB8(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3);
extern f64 D_801DD2C0;

typedef struct func_801C7C08_Struct {
    f32 fraction;
    u64 ticks;
} func_801C7C08_Struct;

s32 func_801C7C08(f32 arg0, f32 arg1, u8 *arg2, u8 *arg3) {
    func_801C7C08_Struct time;

    if (func_801C0DE4(3, 0x20F1, arg1) != 0) {
        func_801C0EB0(3, 0x20F1);
        return 1;
    }
    if (func_801C0DE4(3, 0x20F1, arg0) != 0) {
        time.ticks = func_801C0F18(3, 0x20F1);
        time.fraction = (f32)((func_80034C24(time.ticks) / D_801DD2C0) - (f64)arg0) / (arg1 - arg0);
        func_801C8AB8((f32 *)&D_801E04E0, (f32 *)arg2, (f32 *)arg3, time.fraction);
        func_801C8AB8((f32 *)D_801E0504, (f32 *)(arg2 + 0x24), (f32 *)(arg3 + 0x24), time.fraction);
        func_801C8AB8((f32 *)D_801E0528, (f32 *)(arg2 + 0x48), (f32 *)(arg3 + 0x48), time.fraction);
    }
    return 0;
}
#undef D_801DD2C0
#undef D_801E04E0
#undef func_801C7BA8_Struct
#undef func_801C8AB8
#define func_801C8AB8 func_801C8AB8__func_801C7C08
#undef func_801C8AB8

extern void func_8038C4D8(s32, s32, s32 *);

extern u8 D_801DA660[];

typedef struct func_801C7D0C_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C7D0C_Struct;

s32 func_801C7D0C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
    func_801C7D0C_Struct *temp_v0;

    extern void func_8038C4D8();

    temp_v0 = func_80005670(D_8038D8CC, D_801DA660);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = arg6;
    temp_v0->unkAC = arg7;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg8;
    func_8038C4D8(2, 0);
    return 1;
}

#define D_801DA680 D_801DA680__func_801C7DB4
#define D_801E0550 D_801E0550__func_801C7DB4
#define func_801CB450 func_801CB450__func_801C7DB4
#define func_801CB450_StructArg func_801CB450_StructArg__func_801C7DB4
#define func_801CB450_StructInner func_801CB450_StructInner__func_801C7DB4
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801C7DB4
#define func_801CBFE8 func_801CBFE8__func_801C7DB4
#define LP0(p,l) LQ0(p,l)
#define LQ0(p,l) p##_##l
#define func_801CB450 LP0(fB0, __LINE__)
#define func_801CBFE8 LP0(fC0, __LINE__)
extern s32 D_801DA680;
extern s32 D_801E0550[];
typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;
typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;
typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;
extern void func_801CB450(func_801CB450_StructArg *arg0, func_801CB450_StructOuter **arg1);
extern u8 func_801CBFE8[];

void func_801C7DB4(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_801E0550[i] = 0;
    }
    D_801DA680 = 0;
}
#undef LP0
#undef LQ0
#undef D_801DA680
#undef D_801E0550
#undef func_801CB450
#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter
#undef func_801CBFE8

extern s32 D_801DA680;
extern s32 D_801E0550[];

typedef struct func_801C7DE8_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    s8 unkB0;
    s8 unkB1;
    s8 unkB2;
    s8 unkB3;
} func_801C7DE8_Struct;

extern u8 D_801DA684[];

s32 func_801C7DE8(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, s32 arg9, s32 arg10) {
    func_801C7DE8_Struct *temp_v0;

    temp_v0 = func_80005670(D_8038D8CC, D_801DA684);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg1;
    temp_v0->unk94 = arg2;
    temp_v0->unk98 = arg3;
    temp_v0->unk9C = arg4;
    temp_v0->unkA0 = arg5;
    temp_v0->unkA4 = arg6;
    temp_v0->unkA8 = arg7;
    temp_v0->unkAC = arg8;
    temp_v0->unkB0 = D_801DA680;
    temp_v0->unkB1 = arg9;
    temp_v0->unkB2 = arg10;
    temp_v0->unkB3 = 0;
    D_801E0550[D_801DA680] = 1;
    *arg0 = D_801DA680;
    D_801DA680 += 1;
    return 1;
}



s32 func_801C7EC8(s32 arg0) {
    if (arg0 >= 0x20) {
        return 0;
    }
    if (arg0 >= D_801DA680) {
        return 0;
    }
    D_801E0550[arg0] = 0;
    return 1;
}

extern s32 D_801E05D0[];

void func_801C7F10(void)
{
  s32 *var_v1;
  s32 *var_v0;
  var_v0 = D_801E05D0;
 var_v0 += 0; do { var_v1 = D_801E0550; loop: var_v1 += 4; var_v1[-3] = 0; var_v1[-2] = 0; var_v1[-1] = 0; var_v1[-4] = 0; if (var_v1 != var_v0) { goto loop; } } while (0);
}

#define D_801DA698 D_801DA698__func_801C7F40
#define func_801CB450 func_801CB450__func_801C7F40
#define func_801CB450_StructArg func_801CB450_StructArg__func_801C7F40
#define func_801CB450_StructInner func_801CB450_StructInner__func_801C7F40
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801C7F40
typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;
typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;
typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;
extern void func_801CB450(func_801CB450_StructArg *arg0, func_801CB450_StructOuter **arg1);
#define HHP(p,l) HHQ(p,l)
#define HHQ(p,l) p##_##l
#define func_801CB450 HHP(hhB, __LINE__)
#define func_801CBFE8 HHP(hhC, __LINE__)
extern s32 D_801DA698;
#define LQ0(p,l) p##_##l
#define LP0(p,l) LQ0(p,l)
#define func_801CB450 LP0(fB0, __LINE__)
#define func_801CBFE8 LP0(fC0, __LINE__)
#undef func_801CB450
#undef func_801CBFE8
void func_801C7F40(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_801E05D0[i] = 0;
    }
    D_801DA698 = 0;
}
#undef HHP
#undef HHQ
#undef LQ0
#undef LP0
#undef D_801DA698
#undef func_801CB450
#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter


typedef struct func_801C7F74_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    s8 unkB0;
    u8 padB1[2];
    s8 unkB3;
} func_801C7F74_Struct;

extern s32 D_801DA698;
extern u8 D_801DA69C[];

s32 func_801C7F74(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    func_801C7F74_Struct *temp_v0;

    temp_v0 = func_80005670(D_8038D8CC, D_801DA69C);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg1;
    temp_v0->unk94 = arg2;
    temp_v0->unk98 = arg3;
    temp_v0->unk9C = arg4;
    temp_v0->unkA0 = arg5;
    temp_v0->unkA4 = arg6;
    temp_v0->unkA8 = arg7;
    temp_v0->unkAC = arg8;
    temp_v0->unkB0 = D_801DA698;
    temp_v0->unkB3 = 0;
    D_801E05D0[D_801DA698] = 1;
    *arg0 = D_801DA698;
    D_801DA698 += 1;
    func_8038C4D8(2, 0, &D_801DA698);
    return 1;
}



s32 func_801C8050(s32 arg0) {
    if (arg0 >= 0x20) {
        return 0;
    }
    if (arg0 >= D_801DA698) {
        return 0;
    }
    D_801E05D0[arg0] = 0;
    return 1;
}

extern f32 D_801E0650[];

void func_801C8098(void)
{
  s32 *var_v1;
  s32 *var_v0;
  var_v0 = D_801E0650;
 var_v0 += 0; do { var_v1 = D_801E05D0; loop: var_v1 += 4; var_v1[-3] = 0; var_v1[-2] = 0; var_v1[-1] = 0; var_v1[-4] = 0; if (var_v1 != var_v0) { goto loop; } } while (0);
}


typedef struct func_801C80C8_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} func_801C80C8_Struct;

extern u8 D_801DA6B0[];

s32 func_801C80C8(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    func_801C80C8_Struct *temp_v1;

    temp_v1 = func_80005670(*(s32 *)(func_8038D8B8 + 0x14), D_801DA6B0);
    if (temp_v1 == NULL) {
        return 0;
    }
    temp_v1->unk90 = arg0;
    temp_v1->unk94 = arg1;
    temp_v1->unk98 = arg2;
    temp_v1->unk9C = arg3;
    temp_v1->unkA0 = arg4;
    temp_v1->unkA4 = arg5;
    temp_v1->unkA8 = arg6;
    temp_v1->unkB0 = 0;
    temp_v1->unkB2 = arg7;
    return 1;
}


typedef struct func_801C815C_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} func_801C815C_Struct;

extern u8 D_801DA6C4[];

s32 func_801C815C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    func_801C815C_Struct *temp_v1;

    temp_v1 = func_80005670(*(s32 *)(func_8038D8B8 + 0x14), D_801DA6C4);
    if (temp_v1 == NULL) {
        return 0;
    }
    temp_v1->unk90 = arg0;
    temp_v1->unk94 = arg1;
    temp_v1->unk98 = arg2;
    temp_v1->unk9C = arg3;
    temp_v1->unkA0 = arg4;
    temp_v1->unkA4 = arg5;
    temp_v1->unkA8 = arg6;
    temp_v1->unkB0 = 0;
    temp_v1->unkB2 = arg7;
    return 1;
}


typedef struct func_801C81F0_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} func_801C81F0_Struct;

extern u8 D_801DA6D8[];

s32 func_801C81F0(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    func_801C81F0_Struct *temp_v1;

    temp_v1 = func_80005670(*(s32 *)(func_8038D8B8 + 0x14), D_801DA6D8);
    if (temp_v1 == NULL) {
        return 0;
    }
    temp_v1->unk90 = arg0;
    temp_v1->unk94 = arg1;
    temp_v1->unk98 = arg2;
    temp_v1->unk9C = arg3;
    temp_v1->unkA0 = arg4;
    temp_v1->unkA4 = arg5;
    temp_v1->unkA8 = arg6;
    temp_v1->unkB0 = 0;
    temp_v1->unkB2 = arg7;
    return 1;
}


void func_801C8284(void) {
    func_801C78C0();
}

#define func_801C78F8 func_801C78F8__func_801C82A4
#define func_801C89DC func_801C89DC__func_801C82A4
f32 func_801C78F8(void);
extern void func_801C89DC(f32, f32, f32, f32, f32, f32, s32);

void func_801C82A4(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    f32 a;
    f32 b;
    f32 c;
    s32 i;

    for (i = 0; i != 0x1E; i++) {
        a = (func_801C78F8() - 0.5f) * arg6;
        b = (func_801C78F8() - 0.5f) * arg6;
        c = func_801C78F8() * arg5;
        func_801C89DC(arg0, arg1, arg2 + a, arg3 + b, arg4, c, arg7);
    }
}
#undef func_801C78F8
#undef func_801C89DC


void func_801C839C(void) {
    func_801C78C0();
}

#define func_801C78F8 func_801C78F8__func_801C83BC
#define func_801C88A4 func_801C88A4__func_801C83BC
f32 func_801C78F8(void);
s32 func_801C88A4(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

#undef func_801C78F8
#undef func_801C88A4
#define func_801C78F8 func_801C78F8__func_801C83BC_163aea04
#define func_801C88A4 func_801C88A4__func_801C83BC_163aea04
f32 func_801C78F8(void);
s32 func_801C88A4(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

void func_801C83BC(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 dx;
    f32 dz;
    f32 r;
    f32 scale;
    s32 i;
    s32 j;

    scale = 0.300000012f;
    for (i = 0; i != 30; i++) {
        dx = func_801C78F8() - 0.5f;
        dz = func_801C78F8() - 0.5f;
        for (j = 0; j != 2; j++) {
            r = func_801C78F8();
            func_801C88A4(arg3 * dx + arg0, arg1, arg3 * dz + arg2, 1.0f, 1.0f, 1.0f, 1.0f, scale * r, 0x5A);
        }
    }

}
#undef func_801C78F8
#undef func_801C88A4
#define func_801C78F8 func_801C78F8__func_801C83BC
#define func_801C88A4 func_801C88A4__func_801C83BC
#undef func_801C78F8
#undef func_801C88A4

#define func_801C78C0 func_801C78C0__func_801C84E0

extern void func_801C78C0(void);
extern f32 D_801DA6EC;

void func_801C84E0(void) {
    func_801C78C0();
    D_801E0650[0] = 0.0f;
    D_801E0650[1] = 0.0f;
    D_801E0650[2] = 0.0f;
    D_801DA6EC = 0.0f;
}
#undef func_801C78C0

#define func_801C78F8 func_801C78F8__func_801C851C
#define func_801C8940 func_801C8940__func_801C851C
f32 func_801C78F8(void);
s32 func_801C8940(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

void func_801C851C(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 k;
    f32 x;
    f32 a;
    f32 b;
    s32 i;
    s32 j;
    f32 r;
    D_801E0650[1] = arg1;
    D_801E0650[0] = arg0;
    D_801E0650[2] = arg2;
    D_801DA6EC = arg3;
    k = 0.300000012f;
    for (i = 0; i != 50; i++) {
        a = func_801C78F8() - 0.5f;
        b = func_801C78F8() - 0.5f;
        x = arg3 * a + arg0;
        for (j = 0; j != 1; j++) {
            r = func_801C78F8();
            func_801C8940(x, arg1, arg3 * b + arg2, 1.0f, 1.0f, 1.0f, 1.0f, k * r, 0x5A);
        }
    }
}
#undef func_801C78F8
#undef func_801C8940


struct func_801C8668_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
};

extern u8 D_801DA6F0[];

s32 func_801C8668(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    struct func_801C8668_Struct *temp_v0;

    temp_v0 = func_80005670((s32) D_8038D8CC, D_801DA6F0);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = 0.0f;
    temp_v0->unkA0 = 0.0f;
    temp_v0->unkA4 = 0.0f;
    temp_v0->unkA8 = arg3;
    temp_v0->unkAC = arg4;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg5;
    return 1;
}


extern u8 D_801DA704[];

typedef struct func_801C86FC_Struct {
    u8 pad[0x90];
    s16 unk90;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    s16 unkA8;
    u16 unkAA;
} func_801C86FC_Struct;

s32 func_801C86FC(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6) {
    struct func_801C86FC_Struct *temp_v0;

    temp_v0 = func_80005670(D_8038D8CC, D_801DA704);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = 0;
    temp_v0->unkAA = arg6;
    return 1;
}


extern s32 D_801DA718;

void func_801C8788(s32 arg0) {
    D_801DA718 = arg0;
}


extern f32 D_801DA71C;
extern f32 D_801DA720;

void func_801C8794(f32 arg0, s32 arg1) {
    D_801DA71C = (4.0f * arg0) / (f32) arg1;
    D_801DA720 = (8.0f * arg0) / (f32) (arg1 * arg1);
}



f32 func_801C87E0(s32 arg0) {
    return ((f32) arg0 * D_801DA71C) - (0.5f * (D_801DA720 * (f32) (arg0 * arg0)));
}


extern u8 D_801DA724[];

struct func_801C8828_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad9C[8];
    u16 unkA4;
    u8 padA6[2];
    u16 unkA8;
    u16 unkAA;
    f32 unkAC;
    f32 unkB0;
};

s32 func_801C8828(f32 arg0, f32 arg1, f32 arg2) {
    struct func_801C8828_Struct *temp_v0;

    temp_v0 = func_80005670(D_8038D8CC, D_801DA724);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkAA = 0;
    temp_v0->unkAC = 0.0f;
    temp_v0->unkB0 = 0.0f;
    return 1;
}


extern s32 D_801DA738;

typedef struct func_801C88A4_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C88A4_Struct;

s32 func_801C88A4(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
    func_801C88A4_Struct *temp_v0;

    temp_v0 = func_80005670(D_8038D8CC, &D_801DA738);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = arg6;
    temp_v0->unkAC = arg7;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg8;
    return 1;
}


extern s32 D_801DA74C;

typedef struct func_801C8940_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C8940_Struct;

s32 func_801C8940(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
    func_801C8940_Struct *temp_v0;

    temp_v0 = func_80005670(D_8038D8CC, &D_801DA74C);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = arg6;
    temp_v0->unkAC = arg7;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg8;
    return 1;
}

#define D_801DA760 D_801DA760__func_801C89DC


extern u8 D_801DA760[];

typedef struct func_801C89DC_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} func_801C89DC_Struct;

s32 func_801C89DC(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6) {
    func_801C89DC_Struct *temp_v0;
    f32 duration;

    temp_v0 = func_80005670(*(s32 *)(func_8038D8B8 + 0x14), D_801DA760);
    if (temp_v0 == NULL) {
        return 0;
    }
    duration = (f32)(u32)arg6;
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = (4.0f * arg5) / duration;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg6;
    temp_v0->unkA8 = (8.0f * arg5) / (f32)(arg6 * arg6);
    return 1;
}
#undef D_801DA760


void func_801C8AB8(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3) {
    arg0[0] = (arg2[0] - arg1[0]) * arg3 + arg1[0];
    arg0[1] = (arg2[1] - arg1[1]) * arg3 + arg1[1];
    arg0[2] = (arg2[2] - arg1[2]) * arg3 + arg1[2];
    arg0[3] = (arg2[3] - arg1[3]) * arg3 + arg1[3];
    arg0[4] = (arg2[4] - arg1[4]) * arg3 + arg1[4];
    arg0[5] = (arg2[5] - arg1[5]) * arg3 + arg1[5];
    arg0[6] = (arg2[6] - arg1[6]) * arg3 + arg1[6];
    arg0[7] = (arg2[7] - arg1[7]) * arg3 + arg1[7];
    arg0[8] = (arg2[8] - arg1[8]) * arg3 + arg1[8];
}

#define func_801C8D28 func_801C8D28__func_801C8B98

typedef struct func_801C8B98_Struct {
    u8 pad0[0x30];
    u8 *unk30;
} func_801C8B98_Struct;
typedef struct func_801C8B98_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} func_801C8B98_Obj;
typedef struct func_801C8B98_K {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801C8B98_K;

extern void func_8012C89C(void *, s32, s32, s32);
extern u8 D_8038D89C[];
extern u8 D_801D8E60[];
extern void func_801C8D28();
extern void func_800058DC(s32 arg0, void (*arg1)(void));
extern s32 func_80005E44(s32, void *);
extern void func_80005700(s32 arg0);
void func_80006214(s32 arg0);
extern void func_8012CF8C(void *, u8 *, s32, s32);

#define P (*arg1)->unk30
void func_801C8B98(func_801C8B98_Obj *arg0, func_801C8B98_Struct **arg1) {
    u32 kb = (u32)&D_801E04C0;
#define k ((f32 *)kb)
    if (func_80005E44((s32)arg0, D_8038D89C) == 0) {
        func_80005700((s32)arg0);
        return;
    }
    func_80006214((s32)arg0);
    func_8012C89C(arg0, 0, 0xA7, 0);
    func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, 0xA8, 0);
    *(f32 *)(P + 4) = arg0->unk90 * ((func_801C8B98_K *)kb)->unkC + ((func_801C8B98_K *)kb)->unk0;
    *(f32 *)(P + 8) = arg0->unk94;
    *(f32 *)(P + 0xC) = arg0->unk98 * ((func_801C8B98_K *)kb)->unkC + ((func_801C8B98_K *)kb)->unk8;
    *(s16 *)(P + 0x12) = 0;
    P[0x48] = 0xFF;
    P[0x49] = 0xFF;
    P[0x4A] = 0xFF;
    P[0x4B] = 0x80;
    *(s32 *)(P + 0x24) = 0x100;
    *(f32 *)(P + 0x18) = k[5];
    *(f32 *)(P + 0x1C) = k[5];
    *(f32 *)(P + 0x20) = k[5];
    *(s32 *)(P + 0x30) = (s32)D_801D8E60 | 0x40000000;
    func_800058DC((s32)arg0, func_801C8D28);
}
#undef k
#undef P
#undef func_801C8D28

#define func_801C8F9C func_801C8F9C__func_801C8D28

typedef struct func_801C8D28_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801C8D28_Inner;
typedef struct func_801C8D28_Outer {
    u8 pad[0x30];
    func_801C8D28_Inner *unk30;
} func_801C8D28_Outer;
typedef struct func_801C8D28_Arg {
    u8 pad[0x90];
    f32 unk90;
    u8 pad94[4];
    f32 unk98;
    u8 pad9C[8];
    u16 unkA4;
    u8 padA6[2];
    u16 unkA8;
    u16 unkAA;
    f32 unkAC;
    f32 unkB0;
} func_801C8D28_Arg;
typedef struct func_801C8D28_K {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
} func_801C8D28_K;

typedef struct func_801C8D28_D {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801C8D28_D;
typedef struct func_801C8D28_E {
    u8 pad[0x2C];
    func_801C8D28_D *unk2C;
} func_801C8D28_E;

extern struct func_801CA274_StructE *D_801BBCD8;
extern s32 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32);
void func_801C8F9C(void *arg0, void **arg1);
#define G ((func_801C8D28_E *)D_801BBCD8)

void func_801C8D28(func_801C8D28_Arg *arg0, func_801C8D28_Outer **arg1) {
    f32 sp2C;
    f32 sp28;
    func_801C8D28_Inner *p;
#define K ((func_801C8D28_K *)&D_801E04C0)

    (*arg1)->unk30->unk4 = arg0->unk90 * K->fC + K->f0;
    (*arg1)->unk30->unkC = arg0->unk98 * K->fC + K->f8;
    (*arg1)->unk30->unk18 = K->f14;
    (*arg1)->unk30->unk1C = K->f14;
    (*arg1)->unk30->unk20 = K->f14;
    sp2C = G->unk2C->unk3C - G->unk2C->unk30;
    sp28 = G->unk2C->unk44 - G->unk2C->unk38;
    (*arg1)->unk30->unk12 = (s16)(func_8001EF38(sp2C, sp28) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = func_8001EF38(G->unk2C->unk40 - G->unk2C->unk34, func_8002FC20(sp2C * sp2C + sp28 * sp28)) & 0x1FFF;
    if ((*arg1)->unk30->unk8 < 0.200000003f) {
        func_800058DC((s32)arg0, (void (*)(void))func_801C8F9C);
        return;
    }
    if (func_801C78F8() > 0.5f && arg0->unkA4 == 0) {
        arg0->unkA4 = 1;
        arg0->unkA8 = 0;
        arg0->unkAA = (s32)(func_801C78F8() * 100.0f);
        arg0->unkAC = (func_801C78F8() - 0.5f) * 0.0500000007f;
        arg0->unkB0 = (func_801C78F8() - 0.5f) * 0.0500000007f;
    }
    if (arg0->unkA4 != 0) {
        arg0->unk90 = arg0->unk90 + arg0->unkAC;
        arg0->unk98 = arg0->unk98 + arg0->unkB0;
        arg0->unkA8 = arg0->unkA8 + 1;
        if ((s32)arg0->unkAA < arg0->unkA8) {
            arg0->unkA4 = 0;
        }
    }
    p = (*arg1)->unk30;
    p->unk8 = p->unk8 - K->f18;
}
#undef func_801C8F9C

#define func_801C8D28 func_801C8D28__func_801C8F9C

struct func_801C8F9C_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
};

struct func_801C8F9C_Outer {
    u8 pad0[0x30];
    struct func_801C8F9C_Inner *unk30;
};

extern void func_801C8D28();

void func_801C8F9C(void *arg0, void **arg1) {
    struct func_801C8F9C_Inner *temp_v1;
    s32 temp_v0;

    temp_v1 = ((struct func_801C8F9C_Outer *) *arg1)->unk30;
    temp_v0 = temp_v1->unk4B;
    temp_v0 -= 8;
    if (temp_v0 < 0) {
        temp_v1->unk8 = ((f32 *) &D_801E04C0)[4] * ((f32 *) &D_801E04C0)[1];
        ((struct func_801C8F9C_Outer *) *arg1)->unk30->unk4B = 0x80;
        func_800058DC(arg0, func_801C8D28);
        return;
    }
    temp_v1->unk4B = temp_v0;
}
#undef func_801C8D28

#define func_801C904C func_801C904C__func_801C900C

extern u8 D_801DA778[];
extern void func_801C904C(s32 arg0, s32 arg1);

void func_801C900C(s32 arg0, s32 arg1) {
    if (func_80005E44(arg0, D_801DA778) != 0) {
        func_800058DC(arg0, func_801C904C);
    }
}
#undef func_801C904C



void func_801C904C(s32 arg0, s32 arg1) {
    if (D_801DA614 == 0) {
        func_80005700(arg0);
    }
}

#define func_801C9140 func_801C9140__func_801C907C

struct func_801C907C_Inner {
    u8 pad[0x30];
    s32 unk30;
};

struct func_801C907C_Outer {
    u8 pad[0x30];
    struct func_801C907C_Inner *unk30;
};

extern s32 D_801DA788;
extern s32 D_801D94A8;
extern s32 D_801D9528;
extern s32 D_801D95A8;
s32 func_80001060(void);
s32 func_801302CC(void);
extern void func_801C9140(s32 arg0, void **arg1);

void func_801C907C(s32 arg0, struct func_801C907C_Outer **arg1) {
    func_80005E44(arg0, &D_801DA788);
    func_80006214(arg0);
    if (func_80001060() != 0) {
        if (func_801302CC() != 0) {
            (*arg1)->unk30->unk30 = (s32) &D_801D95A8 | 0x40000000;
        } else {
            (*arg1)->unk30->unk30 = (s32) &D_801D9528 | 0x40000000;
        }
    } else {
        (*arg1)->unk30->unk30 = (s32) &D_801D94A8 | 0x40000000;
    }
    func_800058DC(arg0, func_801C9140);
}
#undef func_801C9140



void func_801C9140(s32 arg0, void **arg1) {
    if (D_801DA618 != 0) {
        ((u8 *)*arg1)[0x22] = 1;
    } else {
        ((u8 *)*arg1)[0x22] = 0;
    }
    if (D_801DA614 == 0) {
        func_80005700(arg0);
    }
}

#define func_801C95AC func_801C95AC__func_801C9194
typedef struct func_801C9C48_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801C9C48_Struct30;
typedef struct func_801C9C48_Struct1 {
    u8 pad0[0x30];
    func_801C9C48_Struct30 *unk30;
} func_801C9C48_Struct1;

extern u8 D_801DA798[];
extern u8 D_801DA7A8[];
extern u8 D_801D9FE8[];
extern void func_801C95AC();
#define func_801C9194 func_801C9194__decl1283
void func_801C9194(s32 arg0, func_801C9C48_Struct1 **arg1);

#undef func_801C9194
#undef func_801C95AC
#define D_801E04E0 D_801E04E0__func_801C9194_5fe8babe
#define func_801C7BA8_Struct func_801C7BA8_Struct__func_801C9194_5fe8babe
#define func_801C95AC func_801C95AC__func_801C9194_5fe8babe
#define func_801C9C48_Struct1 func_801C9C48_Struct1__func_801C9194_5fe8babe
#define func_801C9C48_Struct30 func_801C9C48_Struct30__func_801C9194_5fe8babe
typedef struct func_801C7BA8_Struct {
    s32 raw[0x1B];
} func_801C7BA8_Struct;
extern func_801C7BA8_Struct D_801E04E0;

typedef struct func_801C9C48_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801C9C48_Struct30;
typedef struct func_801C9C48_Struct1 {
    u8 pad0[0x30];
    func_801C9C48_Struct30 *unk30;
} func_801C9C48_Struct1;

extern void func_801C95AC();
void func_801C9194(s32 arg0, func_801C9C48_Struct1 **arg1);

void func_801C9194(s32 arg0, func_801C9C48_Struct1 **arg1) {
    func_80005E44(arg0, D_801DA798);
    func_80005E44(arg0, D_801DA798);
    func_80005E44(arg0, D_801DA7A8);
    func_80006214(arg0);
    func_8012C89C((void *)arg0, 0, 0x447, 0);
    func_8012C89C((void *)arg0, 1, 0x447, 0);
    func_8012C89C((void *)arg0, 2, 0x447, 1);
#define INIT(i, a, b) \
    arg1[i]->unk30->unk4 = 0.0f; \
    arg1[i]->unk30->unk8 = 0.0f; \
    arg1[i]->unk30->unkC = 0.0f; \
    arg1[i]->unk30->unk10 = 0; \
    arg1[i]->unk30->unk12 = 0; \
    arg1[i]->unk30->unk14 = 0; \
    arg1[i]->unk30->unk48 = a; \
    arg1[i]->unk30->unk49 = b; \
    arg1[i]->unk30->unk4A = 0; \
    arg1[i]->unk30->unk4B = 0x7F; \
    arg1[i]->unk30->unk4C = 0xFF; \
    arg1[i]->unk30->unk4D = 0x50; \
    arg1[i]->unk30->unk4E = 8; \
    arg1[i]->unk30->unk4F = 0x7F; \
    arg1[i]->unk30->unk24 |= 0x300; \
    arg1[i]->unk30->unk18 = 1.0f; \
    arg1[i]->unk30->unk1C = 1.0f; \
    arg1[i]->unk30->unk20 = 1.0f; \
    arg1[i]->unk30->unk30 = (u32)D_801D9FE8 | 0x40000000;
    INIT(0, 0x30, 0)
    INIT(1, 0x30, 0)
    INIT(2, 0x48, 8)
#define Q(n) ((f32 *)&D_801E04E0)[n]
    Q(8) = 0.0f; Q(7) = 0.0f; Q(6) = 0.0f;
    Q(5) = 0.0f; Q(4) = 0.0f; Q(3) = 0.0f;
    Q(0x11) = 0.0f; Q(0x10) = 0.0f; Q(0xF) = 0.0f;
    Q(0xE) = 0.0f; Q(0xD) = 0.0f; Q(0xC) = 0.0f;
    Q(0x1A) = 0.0f; Q(0x19) = 0.0f; Q(0x18) = 0.0f;
    Q(0x17) = 0.0f; Q(0x16) = 0.0f; Q(0x15) = 0.0f;
    Q(2) = 1.0f; Q(1) = 1.0f; Q(0) = 1.0f;
    Q(0xB) = 1.0f; Q(0xA) = 1.0f; Q(9) = 1.0f;
    Q(0x14) = 1.0f; Q(0x13) = 1.0f; Q(0x12) = 1.0f;
    func_800058DC(arg0, (void (*)(void))func_801C95AC);
}
#undef INIT
#undef Q
#undef D_801E04E0
#undef func_801C7BA8_Struct
#undef func_801C95AC
#undef func_801C9C48_Struct1
#undef func_801C9C48_Struct30
#define func_801C95AC func_801C95AC__func_801C9194
#undef func_801C95AC


typedef struct func_801C95AC_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_801C95AC_Inner;

typedef struct func_801C95AC_Obj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801C95AC_Inner *unk30;
} func_801C95AC_Obj;

typedef struct func_801C95AC_Struct {
    func_801C95AC_Obj *o[3];
} func_801C95AC_Struct;

void func_801C95AC(s32 arg0, func_801C95AC_Struct *arg1)
{
  f32 *d;
  f32 k;
  f32 k2;
  func_801C95AC_Obj **new_var2;
  int new_var;
  func_80006214(arg0);
  if (D_801DA648 != 0)
  {
    arg1->o[0]->unk22 = 1;
    arg1->o[1]->unk22 = 1;
    arg1->o[2]->unk22 = 1;
  }
  else
  {
    arg1->o[0]->unk22 = 0;
    arg1->o[1]->unk22 = 0;
    arg1->o[2]->unk22 = 0;
  }
  d = (f32 *) (&D_801E04E0);
  arg1->o[0]->unk30->unk4 = d[0x18 / 4];
  arg1->o[0]->unk30->unk8 = d[0x1C / 4];
  arg1->o[0]->unk30->unkC = d[0x20 / 4];
  k = 90.0f;
  k2 = 2048.0f;
  arg1->o[0]->unk30->unk10 = (s16) ((s32) ((d[0xC / 4] * k2) / k));
  new_var = 0;
  arg1->o[new_var]->unk30->unk12 = (s16) ((s32) ((d[0x10 / 4] * k2) / k));
  arg1->o[0]->unk30->unk14 = (s16) ((s32) ((d[0x14 / 4] * k2) / k));
  arg1->o[0]->unk30->unk18 = d[0];
  arg1->o[0]->unk30->unk1C = d[1];
  (new_var2 = arg1->o)[0]->unk30->unk20 = d[2];
  new_var2[1]->unk30->unk4 = d[0x3C / 4];
  new_var2[1]->unk30->unk8 = d[0x40 / 4];
  new_var2[1]->unk30->unkC = d[0x44 / 4];
  new_var2[1]->unk30->unk10 = (s16) ((s32) ((d[0x30 / 4] * k2) / k));
  new_var2[1]->unk30->unk12 = (s16) ((s32) ((d[0x34 / 4] * k2) / k));
  new_var2[1]->unk30->unk14 = (s16) ((s32) ((d[0x38 / 4] * k2) / k));
  new_var2[1]->unk30->unk18 = d[0x24 / 4];
  new_var2[1]->unk30->unk1C = d[0x28 / 4];
  new_var2[1]->unk30->unk20 = d[0x2C / 4];
  new_var2[2]->unk30->unk4 = d[0x60 / 4];
  new_var2[2]->unk30->unk8 = d[0x64 / 4];
  new_var2[2]->unk30->unkC = d[0x68 / 4];
  new_var2[2]->unk30->unk10 = (s16) ((s32) ((d[0x54 / 4] * k2) / k));
  new_var2[2]->unk30->unk12 = (s16) ((s32) ((d[0x58 / 4] * k2) / k));
  new_var2[2]->unk30->unk14 = (s16) ((s32) ((d[0x5C / 4] * k2) / k));
  new_var2[2]->unk30->unk18 = d[0x48 / 4];
  new_var2[2]->unk30->unk1C = d[0x4C / 4];
  new_var2[2]->unk30->unk20 = d[0x50 / 4];
  if (D_801DA644 == 0)
  {
    func_80005700(arg0);
  }
}

#define func_801C9ACC func_801C9ACC__func_801C98B0

typedef struct func_801C98B0_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801C98B0_Inner;

typedef struct func_801C98B0_Outer {
    u8 pad[0x30];
    func_801C98B0_Inner *unk30;
} func_801C98B0_Outer;

typedef struct func_801C98B0_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
} func_801C98B0_Arg;

extern u8 D_801DA7B8[];
extern u8 D_801D9908[];

extern void func_801C9ACC();

void func_801C98B0(func_801C98B0_Arg *arg0, func_801C98B0_Outer **arg1) {
    func_80005E44((s32)arg0, D_801DA7B8);
    func_80006214((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = (s32)D_801D9908;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0x78;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF4;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    arg0->unk90 = (-1.79999995f);
    arg0->unk94 = -0.5f;
    func_800058DC((s32)arg0, func_801C9ACC);
}
#undef func_801C9ACC


extern s32 D_801DA7C8[];

void func_801C9ACC(u8 *arg0, func_801C8B98_Struct **arg1) {
    u32 idx;
    func_801C8B98_Struct **p = arg1;
    idx = (u32)(((f32)*(u16 *)(arg0 + 0xB0) / (f32)*(u16 *)(arg0 + 0xB2)) * 20.0f) % 20U;
    func_8012CF8C(arg0, (*p)->unk30 + 0x40, 0x2DD, D_801DA7C8[idx]);
    *(f32 *)((*p)->unk30 + 8) += *(f32 *)(arg0 + 0x90);
    *(f32 *)(arg0 + 0x90) += *(f32 *)(arg0 + 0x94);
    *(u16 *)(arg0 + 0xB0) += 1;
    if (*(u16 *)(arg0 + 0xB0) >= *(u16 *)(arg0 + 0xB2)) {
        func_80005700(arg0);
    }
}




typedef struct func_801C9C48_Struct0 {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u8 padB0[2];
    u8 unkB2;
} func_801C9C48_Struct0;

extern u8 D_801D8FA0[];
extern u8 D_801DA818[];
#define func_801C9E80 func_801C9E80__decl1587
extern u8 func_801C9E80[];

void func_801C9C48(func_801C9C48_Struct0 *arg0, func_801C9C48_Struct1 **arg1) {
    func_80005E44((s32)arg0, D_801DA818);
    func_80006214((s32)arg0);
    func_8012C89C(arg0, 0, 0xA7, 0);
    switch (arg0->unkB2) {
    case 0:
        func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 0);
        break;
    case 1:
        func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 3);
        break;
    }
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk30 = (u32)D_801D8FA0 | 0x40000000;
    func_800058DC((s32)arg0, (void (*)(void))func_801C9E80);
}
#undef func_801C9E80


#define D_801DA674 D_801DA674__func_801C9E80
#define D_801DA828 D_801DA828__func_801C9E80
#define D_801DA834 D_801DA834__func_801C9E80


typedef struct {
    u8 pad0[0xB0];
    u8 bytes[4];
} func_801C9E80_Struct;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    u8 *unk30;
} func_801C9E80_Struct2;

extern s32 *D_801DA674[];
extern s32 D_801DA828[];
extern s32 D_801DA834[];

void func_801C9E80(func_801C9E80_Struct *object, func_801C9E80_Struct2 **arg1) {
    func_801C9E80_Struct *arg0 = object;
    s32 *var_v0;
    u32 temp_t0;
    u8 *state = arg0->bytes;
    s32 temp_a3;
    u8 frame;
    s32 **scripts = D_801DA674;
    u8 b0;
    u8 b1;
    s32 b2;

    b0 = state[0];
    b1 = state[1];
    b2 = state[2];
    frame = state[3]++;
    temp_a3 = frame;
    temp_t0 = scripts[b1][temp_a3];
    if (!b2) {
        var_v0 = D_801DA828;
    } else {
        var_v0 = D_801DA834;
    }
    switch (temp_t0) {
    case 0:
        (*arg1)->unk22 = 1;
        func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[0]);
        break;
    case 1:
        (*arg1)->unk22 = 1;
        func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[1]);
        break;
    case 2:
        (*arg1)->unk22 = 1;
        func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[2]);
        break;
    case 3:
        (*arg1)->unk22 = 0;
        break;
    case 4:
        b0 = state[0];
        D_801E0550[b0] = 0;
        break;
    case 5:
        state[3] = 0;
        break;
    }
    b0 = state[0];
    if (D_801E0550[b0] == 0) {
        func_80005700((s32)arg0);
    }
}
#undef D_801DA674
#undef D_801DA828
#undef D_801DA834

#define func_801CA1EC func_801CA1EC__func_801C9FF0

extern u8 D_801DA840[];
struct func_801CA1EC_Inner;
void func_801CA1EC(u8 *arg0, struct func_801CA1EC_Inner **arg1);

struct func_801C9FF0_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    u8 *unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_801C9FF0_Outer {
    u8 pad0[0x30];
    struct func_801C9FF0_Inner *unk30;
};
struct func_801C9FF0_Arg {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
};

void func_801C9FF0(struct func_801C9FF0_Arg *arg0, struct func_801C9FF0_Outer **arg1) {
    func_80005E44((s32)arg0, D_801DA840);
    func_80006214((s32)arg0);
    func_8012C89C(arg0, 0, 0xA7, 0);
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s16)(s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s16)(s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s16)(s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0x78;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF4;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk30 = (u8 *)((s32)D_801D8FA0 | 0x40000000);
    func_800058DC((s32)arg0, (void (*)(void))func_801CA1EC);
}
#undef func_801CA1EC


struct func_801CA1EC_Inner {
    u8 pad0[0x30];
    u8 *unk30;
};

extern s32 D_801DA850[];

void func_801CA1EC(u8 *arg0, struct func_801CA1EC_Inner **arg1)
{
  s32 temp_v0;
  u8 idx;
  u32 slot;
  temp_v0 = arg0[0xB3];
  arg0[0xB3] = temp_v0 + 1;
  slot = temp_v0 % 40U;
  temp_v0 = 0x2DD;
  func_8012CF8C(arg0, (*arg1)->unk30 + 0x40, temp_v0, D_801DA850[slot]);
  idx = arg0[0xB0];
  if (D_801E05D0[idx] == 0)
  {
    func_80005700(arg0);
  }
}

#define D_801BBCD8 D_801BBCD8__func_801CA274

typedef struct func_801CA274_StructC {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} func_801CA274_StructC;

typedef struct func_801CA274_StructB {
    u8 pad[0x30];
    func_801CA274_StructC *unk30;
} func_801CA274_StructB;

typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;

typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;

typedef struct func_801CA274_StructA {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} func_801CA274_StructA;

extern u8 D_801DA8F0[];
extern func_801CA274_StructE *D_801BBCD8;
extern u8 func_801CA510[];

#undef D_801BBCD8
#undef func_801CA510
#define D_801BBCD8 D_801BBCD8__func_801CA274_a29d43a1
#define func_801CA274_StructA func_801CA274_StructA__func_801CA274_a29d43a1
#define func_801CA274_StructB func_801CA274_StructB__func_801CA274_a29d43a1
#define func_801CA274_StructC func_801CA274_StructC__func_801CA274_a29d43a1
#define func_801CA274_StructD func_801CA274_StructD__func_801CA274_a29d43a1
#define func_801CA274_StructE func_801CA274_StructE__func_801CA274_a29d43a1
#define func_801CA510 func_801CA510__func_801CA274_a29d43a1
#define func_801CA510_Inner func_801CA510_Inner__func_801CA274_a29d43a1
#define func_801CA510_Node func_801CA510_Node__func_801CA274_a29d43a1
#define func_801CA510_Outer func_801CA510_Outer__func_801CA274_a29d43a1
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;
struct func_801CA510_Node {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
};
struct func_801CA510_Inner {
    u8 pad0[0x30];
    struct func_801CA510_Node *unk30;
};
struct func_801CA510_Outer {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};
void func_801CA510(struct func_801CA510_Outer *arg0, struct func_801CA510_Inner **arg1);


typedef struct func_801CA274_StructC {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} func_801CA274_StructC;

typedef struct func_801CA274_StructB {
    u8 pad[0x30];
    func_801CA274_StructC *unk30;
} func_801CA274_StructB;

typedef struct func_801CA274_StructA {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} func_801CA274_StructA;


void func_801CA274(func_801CA274_StructA *arg0, func_801CA274_StructB **arg1)
{
    short new_var;
    f32 deltaX;
    f32 deltaZ;

    func_80005E44((s32) arg0, D_801DA8F0);
    func_80006214((s32) arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = D_801D9908;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (*arg1)->unk30->unk40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unkA0;
    (*arg1)->unk30->unk20 = arg0->unkA4;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32) (arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    deltaX = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    deltaZ = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    new_var = func_8001EF38(deltaX, deltaZ) + 0x1000;
    (*arg1)->unk30->unk12 = new_var & 0x1FFF;
    (*arg1)->unk30->unk10 = func_8001EF38(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34,
                                        func_8002FC20((deltaX * deltaX) + (deltaZ * deltaZ))) & 0x1FFF;
    func_800058DC((s32) arg0, (void (*)(void)) func_801CA510);
}
#undef D_801BBCD8
#undef func_801CA274_StructA
#undef func_801CA274_StructB
#undef func_801CA274_StructC
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CA510
#undef func_801CA510_Inner
#undef func_801CA510_Node
#undef func_801CA510_Outer
#define D_801BBCD8 D_801BBCD8__func_801CA274
#define func_801CA510 func_801CA510__merge_frozen
#undef D_801BBCD8

#undef func_801CA510
#define D_801DA900 D_801DA900__func_801CA510
#define func_801CB450 func_801CB450__func_801CA510
#define func_801CB450_StructArg func_801CB450_StructArg__func_801CA510
#define func_801CB450_StructInner func_801CB450_StructInner__func_801CA510
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801CA510
#define func_801CBC50_Inner func_801CBC50_Inner__func_801CA510
#define func_801CBC50_Outer func_801CBC50_Outer__func_801CA510
#define func_801CBFE8 func_801CBFE8__func_801CA510
#define func_801CBFE8_StructArg func_801CBFE8_StructArg__func_801CA510
typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;
typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;
typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;
typedef struct func_801CBC50_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CBC50_Inner;
typedef struct func_801CBC50_Outer {
    u8 pad[0x30];
    func_801CBC50_Inner *unk30;
} func_801CBC50_Outer;
typedef struct func_801CBFE8_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} func_801CBFE8_StructArg;
extern void func_801CB450(func_801CB450_StructArg *arg0, func_801CB450_StructOuter **arg1);
extern void func_801CBFE8(func_801CBFE8_StructArg *arg0, func_801CBC50_Outer **arg1);
#define HZP(p,l) HZQ(p,l)
#define HZQ(p,l) p##_##l
#define EX_4 extern
#define EX_18 extern
#define EX_20 extern
#define EX_21 extern
#define EX_22 extern
#define EX_23 extern
#define EX_24 extern
#define EX_25 extern
#define EX_29 extern
#define EX_30 extern
#define EX_31 extern
#define EX_32 extern
#define EX_39 extern
#define EX_41 extern
#define EX_43 extern
#define EX_44 extern
#define EX_45 extern
#define EX_46 extern
#define EX_48 extern
#define EX_49 extern
#define EX_50 extern
#define EX_52 extern
#define EX_53 extern
#define EX_68 extern
#define EX_69 extern
#define EX_90 extern
#define EX_93 extern
#define EX_95 extern
#define EX_117 extern
#define EX_120 extern
#define EX_135 extern
#define EX_150 extern
#define EX_165 extern
#define EX_170 extern
#define EX_172 extern
#define EX_175 extern
#define EX_190 extern
#define EX_192 extern
#define EX_206 extern
#define EX_208 extern
#define EX_209 extern
#define EX_212 extern
#define EX_227 extern
#define EX_242 extern
#define EX_274 extern
#define EX_275 extern
#define EX_276 extern
#define EX_277 extern
#define EX_278 extern
#define EX_279 extern
#define EX_280 extern
#define EX_282 extern
#define EX_333 extern
#define EX_334 extern
#define EX_335 extern
#define EX_338 extern
#define EX_339 extern
#define EX_340 extern
#define EX_353 extern
#define EX_354 extern
#define EX_365 extern
#define EX_366 extern
#define EX_367 extern
#define EX_368 extern
#define EX_371 extern
#define EX_403 extern
#define EX_404 extern
#define EX_405 extern
#define EX_406 extern
#define EX_475 extern
#define EX_476 extern
#define EX_477 extern
#define EX_478 extern
#define EX_480 extern
#define EX_495 extern
#define EX_496 extern
#define EX_497 extern
#define EX_499 extern
#define EX_547 extern
#define EX_586 extern
#define EX_587 extern
#define EX_633 extern
#define EX_634 extern
#define EX_680 extern
#define EX_681 extern
#define EX_682 extern
#define EX_698 extern
#define EX_700 extern
#define EX_701 extern
#define EX_702 extern
#define EX_703 extern
#define EX_745 extern
#define EX_746 extern
#define EX_747 static void hhw747(func_801CB450, hhk747)
#define EX_769 extern
#define EX_792 extern
#define EX_793 extern
#define EX_838 extern
#define EX_839 extern
#define EX_850 extern
#define EX_892 extern
#define EX_893 static void hhw893(func_801CBFE8, hhk893)
#define EX_908 extern
#define extern HZP(EX, __LINE__)
#define LQ0(p,l) p##_##l
#define LP0(p,l) LQ0(p,l)
#define func_801CB450 LP0(fB0, __LINE__)
#define func_801CBFE8 LP0(fC0, __LINE__)
#undef extern

struct func_801CA510_Node {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
};

struct func_801CA510_Inner {
    u8 pad0[0x30];
    struct func_801CA510_Node *unk30;
};

struct func_801CA510_Outer {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};

extern s32 D_801DA900[];

#undef D_801DA900
#define D_801BBCD8 D_801BBCD8__func_801CA510_fdcdd44e
#define D_801DA900 D_801DA900__func_801CA510_fdcdd44e
#define func_801CA274_StructD func_801CA274_StructD__func_801CA510_fdcdd44e
#define func_801CA274_StructE func_801CA274_StructE__func_801CA510_fdcdd44e
#define func_801CA510_Inner func_801CA510_Inner__func_801CA510_fdcdd44e
#define func_801CA510_Node func_801CA510_Node__func_801CA510_fdcdd44e
#define func_801CA510_Outer func_801CA510_Outer__func_801CA510_fdcdd44e
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;


struct func_801CA510_Node {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
};

struct func_801CA510_Inner {
    u8 pad0[0x30];
    struct func_801CA510_Node *unk30;
};

struct func_801CA510_Outer {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};

struct func_801CA510_Vec {
    f32 w;
    f32 z;
    f32 x;
    f32 y;
};

extern s32 D_801DA900[];

void func_801CA510(struct func_801CA510_Outer *arg0, struct func_801CA510_Inner **arg1) {
    struct func_801CA510_Vec d;
    u32 idx;

    idx = arg0->unkB0++ % 20U;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DA900[idx]);
    d.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    d.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    (*arg1)->unk30->unk12 = (s16)(func_8001EF38(d.x, d.z) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = func_8001EF38(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(d.x * d.x + d.z * d.z)) & 0x1FFF;
    if ((s32)arg0->unkB2 < (s32)arg0->unkB0) {
        func_80005700((s32)arg0);
    }
}
#undef D_801BBCD8
#undef D_801DA900
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CA510_Inner
#undef func_801CA510_Node
#undef func_801CA510_Outer
#define D_801DA900 D_801DA900__func_801CA510
#undef HZP
#undef HZQ
#undef EX_4
#undef EX_18
#undef EX_20
#undef EX_21
#undef EX_22
#undef EX_23
#undef EX_24
#undef EX_25
#undef EX_29
#undef EX_30
#undef EX_31
#undef EX_32
#undef EX_39
#undef EX_41
#undef EX_43
#undef EX_44
#undef EX_45
#undef EX_46
#undef EX_48
#undef EX_49
#undef EX_50
#undef EX_52
#undef EX_53
#undef EX_68
#undef EX_69
#undef EX_90
#undef EX_93
#undef EX_95
#undef EX_117
#undef EX_120
#undef EX_135
#undef EX_150
#undef EX_165
#undef EX_170
#undef EX_172
#undef EX_175
#undef EX_190
#undef EX_192
#undef EX_206
#undef EX_208
#undef EX_209
#undef EX_212
#undef EX_227
#undef EX_242
#undef EX_274
#undef EX_275
#undef EX_276
#undef EX_277
#undef EX_278
#undef EX_279
#undef EX_280
#undef EX_282
#undef EX_333
#undef EX_334
#undef EX_335
#undef EX_338
#undef EX_339
#undef EX_340
#undef EX_353
#undef EX_354
#undef EX_365
#undef EX_366
#undef EX_367
#undef EX_368
#undef EX_371
#undef EX_403
#undef EX_404
#undef EX_405
#undef EX_406
#undef EX_475
#undef EX_476
#undef EX_477
#undef EX_478
#undef EX_480
#undef EX_495
#undef EX_496
#undef EX_497
#undef EX_499
#undef EX_547
#undef EX_586
#undef EX_587
#undef EX_633
#undef EX_634
#undef EX_680
#undef EX_681
#undef EX_682
#undef EX_698
#undef EX_700
#undef EX_701
#undef EX_702
#undef EX_703
#undef EX_745
#undef EX_746
#undef EX_747
#undef EX_769
#undef EX_792
#undef EX_793
#undef EX_838
#undef EX_839
#undef EX_850
#undef EX_892
#undef EX_893
#undef EX_908
#undef LQ0
#undef LP0
#undef D_801DA900
#undef func_801CB450
#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter
#undef func_801CBC50_Inner
#undef func_801CBC50_Outer
#undef func_801CBFE8
#undef func_801CBFE8_StructArg
#define func_801CA510 func_801CA510__merge_frozen

#define D_801BBCD8 D_801BBCD8__func_801CA628

typedef struct func_801CA628_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CA628_Inner;
typedef struct func_801CA628_Outer {
    u8 pad[0x30];
    func_801CA628_Inner *unk30;
} func_801CA628_Outer;
typedef struct func_801CA628_Cam {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801CA628_Cam;
typedef struct func_801CA628_Root {
    u8 pad[0x2C];
    func_801CA628_Cam *unk2C;
} func_801CA628_Root;
extern func_801CA274_StructE *D_801BBCD8;
extern u8 D_801DA950[];
#define func_801CA8C4 func_801CA8C4__decl1681
extern u8 func_801CA8C4[];

void func_801CA628(func_801C7D0C_Struct *arg0, func_801CA628_Outer **arg1) {
    func_801CA628_Cam *c;
    f32 sp28;
    f32 sp24;

    func_80005E44((s32)arg0, D_801DA950);
    func_80006214((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = D_801D9908;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unkA0;
    (*arg1)->unk30->unk20 = arg0->unkA4;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    c = D_801BBCD8->unk2C;
    sp28 = c->unk3C - c->unk30;
    sp24 = c->unk44 - c->unk38;
    (*arg1)->unk30->unk12 = (s16)(func_8001EF38(sp28, sp24) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = func_8001EF38(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(sp28 * sp28 + sp24 * sp24)) & 0x1FFF;
    func_800058DC((s32)arg0, (void (*)(void))func_801CA8C4);
}
#undef func_801CA8C4
#undef D_801BBCD8

#define D_801DA960 D_801DA960__func_801CA8C4
#define func_801CB450 func_801CB450__func_801CA8C4
#define func_801CB450_StructArg func_801CB450_StructArg__func_801CA8C4
#define func_801CB450_StructInner func_801CB450_StructInner__func_801CA8C4
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801CA8C4
#define func_801CBC50_Inner func_801CBC50_Inner__func_801CA8C4
#define func_801CBC50_Outer func_801CBC50_Outer__func_801CA8C4
typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;
typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;
typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;
typedef struct func_801CBC50_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CBC50_Inner;
typedef struct func_801CBC50_Outer {
    u8 pad[0x30];
    func_801CBC50_Inner *unk30;
} func_801CBC50_Outer;
extern void func_801CB450(func_801CB450_StructArg *arg0, func_801CB450_StructOuter **arg1);
#define ZP(p,l) ZQ(p,l)
#define ZQ(p,l) p##_##l
#define D_801DD300 D_801DD300; void hhk770(func_801CB450, hhd770) int hhd770
#define func_801CB450_StructOuter ZP(zO, __LINE__)
#define zO_765 func_801CB450_StructOuter_t
#define zO_768 func_801CB450_StructOuter_t
#define zO_770 func_801CB450_StructOuter_t **arg1); {} extern void hhz770(func_801CB450_StructOuter_t
#define D_801DAA60 D_801DAA60[]; void hhk909(func_801CBFE8, hhd909) int hhd909
#define func_801CBC50_Outer ZP(zC, __LINE__)
#define zC_846 func_801CBC50_Outer_t
#define zC_849 func_801CBC50_Outer_t
#define zC_851 func_801CBC50_Outer_t
#define zC_909 func_801CBC50_Outer_t **arg1); {} extern void hhz909(func_801CBC50_Outer_t
#define func_801CA8C4 D_801CA8C4
#undef func_801CA8C4
#undef D_801DD300
#undef D_801DAA60
#undef func_801CB450_StructOuter
#undef func_801CBC50_Outer

extern s32 D_801DA960[];

#undef D_801DA960
#define D_801BBCD8 D_801BBCD8__func_801CA8C4_3108e17d
#define D_801DA960 D_801DA960__func_801CA8C4_3108e17d
#define func_801C7D0C_Struct func_801C7D0C_Struct__func_801CA8C4_3108e17d
#define func_801CA274_StructD func_801CA274_StructD__func_801CA8C4_3108e17d
#define func_801CA274_StructE func_801CA274_StructE__func_801CA8C4_3108e17d
#define func_801CA628_Inner func_801CA628_Inner__func_801CA8C4_3108e17d
#define func_801CA628_Outer func_801CA628_Outer__func_801CA8C4_3108e17d
#define EX_777 extern
#define EX_778 extern
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;
typedef struct func_801C7D0C_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C7D0C_Struct;
typedef struct func_801CA628_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CA628_Inner;
typedef struct func_801CA628_Outer {
    u8 pad[0x30];
    func_801CA628_Inner *unk30;
} func_801CA628_Outer;


extern s32 D_801DA960[];

void func_801CA8C4(func_801C7D0C_Struct *arg0, func_801CA628_Outer **arg1) {
    f32 dy;
    f32 dx;
    f32 dz;
    f32 length;
    u32 count;
    func_801CA274_StructD *cam;

    count = arg0->unkB0++ % 20U;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DA960[count]);
    cam = D_801BBCD8->unk2C;
    dx = cam->unk3C - cam->unk30;
    dz = cam->unk44 - cam->unk38;
    (*arg1)->unk30->unk12 = (s16)(func_8001EF38(dx, dz) + 0x1000) & 0x1FFF;
    length = func_8002FC20(dx * dx + dz * dz);
    dy = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = func_8001EF38(dy, length) & 0x1FFF;
    if ((s32)arg0->unkB2 < (s32)arg0->unkB0) {
        func_80005700((s32)arg0);
    }
}
#undef EX_777
#undef EX_778
#undef D_801BBCD8
#undef D_801DA960
#undef func_801C7D0C_Struct
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CA628_Inner
#undef func_801CA628_Outer
#define D_801DA960 D_801DA960__func_801CA8C4
#undef ZP
#undef ZQ
#undef zO_765
#undef zO_768
#undef zO_770
#undef zC_846
#undef zC_849
#undef zC_851
#undef zC_909
#undef D_801DA960
#undef func_801CB450
#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter
#undef func_801CBC50_Inner
#undef func_801CBC50_Outer

#define D_801BBCD8 D_801BBCD8__func_801CA9DC
#define func_801CAC78 func_801CAC78__func_801CA9DC

typedef struct func_801CA9DC_C {
    s16 unk0;
    u8 pad2[0xE];
    s16 unk10;
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
} func_801CA9DC_C;
typedef struct func_801CA9DC_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x24];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} func_801CA9DC_B;
typedef struct func_801CA9DC_A {
    u8 pad[0x30];
    func_801CA9DC_B *unk30;
} func_801CA9DC_A;
typedef struct func_801CA9DC_Struct {
    func_801CA9DC_A *unk0;
} func_801CA9DC_Struct;
typedef struct func_801CA9DC_P {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} func_801CA9DC_P;
typedef struct func_801CA9DC_V {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA9DC_V;
typedef struct func_801CA9DC_G {
    u8 pad[0x2C];
    func_801CA9DC_V *unk2C;
} func_801CA9DC_G;

extern func_801CA274_StructE *D_801BBCD8;
extern u8 D_801D9B60[];
extern u8 D_801DA9B0[];
extern void func_801CAC78();

#undef D_801BBCD8
#undef func_801CAC78
#define D_801BBCD8 D_801BBCD8__func_801CA9DC_df0987a8
#define func_801CA274_StructD func_801CA274_StructD__func_801CA9DC_df0987a8
#define func_801CA274_StructE func_801CA274_StructE__func_801CA9DC_df0987a8
#define func_801CA9DC_Struct func_801CA9DC_Struct__func_801CA9DC_df0987a8
#define func_801CAC78 func_801CAC78__func_801CA9DC_df0987a8
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;


typedef struct func_801CA9DC_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x24];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} func_801CA9DC_StructB;
typedef struct func_801CA9DC_StructA {
    u8 pad[0x30];
    func_801CA9DC_StructB *unk30;
} func_801CA9DC_StructA;
typedef struct func_801CA9DC_Struct {
    func_801CA9DC_StructA *unk0;
} func_801CA9DC_Struct;
typedef struct func_801CA9DC_StructP {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} func_801CA9DC_StructP;
typedef struct func_801CA9DC_StructDisplacement {
    f32 y;
    f32 z;
    f32 x;
} func_801CA9DC_StructDisplacement;
extern func_801CA274_StructE *D_801BBCD8;
extern void func_801CAC78();

void func_801CA9DC(func_801CA9DC_StructP *arg0, func_801CA9DC_Struct *arg1)
{
  s16 yaw;
  func_801CA9DC_StructDisplacement displacement;
  func_80005E44((s32) arg0, D_801DA9B0);
  func_80006214((s32) arg0);
  *((s32 *) (((u8 *) arg1->unk0->unk30) + 0x30)) = 0;
  *((s32 *) (((u8 *) arg1->unk0->unk30) + 0x28)) = (s32) D_801D9B60;
  *((s16 *) arg1->unk0->unk30) = 0;
  *((s16 *) (((u8 *) arg1->unk0->unk30) + 0x2C)) = 0;
  func_8012CF8C(arg0, ((u8 *) arg1->unk0->unk30) + 0x40, 0x471, 0);
  arg1->unk0->unk30->unk4 = arg0->unk90;
  arg1->unk0->unk30->unk8 = arg0->unk94;
  arg1->unk0->unk30->unkC = arg0->unk98;
  arg1->unk0->unk30->unk18 = arg0->unk9C;
  arg1->unk0->unk30->unk1C = arg0->unkA0;
  arg1->unk0->unk30->unk20 = arg0->unkA4;
  displacement.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
  displacement.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
  yaw = func_8001EF38(displacement.x, displacement.z);
  *((s16 *) (((u8 *) arg1->unk0->unk30) + 0x12)) = (yaw + 0x1000) & 0x1FFF;
  *((s16 *) (((u8 *) arg1->unk0->unk30) + 0x10)) = func_8001EF38((displacement.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34), func_8002FC20((displacement.x * displacement.x) + (displacement.z * displacement.z))) & 0x1FFF;
  *((s32 *) (((u8 *) arg1->unk0->unk30) + 0x24)) |= 0x300;
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0xFF;
  arg1->unk0->unk30->unk4A = 0xFF;
  arg1->unk0->unk30->unk4B = (u32) (arg0->unkA8 * 255.0f);
  arg1->unk0->unk30->unk4C = 0xFF;
  arg1->unk0->unk30->unk4D = 0xFF;
  arg1->unk0->unk30->unk4E = 0xFF;
  arg1->unk0->unk30->unk4F = 0xFF;
  func_800058DC((s32) arg0, (void (*)(void)) func_801CAC78);
}
#undef D_801BBCD8
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CA9DC_Struct
#undef func_801CAC78
#define D_801BBCD8 D_801BBCD8__func_801CA9DC
#define func_801CAC78 func_801CAC78__func_801CA9DC
#undef D_801BBCD8
#undef func_801CAC78


typedef struct func_801CAC78_Obj {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} func_801CAC78_Obj;
typedef struct func_801CAC78_Sub {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CAC78_Sub;
typedef struct func_801CAC78_Hold {
    u8 pad[0x30];
    func_801CAC78_Sub *unk30;
} func_801CAC78_Hold;
extern s32 D_801DA9C0[];

#define D_801BBCD8 D_801BBCD8__func_801CAC78
#define func_801CA274_StructD func_801CA274_StructD__func_801CAC78
#define func_801CA274_StructE func_801CA274_StructE__func_801CAC78
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;


typedef struct func_801CAC78_StructObj {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} func_801CAC78_StructObj;

typedef struct func_801CAC78_StructSub {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CAC78_StructSub;

typedef struct func_801CAC78_StructHold {
    u8 pad[0x30];
    func_801CAC78_StructSub *unk30;
} func_801CAC78_StructHold;

typedef struct func_801CAC78_StructDelta {
    f32 z;
    f32 x;
    f32 y;
    f32 horizontal;
} func_801CAC78_StructDelta;


void func_801CAC78(func_801CAC78_StructObj *arg0, func_801CAC78_StructHold **arg1)
{
    func_801CAC78_StructDelta delta;
    f32 r;
    s16 yaw;
    u32 phase;

    r = ((f32) ((u32) arg0->unkB0)) / ((f32) ((u32) arg0->unkB2));
    phase = (u32) (8.0f * r);
    func_8012CF8C(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x471, D_801DA9C0[phase & 7]);
    delta.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    delta.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    yaw = func_8001EF38(delta.x, delta.z);
    (*arg1)->unk30->unk12 = (yaw + 0x1000) & 0x1FFF;
    delta.horizontal = func_8002FC20((delta.x * delta.x) + (delta.z * delta.z));
    delta.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = func_8001EF38(delta.y, delta.horizontal) & 0x1FFF;
    arg0->unkB0++;
    if (arg0->unkB0 >= arg0->unkB2) {
        func_80005700((s32) arg0);
    }
}
#undef D_801BBCD8
#undef func_801CA274_StructD
#undef func_801CA274_StructE


extern u8 D_801D9F00[];
extern u8 D_801DA9E0[];

extern u8 func_801CB048[];

#undef func_801CB048


#define D_801BBCD8 D_801BBCD8__func_801CAE5C
#define D_801DD2F8 D_801DD2F8__func_801CAE5C
#define func_801C7D0C_Struct func_801C7D0C_Struct__func_801CAE5C
#define func_801CA274_StructD func_801CA274_StructD__func_801CAE5C
#define func_801CA274_StructE func_801CA274_StructE__func_801CAE5C
#define func_801CA628_Inner func_801CA628_Inner__func_801CAE5C
#define func_801CA628_Outer func_801CA628_Outer__func_801CAE5C
#define func_801CB048 func_801CB048__func_801CAE5C
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;
typedef struct func_801C7D0C_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C7D0C_Struct;
typedef struct func_801CA628_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CA628_Inner;
typedef struct func_801CA628_Outer {
    u8 pad[0x30];
    func_801CA628_Inner *unk30;
} func_801CA628_Outer;
void func_801CB048(func_801C7D0C_Struct *arg0, func_801CA628_Outer **arg1);


extern f32 D_801DD2F8;

void func_801CAE5C(func_801C7D0C_Struct *arg0, func_801CA628_Outer **arg1)
{
  f32 k;
  f32 dx;
  f32 dz;
  func_80005E44((s32) arg0, D_801DA9E0);
  func_80006214((s32) arg0);
  func_8012C89C(arg0, 0, 0x373, 1);
  k = (0.009999999776482582f);
  (*arg1)->unk30->unk30 = ((s32) D_801D9F00) | 0x40000000;
  (*arg1)->unk30->unk4 = arg0->unk90;
  (*arg1)->unk30->unk8 = arg0->unkA0;
  (*arg1)->unk30->unkC = arg0->unk94;
  (*arg1)->unk30->unk18 = k;
  (*arg1)->unk30->unk1C = k;
  (*arg1)->unk30->unk20 = k;
  (*arg1)->unk30->unk24 |= 0x300;
  (*arg1)->unk30->unk48 = 0xFF;
  (*arg1)->unk30->unk49 = 0xFF;
  (*arg1)->unk30->unk4A = 0x64;
  (*arg1)->unk30->unk4B = 0x7F;
  (*arg1)->unk30->unk4C = 0xFF;
  (*arg1)->unk30->unk4D = 0x46;
  (*arg1)->unk30->unk4E = 0;
  (*arg1)->unk30->unk4F = 0xFF;
  dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
  dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
  (*arg1)->unk30->unk12 = (((((((((((((func_8001EF38(dx, dz) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) + 0x1000) & 0x1FFF;
  (*arg1)->unk30->unk10 = func_8001EF38(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20((dx * dx) + (dz * dz))) & 0x1FFF;
  func_800058DC((s32) arg0, (void (*)(void)) func_801CB048);
}
#undef D_801BBCD8
#undef D_801DD2F8
#undef func_801C7D0C_Struct
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CA628_Inner
#undef func_801CA628_Outer
#undef func_801CB048
#define func_801CB048 func_801CB048__merge_frozen

#undef func_801CB048
#define D_801BBCD8 D_801BBCD8__func_801CB048
#define func_801C7D0C_Struct func_801C7D0C_Struct__func_801CB048
#define func_801CA274_StructD func_801CA274_StructD__func_801CB048
#define func_801CA274_StructE func_801CA274_StructE__func_801CB048
#define func_801CA628_Inner func_801CA628_Inner__func_801CB048
#define func_801CA628_Outer func_801CA628_Outer__func_801CB048
#define EX_759 extern
#define EX_760 extern
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;
typedef struct func_801C7D0C_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C7D0C_Struct;
typedef struct func_801CA628_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CA628_Inner;
typedef struct func_801CA628_Outer {
    u8 pad[0x30];
    func_801CA628_Inner *unk30;
} func_801CA628_Outer;


void func_801CB048(func_801C7D0C_Struct *arg0, func_801CA628_Outer **arg1)
{
    u32 count;
    f32 gravity;
    f32 velocity;
    f32 ratio;
    f32 x0;
    f32 x1;
    f32 z0;
    f32 z1;
    f32 y;
    f32 dx;
    f32 dz;
    f32 dist;
    s16 ang;

    velocity = arg0->unkA4;
    gravity = arg0->unkA8;
    count = arg0->unkB0;
    ratio = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    x0 = arg0->unk90;
    x1 = arg0->unk98;
    z0 = arg0->unk94;
    z1 = arg0->unk9C;
    y = arg0->unkA0;
    (*arg1)->unk30->unk4 = x0 + (x1 - x0) * ratio;
    (*arg1)->unk30->unkC = z0 + (z1 - z0) * ratio;
    (*arg1)->unk30->unk8 = (f32)count * velocity + y - 0.5f * (gravity * (f32)(count * count));
    dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    ang = func_8001EF38(dx, dz);
    (*arg1)->unk30->unk12 = (ang + 0x1000) & 0x1FFF;
    dist = func_8002FC20(dx * dx + dz * dz);
    (*arg1)->unk30->unk10 = func_8001EF38(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, dist) & 0x1FFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB2 < arg0->unkB0) {
        func_80005700((s32)arg0);
    }
}
#undef EX_759
#undef EX_760
#undef D_801BBCD8
#undef func_801C7D0C_Struct
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CA628_Inner
#undef func_801CA628_Outer
#define func_801CB048 func_801CB048__merge_frozen

#define func_801CB450 func_801CB450__func_801CB22C

typedef struct func_801CB22C_StructB {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CB22C_StructB;

typedef struct func_801CB22C_StructA {
    u8 pad[0x30];
    func_801CB22C_StructB *unk30;
} func_801CB22C_StructA;

typedef struct func_801CB22C_StructP {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} func_801CB22C_StructP;

extern u8 D_801DA9F0[];

extern u8 func_801CB450[];

void func_801CB22C(func_801CB22C_StructP *arg0, func_801CB22C_StructA **arg1) {
    f32 k;

    func_80005E44((s32)arg0, D_801DA9F0);
    func_80006214((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = D_801D9B60;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (*arg1)->unk30->unk40, 0x372, 0);
    k = 0.0500000007f;
    (*arg1)->unk30->unk4 =arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C * k;
    (*arg1)->unk30->unk1C = arg0->unkA0 * k;
    (*arg1)->unk30->unk20 = arg0->unkA4 * k;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    func_800058DC((s32)arg0, (void (*)(void))func_801CB450);
}
#undef func_801CB450


typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;

typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;

typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;

#define func_801CB450_StructArg func_801CB450_StructArg__func_801CB450
#define func_801CB450_StructInner func_801CB450_StructInner__func_801CB450
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801CB450

typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;

typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;

typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;

#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter
#define func_801CB450_StructArg func_801CB450_StructArg__func_801CB450_6b5d2b76
#define func_801CB450_StructInner func_801CB450_StructInner__func_801CB450_6b5d2b76
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801CB450_6b5d2b76


typedef struct func_801CB450_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801CB450_StructArg;

typedef struct func_801CB450_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} func_801CB450_StructInner;

typedef struct func_801CB450_StructOuter {
    u8 pad[0x30];
    func_801CB450_StructInner *unk30;
} func_801CB450_StructOuter;

void func_801CB450(func_801CB450_StructArg *arg0, func_801CB450_StructOuter **arg1) {
    f32 ratio;

    ratio = (f32)(u32)arg0->unkB0 / (f32)(u32)arg0->unkB2;
    (*arg1)->unk30->unk8 += arg0->unkAC * (((-0.800000012f) * ratio) + 1.0f);
    (*arg1)->unk30->unk4B = (u32)((-255.0f * ratio) + 255.0f);
    (*arg1)->unk30->unk10 += 0x71;
    (*arg1)->unk30->unk12 += 0x71;
    (*arg1)->unk30->unk14 += 0x71;
    if (arg0->unkB0++ > arg0->unkB2) {
        func_80005700((s32)arg0);
    }
}
#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter
#define func_801CB450_StructArg func_801CB450_StructArg__func_801CB450
#define func_801CB450_StructInner func_801CB450_StructInner__func_801CB450
#define func_801CB450_StructOuter func_801CB450_StructOuter__func_801CB450
#undef func_801CB450_StructArg
#undef func_801CB450_StructInner
#undef func_801CB450_StructOuter

#define D_801D9C10 D_801D9C10__func_801CB5E4
#define D_801DAA00 D_801DAA00__func_801CB5E4
#define func_801CB85C func_801CB85C__func_801CB5E4
#define func_801CB85C_Inner func_801CB85C_Inner__func_801CB5E4
#define func_801CB85C_Obj func_801CB85C_Obj__func_801CB5E4
#define func_801CB85C_Struct func_801CB85C_Struct__func_801CB5E4
typedef struct func_801CB85C_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x8];
    f32 unk1C;
    u8 pad3[0x2B];
    u8 unk4B;
} func_801CB85C_Inner;
typedef struct func_801CB85C_Obj {
    u8 pad[0x30];
    func_801CB85C_Inner *unk30;
} func_801CB85C_Obj;
typedef struct func_801CB85C_Struct {
    u8 pad[0xA0];
    f32 unkA0;
    u8 pad2[4];
    f32 unkA8;
    u8 pad3[4];
    u16 unkB0;
    u16 unkB2;
} func_801CB85C_Struct;
extern void func_801CB85C(func_801CB85C_Struct *arg0, func_801CB85C_Obj **arg1);

typedef struct func_801CB5E4_StructB {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CB5E4_StructB;

typedef struct func_801CB5E4_StructA {
    u8 pad[0x30];
    func_801CB5E4_StructB *unk30;
} func_801CB5E4_StructA;

typedef struct func_801CB5E4_StructP {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} func_801CB5E4_StructP;

extern u8 D_801D9C10[];
extern u8 D_801DAA00[];

void func_801CB5E4(func_801CB5E4_StructP *arg0, func_801CB5E4_StructA **arg1) {
    f32 k;
    f32 x;
    f32 y;
    f32 z;

    func_80005E44((s32)arg0, D_801DAA00);
    func_80006214((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = D_801D9C10;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (*arg1)->unk30->unk40, 0x372, 0);
    k = 0.0500000007f;
    (*arg1)->unk30->unk4 =arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C * k;
    (*arg1)->unk30->unk1C = arg0->unkA0 * k;
    (*arg1)->unk30->unk20 = arg0->unkA4 * k;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    x = arg0->unk90 - D_801E0650[0];
    y = arg0->unk94 - D_801E0650[1];
    z = arg0->unk98 - D_801E0650[2];
    arg0->unkA8 = func_8002FC20(x * x + y * y + z * z) / D_801DA6EC;
    func_800058DC((s32)arg0, (void (*)(void))func_801CB85C);
}
#undef D_801D9C10
#undef D_801DAA00
#undef func_801CB85C
#undef func_801CB85C_Inner
#undef func_801CB85C_Obj
#undef func_801CB85C_Struct


typedef struct func_801CB85C_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x8];
    f32 unk1C;
    u8 pad3[0x2B];
    u8 unk4B;
} func_801CB85C_Inner;
typedef struct func_801CB85C_Obj {
    u8 pad[0x30];
    func_801CB85C_Inner *unk30;
} func_801CB85C_Obj;
typedef struct func_801CB85C_Struct {
    u8 pad[0xA0];
    f32 unkA0;
    u8 pad2[4];
    f32 unkA8;
    u8 pad3[4];
    u16 unkB0;
    u16 unkB2;
} func_801CB85C_Struct;

extern void D_80005700(func_801CB85C_Struct *, s32, func_801CB85C_Obj **);

void func_801CB85C(func_801CB85C_Struct *arg0, func_801CB85C_Obj **arg1) {
    f32 t;
    func_801CA628_Cam *c;
    s32 cond;

    t = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    t /= arg0->unkA8;
    (*arg1)->unk30->unk4B = (u32)(-255.0f * t + 255.0f);
    c = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk12 = ((s16)func_8001EF38(c->unk3C - c->unk30, c->unk44 - c->unk38) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk1C = arg0->unkA0 * 0.0500000007f * 300.0f * t;
    cond = (s32)(arg0->unkA8 * (f32)arg0->unkB2) < arg0->unkB0++;
    if (cond) {
        D_80005700(arg0, cond, arg1);
    }
}

#define func_801CBC50 func_801CBC50__func_801CBA44

typedef struct func_801CBA44_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801CBA44_Inner;

typedef struct func_801CBA44_Outer {
    u8 pad[0x30];
    func_801CBA44_Inner *unk30;
} func_801CBA44_Outer;

typedef struct func_801CBA44_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
} func_801CBA44_Arg;

extern u8 D_801DAA10[];
extern void func_801CBC50();

void func_801CBA44(func_801CBA44_Arg *arg0, func_801CBA44_Outer **arg1) {
    func_80005E44((s32)arg0, D_801DAA10);
    func_80006214((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = (s32)D_801D9908;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x472, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0x7F;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0x7F;
    (*arg1)->unk30->unk30 = 0;
    func_800058DC((s32)arg0, func_801CBC50);
}
#undef func_801CBC50


typedef struct func_801CBC50_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CBC50_Inner;
typedef struct func_801CBC50_Outer {
    u8 pad[0x30];
    func_801CBC50_Inner *unk30;
} func_801CBC50_Outer;
extern s32 D_801DAA20[];

#define D_801BBCD8 D_801BBCD8__func_801CBC50
#define func_801C7D0C_Struct func_801C7D0C_Struct__func_801CBC50
#define func_801CA274_StructD func_801CA274_StructD__func_801CBC50
#define func_801CA274_StructE func_801CA274_StructE__func_801CBC50
#define func_801CBC50_Inner func_801CBC50_Inner__func_801CBC50
#define func_801CBC50_Outer func_801CBC50_Outer__func_801CBC50
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;
typedef struct func_801C7D0C_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} func_801C7D0C_Struct;
typedef struct func_801CBC50_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CBC50_Inner;
typedef struct func_801CBC50_Outer {
    u8 pad[0x30];
    func_801CBC50_Inner *unk30;
} func_801CBC50_Outer;



typedef struct func_801CBC50_StructDelta {
    f32 z;
    f32 x;
    f32 y;
    f32 horizontalDistance;
} func_801CBC50_StructDelta;

void func_801CBC50(func_801C7D0C_Struct *arg0, func_801CBC50_Outer **arg1)
{
    func_801CBC50_StructDelta delta;
    func_801CA274_StructD *camera;
    f32 r;

    r = ((f32) ((u32) arg0->unkB0)) / ((f32) ((u32) arg0->unkB2));
    func_8012CF8C(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x472, D_801DAA20[((u32) (12.0f * r)) % 12U]);
    camera = D_801BBCD8->unk2C;
    delta.x = camera->unk3C - camera->unk30;
    delta.z = camera->unk44 - camera->unk38;
    (*arg1)->unk30->unk12 = ((s16) func_8001EF38(delta.x, delta.z) + 0x1000) & 0x1FFF;
    delta.horizontalDistance = func_8002FC20((delta.x * delta.x) + (delta.z * delta.z));
    delta.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = func_8001EF38(delta.y, delta.horizontalDistance) & 0x1FFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB0 >= arg0->unkB2) {
        func_80005700((s32) arg0);
    }
}
#undef D_801BBCD8
#undef func_801C7D0C_Struct
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CBC50_Inner
#undef func_801CBC50_Outer


struct func_801CBE3C_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct func_801CBE3C_Outer {
    u8 pad[0x30];
    struct func_801CBE3C_Inner *unk30;
};
struct func_801CBE3C_Arg {
    u8 pad[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
};
extern u8 D_801DAA50[];
#define func_801CBFE8 func_801CBFE8__decl2313
extern u8 func_801CBFE8[];

void func_801CBE3C(struct func_801CBE3C_Arg *arg0, struct func_801CBE3C_Outer **arg1) {
    func_80005E44((s32)arg0, D_801DAA50);
    func_80006214((s32)arg0);
    *(u32 *)((u8 *)(*arg1)->unk30 + 0x30) = 0;
    (*arg1)->unk30->unk28 = D_801D9908;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = arg0->unkA0;
    (*arg1)->unk30->unk1C = arg0->unkA4;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0x78;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF4;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    func_800058DC((s32)arg0, (void (*)(void))func_801CBFE8);
}
#undef func_801CBFE8

#define D_801DAA60 D_801DAA60__func_801CBFE8
#define func_801CA274_StructD func_801CA274_StructD__func_801CBFE8
#define func_801CBC50_Inner func_801CBC50_Inner__func_801CBFE8
#define func_801CBC50_Outer func_801CBC50_Outer__func_801CBFE8
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
#define func_801CB450 LP(fB, __LINE__)
#define func_801CBFE8 func_801CBFE8_decl
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CBC50_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CBC50_Inner;
typedef struct func_801CBC50_Outer {
    u8 pad[0x30];
    func_801CBC50_Inner *unk30;
} func_801CBC50_Outer;
#undef func_801CB450
#undef func_801CBFE8

typedef struct func_801CBFE8_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} func_801CBFE8_StructArg;

extern s32 D_801DAA60[];

#undef D_801DAA60
#undef LP
#undef LQ
#undef func_801CA274_StructD
#undef func_801CBC50_Inner
#undef func_801CBC50_Outer
#define D_801BBCD8 D_801BBCD8__func_801CBFE8_c24ceaca
#define D_801DAA60 D_801DAA60__func_801CBFE8_c24ceaca
#define func_801CA274_StructD func_801CA274_StructD__func_801CBFE8_c24ceaca
#define func_801CA274_StructE func_801CA274_StructE__func_801CBFE8_c24ceaca
#define func_801CBC50_Inner func_801CBC50_Inner__func_801CBFE8_c24ceaca
#define func_801CBC50_Outer func_801CBC50_Outer__func_801CBFE8_c24ceaca
#define func_801CBFE8_StructArg func_801CBFE8_StructArg__func_801CBFE8_c24ceaca
#define EX_776 extern
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
typedef struct func_801CA274_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801CA274_StructD;
typedef struct func_801CA274_StructE {
    u8 pad[0x2C];
    func_801CA274_StructD *unk2C;
} func_801CA274_StructE;
extern struct func_801CA274_StructE *D_801BBCD8;
typedef struct func_801CBC50_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} func_801CBC50_Inner;
typedef struct func_801CBC50_Outer {
    u8 pad[0x30];
    func_801CBC50_Inner *unk30;
} func_801CBC50_Outer;


typedef struct func_801CBFE8_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} func_801CBFE8_StructArg;

extern s32 D_801DAA60[];

void func_801CBFE8(func_801CBFE8_StructArg *arg0, func_801CBC50_Outer **arg1) {
    s16 yaw;
    f32 dx;
    f32 dz;
    f32 dist;
    u32 index;
    func_801CA274_StructD *temp;

    index = (u32)(((f32)(u32)arg0->unkA8 / (f32)(u32)arg0->unkAA) * 20.0f) % 20U;
    func_8012CF8C(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DAA60[index]);
    dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    yaw = func_8001EF38(dx, dz) + 0x1000;
    (*arg1)->unk30->unk12 = yaw & 0x1FFF;
    dist = func_8002FC20(dx * dx + dz * dz);
    temp = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = func_8001EF38(temp->unk40 - temp->unk34, dist) & 0x1FFF;
    arg0->unkA8++;
    if (arg0->unkA8 >= (s32)arg0->unkAA) {
        if (arg0->unk90 != 0) {
            func_80005700((s32)arg0);
        } else {
            arg0->unkA8 = 0;
        }
    }
    if (D_801DA718 != 0) {
        func_80005700((s32)arg0);
    }
}
#undef EX_776
#undef LP
#undef LQ
#undef D_801BBCD8
#undef D_801DAA60
#undef func_801CA274_StructD
#undef func_801CA274_StructE
#undef func_801CBC50_Inner
#undef func_801CBC50_Outer
#undef func_801CBFE8_StructArg
#define D_801DAA60 D_801DAA60__func_801CBFE8
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
#define func_801CA274_StructD func_801CA274_StructD__func_801CBFE8
#define func_801CBC50_Inner func_801CBC50_Inner__func_801CBFE8
#define func_801CBC50_Outer func_801CBC50_Outer__func_801CBFE8
#undef LP
#undef LQ
#undef D_801DAA60
#undef func_801CA274_StructD
#undef func_801CBC50_Inner
#undef func_801CBC50_Outer


#undef func_801CA510

#undef func_801CB048
/* Readonly constants retained after the last ASM donor became C. */
/* Readonly constants retained after the last ASM donor became C. */

static const unsigned char rodata_801C78C0[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01,
    0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x03,
    0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x05,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x05,
    0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
};
/* hh-owned-pool func_801C83BC 801DD2C8 801DD2CC */
/* hh-owned-pool func_801C851C 801DD2CC 801DD2D0 */
/* hh-owned-pool func_801C8D28 801DD2D0 801DD2DC */
/* hh-owned-pool func_801C98B0 801DD2DC 801DD2E0 */
/* hh-owned-pool func_801C9E80 801DD2E0 801DD2F8 */
/* hh-owned-pool func_801CAE5C 801DD2F8 801DD2FC */
/* hh-owned-pool func_801CB22C 801DD2FC 801DD300 */
/* hh-owned-pool func_801CB450 801DD300 801DD304 */
/* hh-owned-pool func_801CB5E4 801DD304 801DD308 */
/* hh-owned-pool func_801CB85C 801DD308 801DD30C */
