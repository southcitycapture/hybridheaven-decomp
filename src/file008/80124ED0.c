#include "common.h"

#define D_8017DD7C D_8017DD7C__func_80124ED0
#define D_801BBBF0 D_801BBBF0__func_80124ED0
#define D_801BBC1C D_801BBC1C__func_80124ED0
#define func_80125808 func_80125808__func_80124ED0
#define func_801276CC func_801276CC__func_80124ED0
extern u8 D_801BBBF0[];
u16 func_80125808(u16 arg0);
void func_801276CC(s32 arg0);


extern u16 D_801BBC1C;
extern u8 D_8017DD7C[];

void func_80124ED0(s32 arg0)
{
    switch (D_801BBC1C) {
    case 9:
        func_80125808(0x18);
        func_80125808(0x73);
        break;
    case 1:
    case 2:
    case 3:
    case 7:
    case 8:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
        func_80125808(0x8F);
        func_80125808(0x7E);
        func_80125808(0x76);
        func_80125808(0x73);
        break;
    case 16:
        func_80125808(0x8F);
        func_80125808(0xF8);
        func_80125808(0x104);
        func_80125808(0xF4);
        func_80125808(0x7E);
        break;
    case 200:
        func_80125808(0x73);
        break;
    case 17:
        func_80125808(0x131);
        func_80125808(0x10E);
        break;
    default:
        func_80125808(0xBF);
        func_80125808(0x76);
        func_80125808(0x1EE);
        func_80125808(0x1EF);
        func_80125808(0x131);
        func_80125808(0xC3);
        func_80125808(0xC4);
        func_80125808(0x10E);
        func_80125808(0x73);
        func_80125808(0xE0);
        func_80125808(0xC0);
        func_80125808(0x7C);
        func_80125808(0x74);
        func_80125808(0xCC);
        func_80125808(0x126);
        func_80125808(0x1AE);
        if (*(u16 *)(D_801BBBF0 + 0x2C) == 10) {
            if (*(u16 *)(D_8017DD7C + 0x10) == 0) {
                *(u16 *)(D_8017DD7C + 0x10) = 0x29;
            }
            func_801276CC(*(u16 *)(D_8017DD7C + 0x10));
            if (*(u16 *)(D_8017DD7C + 0x12) == 0) {
                *(u16 *)(D_8017DD7C + 0x12) = 0x11C;
            }
            func_801276CC(*(u16 *)(D_8017DD7C + 0x12));
        } else {
            switch (D_801BBBF0[0xF7]) {
            case 0:
                if (D_801BBBF0[0xF4] != 0) {
                    func_801276CC(0x11C);
                } else {
                    func_801276CC(0x29);
                }
                break;
            case 1:
                if (D_801BBBF0[0xF4] != 0) {
                    func_801276CC(0x11B);
                } else {
                    func_801276CC(0x2C);
                }
                break;
            case 2:
                if (D_801BBBF0[0xF4] != 0) {
                    func_801276CC(0x2D);
                } else {
                    func_801276CC(0x2D);
                }
                break;
            case 3:
                if (D_801BBBF0[0xF4] != 0) {
                    func_801276CC(0x50);
                } else {
                    func_801276CC(0x50);
                }
                break;
            }
        }
        break;
    }
}
#undef D_8017DD7C
#undef D_801BBBF0
#undef D_801BBC1C
#undef func_80125808
#undef func_801276CC



#define D_80175940 D_80175940__func_801251BC
#define D_801BBBF0 D_801BBBF0__func_801251BC
#define D_801BBBF4 D_801BBBF4__func_801251BC
#define func_800044BC func_800044BC__func_801251BC
#define func_80126930 func_80126930__func_801251BC
#define func_801BF1A0 func_801BF1A0__func_801251BC
extern u8 D_801BBBF0[];
typedef struct T_D_801BBBF0 { /* size >= 0x1154; compacted: the 1 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x1126];
} T_D_801BBBF0;
s32 func_80126930(s32 arg0);
extern s32 func_800044BC(s32);
extern void func_801BF1A0(void);
extern void (*D_80089470)(void);
extern u16 D_80175940[];
extern u16 D_801BBBF4;

void func_801251BC(u16 arg0)
{

    D_80089470 = func_801BF1A0;
    ((T_D_801BBBF0 *)D_801BBBF0)->unk2C = D_80175940[arg0];
    switch (((T_D_801BBBF0 *)D_801BBBF0)->unk2C) {
    case 1: case 2: case 3: case 7: case 8:
        func_800044BC(9);
        func_800044BC(10);
        break;
    case 9: case 16: case 17:
        func_800044BC(24);
        break;
    case 5: case 6: case 10: case 11: case 15:
        func_800044BC(9);
        func_800044BC(10);
        func_800044BC(11);
        switch (D_801BBBF4 / 10) {
        case 14: case 15: case 16: case 17: case 18: case 21:
            func_800044BC(12);
            break;
        }
        break;
    case 100: func_800044BC(25); func_800044BC(26); break;
    case 101: func_800044BC(25); func_800044BC(27); break;
    case 102: func_800044BC(25); func_800044BC(28); break;
    case 103: func_800044BC(25); func_800044BC(29); break;
    case 104: func_800044BC(25); func_800044BC(30); break;
    case 105: func_800044BC(25); func_800044BC(31); break;
    case 106: func_800044BC(25); func_800044BC(32); break;
    case 107: func_800044BC(25); func_800044BC(33); break;
    case 108: func_800044BC(25); func_800044BC(34); break;
    case 109: func_800044BC(25); func_800044BC(35); break;
    case 110: func_800044BC(25); func_800044BC(36); break;
    case 111: func_800044BC(25); func_800044BC(37); break;
    case 112: func_800044BC(25); func_800044BC(38); break;
    case 113: func_800044BC(25); func_800044BC(39); break;
    case 114: func_800044BC(25); func_800044BC(40); break;
    case 115: func_800044BC(25); func_800044BC(41); break;
    case 116: func_800044BC(25); func_800044BC(42); break;
    case 117: func_800044BC(25); func_800044BC(43); break;
    case 118: func_800044BC(25); func_800044BC(44); break;
    case 119: func_800044BC(25); func_800044BC(45); break;
    case 120: func_800044BC(25); func_800044BC(46); break;
    case 121: func_800044BC(25); func_800044BC(47); break;
    case 122: func_800044BC(25); func_800044BC(48); break;
    case 123: func_800044BC(25); func_800044BC(49); break;
    case 124: func_800044BC(25); func_800044BC(50); break;
    case 125: func_800044BC(25); func_800044BC(51); break;
    case 126: func_800044BC(25); func_800044BC(52); break;
    case 127: func_800044BC(25); func_800044BC(53); break;
    case 200:
        func_800044BC(9);
        func_800044BC(10);
        func_800044BC(11);
        func_800044BC(54);
        break;
    default:
        func_80126930(0);
        func_800044BC(9);
        func_800044BC(10);
        func_800044BC(11);
        switch (D_801BBBF4 / 10U) {
        case 0: func_800044BC(13); break;
        case 1: func_800044BC(14); break;
        case 2: func_800044BC(15); break;
        case 3: func_800044BC(16); break;
        case 4: func_800044BC(17); break;
        case 5: func_800044BC(18); break;
        case 6: func_800044BC(19); break;
        case 7: func_800044BC(20); break;
        case 8: func_800044BC(21); break;
        case 9: func_800044BC(22); break;
        case 10: func_800044BC(23); break;
        }
        break;
    }
}
#undef D_80175940
#undef D_801BBBF0
#undef D_801BBBF4
#undef func_800044BC
#undef func_80126930
#undef func_801BF1A0



#define D_801BBC1C D_801BBC1C__func_801256C4
#define func_80004484 func_80004484__func_801256C4
#define func_80016E40 func_80016E40__func_801256C4


extern u16 D_801BBC1C;
extern s32 func_80016E40(s32);
extern void func_80004484(s32);

s32 func_801256C4(void) {
    switch (D_801BBC1C) {
    case 0x64: case 0x65: case 0x66: case 0x67: case 0x68: case 0x69: case 0x6A:
    case 0x6B: case 0x6C: case 0x6D: case 0x6E: case 0x6F: case 0x70: case 0x71:
    case 0x72: case 0x73: case 0x74: case 0x75: case 0x76: case 0x77: case 0x78:
    case 0x79: case 0x7A: case 0x7B: case 0x7C: case 0x7D: case 0x7E: case 0x7F:
        func_80016E40(0x4000);
        func_80004484(0x64);
        break;
    case 0x4: case 0x5: case 0xA: case 0xB: case 0xF: case 0x11:
        func_80016E40(0x1A000);
        func_80004484(0x38);
        break;
    default:
        return 0;
    }
    return 1;
}
#undef D_801BBC1C
#undef func_80004484
#undef func_80016E40


typedef struct func_80125774_Struct {
    u8 pad0[0x42A0];
    u8 unk42A0;
    u8 pad1[3];
    s32 unk42A4;
    s32 unk42A8;
    u8 unk42AC;
    u8 unk42AD;
    u8 pad2[2];
    s32 unk42B0;
    s32 unk42B4;
    s32 unk42B8;
    s32 unk42BC;
    u8 unk42C0;
    u8 unk42C1;
    u8 pad3[2];
    s32 unk42C4;
    u8 unk42C8;
    u8 pad4[3];
    s32 unk42CC;
    u8 pad5[0x42EC - 0x42D0];
    u8 unk42EC;
} func_80125774_Struct;

extern func_80125774_Struct D_800892B0;

s32 func_80125774(s32 arg0) {
    if (D_800892B0.unk42A0 != 0) {
        return 0;
    }
    D_800892B0.unk42A0 = 1;
    D_800892B0.unk42A4 = 0;
    D_800892B0.unk42A8 = 0;
    D_800892B0.unk42AD = 0;
    D_800892B0.unk42B0 = 0;
    D_800892B0.unk42B4 = 0;
    D_800892B0.unk42B8 = 0;
    D_800892B0.unk42BC = 0;
    D_800892B0.unk42C4 = 0;
    D_800892B0.unk42CC = arg0;
    D_800892B0.unk42AC = 0;
    D_800892B0.unk42EC = 0;
    D_800892B0.unk42C1 = 0;
    D_800892B0.unk42C0 = 0;
    D_800892B0.unk42C8 = 0;
    return 1;
}


extern u8 D_8008D54C[];

void func_801257DC(void) {
    D_8008D54C[4] = 0;
    func_80125774(0);
    D_8008D54C[4] = 0;
}


extern s32 func_800044FC(u16);
extern s32 func_80004560(u16);
extern s32 func_800045E8(u16);
extern s32 func_80004ADC(u16, s32);
extern s32 func_80004BB0(u16, s32);
extern s32 func_80017064(u16);

u16 func_80125808(u16 arg0)
{
    u16 *id = &arg0;

    if (D_800892B0.unk42A0 != 0) {
        if (*id == 0) {
            return 1;
        }
        if (*id >= 0x271) {
            return 0;
        }
        if (D_800892B0.unk42C0 == 0) {
            if (func_80017064(*id) != -1) {
                return 2;
            }
            D_800892B0.unk42A8 = 0;
            D_800892B0.unk42C0 = 1;
        }
        if (D_800892B0.unk42C0 == 1) {
            if (*((u8 *) &D_800892B0 + 0x42FF) != 0) {
                D_800892B0.unk42C4 = func_800044FC(*id);
            } else {
                D_800892B0.unk42C4 = func_80004560(*id);
            }
            if (D_800892B0.unk42C4 == 0) {
                return 0;
            }
            D_800892B0.unk42C0 = 2;
        }
        if (func_80004BB0(*id, D_800892B0.unk42C4) != 0) {
            D_800892B0.unk42C0 = 0;
            return 1;
        }
        return 0;
    }
    if (func_80017064(*id) == -1) {
        switch (*id) {
            case 0:
                break;
            default:
                D_800892B0.unk42C4 = func_800045E8(*id);
                func_80004ADC(*id, D_800892B0.unk42C4);
                return 1;
        }
    }
    return 2;
}

#define D_80037744 D_80037744__func_80125968
#define D_8008D558 D_8008D558__func_80125968
#define D_80171CEC D_80171CEC__func_80125968
#define D_80175490 D_80175490__func_80125968
#define D_8017DC40 D_8017DC40__func_80125968
#define D_8017DC42 D_8017DC42__func_80125968
#define D_801BBBF0 D_801BBBF0__func_80125968
#define func_80016F90 func_80016F90__func_80125968
#define func_80017014 func_80017014__func_80125968
#define func_80020718 func_80020718__func_80125968
#define func_801257DC func_801257DC__func_80125968
#define func_80125808 func_80125808__func_80125968
#define func_801262D4_Struct func_801262D4_Struct__func_80125968
#define func_8012FF4C func_8012FF4C__func_80125968
#define func_80151B98 func_80151B98__func_80125968
#define func_80151BFC func_80151BFC__func_80125968
#define func_80151C08 func_80151C08__func_80125968
#define func_80151C34 func_80151C34__func_80125968
#define func_80151C40 func_80151C40__func_80125968
#define func_80152608 func_80152608__func_80125968
#define func_801BF610 func_801BF610__func_80125968
#define func_801BF61C func_801BF61C__func_80125968
extern u8 D_80037744[];
extern s32 D_8008D558[];
extern u16 **D_80171CEC[];
typedef struct func_801262D4_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801262D4_Struct;
extern func_801262D4_Struct *D_80175490[];
extern u8 D_801BBBF0[];
void func_801257DC(void);
u16 func_80125808(u16 arg0);
extern s32 func_80016F90(void);
extern s32 func_80017014(s32);
extern u16 func_8012FF4C(void);
extern void func_80020718(u16);
extern s32 func_80151B98(s32);
extern s32 func_80151C08(s32);
extern s32 func_80151C40(u8);
extern s32 func_80151C34(void);
extern void func_80152608(void);
extern s32 func_80151BFC(void);
extern void func_801BF610(s32);
extern void func_801BF61C(s32);
extern s16 D_8017DC40;
extern s16 D_8017DC42;

#define B(o) (*(s8 *)(D_801BBBF0 + (o)))
#define H(o) (*(u16 *)(D_801BBBF0 + (o)))
#define F(o) (*(f32 *)(D_801BBBF0 + (o)))
typedef struct func_80125968_StructState {
    u8 pad0[4];
    u8 flag;
    u8 pad1[0x14];
    u8 running;
    u8 pad2[2];
    s32 unk1C;
} func_80125968_StructState;
#define ST ((func_80125968_StructState *)D_8008D558)
#define CUR (*(s16 **)(D_8008D54C + 8))

#undef B
#undef CUR
#undef D_80037744
#undef D_8008D558
#undef D_80171CEC
#undef D_80175490
#undef D_8017DC40
#undef D_8017DC42
#undef D_801BBBF0
#undef F
#undef H
#undef ST
#undef func_80016F90
#undef func_80017014
#undef func_80020718
#undef func_801257DC
#undef func_80125808
#undef func_801262D4_Struct
#undef func_8012FF4C
#undef func_80151B98
#undef func_80151BFC
#undef func_80151C08
#undef func_80151C34
#undef func_80151C40
#undef func_80152608
#undef func_801BF610
#undef func_801BF61C
#define D_80037744 D_80037744__func_80125968_999dc27e
#define D_8008D558 D_8008D558__func_80125968_999dc27e
#define D_80171CEC D_80171CEC__func_80125968_999dc27e
#define D_80175490 D_80175490__func_80125968_999dc27e
#define D_8017DC40 D_8017DC40__func_80125968_999dc27e
#define D_8017DC42 D_8017DC42__func_80125968_999dc27e
#define D_801BBBF0 D_801BBBF0__func_80125968_999dc27e
#define func_80016F90 func_80016F90__func_80125968_999dc27e
#define func_80017014 func_80017014__func_80125968_999dc27e
#define func_80020718 func_80020718__func_80125968_999dc27e
#define func_801257DC func_801257DC__func_80125968_999dc27e
#define func_80125808 func_80125808__func_80125968_999dc27e
#define func_80125968_StructState func_80125968_StructState__func_80125968_999dc27e
#define func_801262D4_Struct func_801262D4_Struct__func_80125968_999dc27e
#define func_8012FF4C func_8012FF4C__func_80125968_999dc27e
#define func_80151B98 func_80151B98__func_80125968_999dc27e
#define func_80151BFC func_80151BFC__func_80125968_999dc27e
#define func_80151C08 func_80151C08__func_80125968_999dc27e
#define func_80151C34 func_80151C34__func_80125968_999dc27e
#define func_80151C40 func_80151C40__func_80125968_999dc27e
#define func_80152608 func_80152608__func_80125968_999dc27e
#define func_801BF610 func_801BF610__func_80125968_999dc27e
#define func_801BF61C func_801BF61C__func_80125968_999dc27e
typedef struct func_801262D4_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801262D4_Struct;

extern u8 D_80037744[];
extern s32 D_8008D558[];
extern u16 **D_80171CEC[];
extern func_801262D4_Struct *D_80175490[];
extern u8 D_801BBBF0[];
void func_801257DC(void);
u16 func_80125808(u16 arg0);
extern s32 func_80016F90(void);
extern s32 func_80017014(s32);
extern u16 func_8012FF4C(void);
extern void func_80020718(u16);
extern s32 func_80151B98(s32);
extern s32 func_80151C08(u8);
extern s32 func_80151C40(u8);
extern s32 func_80151C34(void);
extern void func_80152608(void);
extern s32 func_80151BFC(void);
extern void func_801BF610(s32);
extern void func_801BF61C(s32);
extern s16 D_8017DC40;
extern s16 D_8017DC42;

#define DPRINT(args) ((void)(args))
#define B(o) (*(s8 *)(D_801BBBF0 + (o)))
#define H(o) (*(u16 *)(D_801BBBF0 + (o)))
#define F(o) (*(f32 *)(D_801BBBF0 + (o)))
typedef struct func_80125968_StructState {
    u8 pad0[4];
    u8 flag;
    u8 pad1[0x14];
    u8 running;
    u8 pad2[2];
    s32 unk1C;
} func_80125968_StructState;
#define ST ((func_80125968_StructState *)D_8008D558)
#define CUR (*(s16 **)(D_8008D54C + 8))

s32 func_80125968(u16 arg0, u16 arg1)
{
    s32 op;
    s32 cam;
    s16 *p;
    s16 *saved;
    func_801262D4_Struct *obj;

    obj = D_80175490[arg0];
    if (D_8008D54C[0x25] == 0) {
        p = *(s16 **)((u8 *)obj + 0xC);
        *(s32 *)(D_8008D54C + 0x28) = 0;
        if (D_8008D54C[4] != 0) {
            ST->running = 1;
        }
    } else {
        p = CUR;
    }
    while (*p != -1) {
        op = *p;
        saved = p;
        switch (op) {
        case 15:
            p++;
            if (!func_80017014(func_80016F90()) && !func_80125808(*p)) {
                CUR = saved;
                return 0;
            }
            break;
        case 10:
            p++;
            if (!(*p & *(u16 *)&arg1)) {
                p++;
                break;
            }
        case 1:
            p++;
            if (!func_80017014(func_80016F90())) {
                if (ST->flag == 0) {
                    if (!func_80125808((*D_80171CEC[*p])[0] & 0x0FFFFFFF)) {
                        CUR = saved;
                        return 0;
                    }
                    ST->flag = 1;
                }
                if (ST->flag == 1) {
                    if (!func_80125808((*D_80171CEC[*p])[1] & 0x0FFFFFFF)) {
                        CUR = saved;
                        return 0;
                    }
                    ST->flag = 0;
                }
            }
            break;
        case 17:
            if (24 != func_8012FF4C()) {
                F(0x198) = *++p;
                F(0x19C) = *++p;
                F(0x1A0) = *++p;
                H(0x32) = *++p;
                if (D_80037744) {
                    DPRINT((op));
                }
                if (D_80037744[0] != 0) {
                    DPRINT((cam, H(0x32)));
                }
            } else {
                p += 4;
            }
            break;
        case 3:
            if (24 != func_8012FF4C()) {
                F(0x198) = *++p;
                F(0x19C) = *++p;
                F(0x1A0) = *++p;
                H(0x32) = 0;
            } else {
                p += 3;
            }
            break;
        case 21:
            if (24 != func_8012FF4C()) {
                F(0x111C) = *++p;
                F(0x1120) = *++p;
                F(0x1124) = *++p;
                F(0x1128) = *++p;
                if (D_80037744) {
                    DPRINT((op));
                }
                if (D_80037744[0] != 0) {
                    DPRINT((cam, H(0x32)));
                }
            } else {
                p += 4;
            }
            break;
        case 20:
            if (24 != func_8012FF4C()) {
                F(0x111C) = *++p;
                F(0x1120) = *++p;
                F(0x1124) = *++p;
                F(0x1128) = 0;
            } else {
                p += 3;
            }
            break;
        case 4:
            D_801BBBF0[0xF20] = *++p;
            D_801BBBF0[0xF21] = *++p;
            D_801BBBF0[0xF22] = *++p;
            D_801BBBF0[0xF36] = D_801BBBF0[0xF20];
            D_801BBBF0[0xF37] = D_801BBBF0[0xF21];
            D_801BBBF0[0xF38] = D_801BBBF0[0xF22];
            break;
        case 5:
            D_801BBBF0[0xF23] = *++p;
            D_801BBBF0[0xF24] = *++p;
            D_801BBBF0[0xF25] = *++p;
            D_801BBBF0[0xF39] = D_801BBBF0[0xF23];
            D_801BBBF0[0xF3A] = D_801BBBF0[0xF24];
            D_801BBBF0[0xF3B] = D_801BBBF0[0xF25];
            break;
        case 6:
            B(0xF26) = *++p;
            B(0xF27) = *++p;
            B(0xF28) = *++p;
            B(0xF3C) = B(0xF26);
            B(0xF3D) = B(0xF27);
            B(0xF3E) = B(0xF28);
            break;
        case 7:
            D_801BBBF0[0xF29] = *++p;
            D_801BBBF0[0xF2A] = *++p;
            D_801BBBF0[0xF2B] = *++p;
            D_801BBBF0[0xF3F] = D_801BBBF0[0xF29];
            D_801BBBF0[0xF40] = D_801BBBF0[0xF2A];
            D_801BBBF0[0xF41] = D_801BBBF0[0xF2B];
            break;
        case 8:
            B(0xF2C) = *++p;
            B(0xF2D) = *++p;
            B(0xF2E) = *++p;
            B(0xF42) = B(0xF2C);
            B(0xF43) = B(0xF2D);
            B(0xF44) = B(0xF2E);
            break;
        case 9:
            D_801BBBF0[0xF32] = *++p;
            D_801BBBF0[0xF33] = *++p;
            D_801BBBF0[0xF34] = *++p;
            D_801BBBF0[0xF35] = *++p;
            D_801BBBF0[0xF45] = D_801BBBF0[0xF32];
            D_801BBBF0[0xF46] = D_801BBBF0[0xF33];
            D_801BBBF0[0xF47] = D_801BBBF0[0xF34];
            D_801BBBF0[0xF48] = D_801BBBF0[0xF35];
            break;
        case 14:
            p++;
            if (9 != func_8012FF4C() && 24 != func_8012FF4C() &&
                30 != func_8012FF4C() && 31 != func_8012FF4C() && 29 != func_8012FF4C()) {
                H(6) = *p;
            }
            break;
        case 13:
            while (*++p != 0) {
                if (9 != func_8012FF4C() && 24 != func_8012FF4C() &&
                    30 != func_8012FF4C() && 31 != func_8012FF4C() && 29 != func_8012FF4C()) {
                    func_80020718(*p);
                }
            }
            break;
        case 19:
            func_80151B98(2);
            func_80151C08(p[1]);
            func_80151C40(p[2]);
            switch (func_80151C34()) {
            case 2:
                D_8017DC40 = 0x555;
                D_8017DC42 = 0x555;
                break;
            case 0:
            case 3:
                func_80152608();
                break;
            }
            if (func_80151BFC() == 0) {
                switch (H(0x2C)) {
                case 4:
                    func_80020718(0x6D);
                    break;
                case 5:
                case 10:
                case 11:
                case 15:
                    func_80020718(0x6E);
                    break;
                }
            }
            p += 2;
            break;
        case 11:
            B(0x2AD) = *++p;
            B(0x2AE) = *++p;
            B(0x2B5) = *++p;
            F(0x2C0) = *++p;
            F(0x2CC) = *++p;
            F(0x2D8) = *++p;
            F(0x2E8) = *++p;
            F(0x2F4) = *++p;
            F(0x300) = *++p;
            B(0x298) = 1;
            break;
        case 12:
            func_801BF610(*++p);
            func_801BF61C(*++p);
            break;
        case 18:
            F(0x29C) = *++p;
            F(0x2A0) = *++p;
            F(0x2A4) = F(0x29C);
            F(0x2A8) = F(0x2A0);
            break;
        case 16:
            if (H(6) && (p[3] & H(6))) {
                F(0x29C) = p[1];
                F(0x2A0) = p[2];
            }
            F(0x2A4) = F(0x29C);
            F(0x2A8) = F(0x2A0);
            p += 3;
            break;
        default:
            p++;
            break;
        }
        p++;
    }
    func_801257DC();
    return 1;
}
#undef DPRINT
#undef B
#undef H
#undef F
#undef ST
#undef CUR
#undef D_80037744
#undef D_8008D558
#undef D_80171CEC
#undef D_80175490
#undef D_8017DC40
#undef D_8017DC42
#undef D_801BBBF0
#undef func_80016F90
#undef func_80017014
#undef func_80020718
#undef func_801257DC
#undef func_80125808
#undef func_80125968_StructState
#undef func_801262D4_Struct
#undef func_8012FF4C
#undef func_80151B98
#undef func_80151BFC
#undef func_80151C08
#undef func_80151C34
#undef func_80151C40
#undef func_80152608
#undef func_801BF610
#undef func_801BF61C
#define B(o) (*(s8 *)(D_801BBBF0 + (o)))
#define CUR (*(s16 **)(D_8008D54C + 8))
#define D_80037744 D_80037744__func_80125968
#define D_8008D558 D_8008D558__func_80125968
#define D_80171CEC D_80171CEC__func_80125968
#define D_80175490 D_80175490__func_80125968
#define D_8017DC40 D_8017DC40__func_80125968
#define D_8017DC42 D_8017DC42__func_80125968
#define D_801BBBF0 D_801BBBF0__func_80125968
#define F(o) (*(f32 *)(D_801BBBF0 + (o)))
#define H(o) (*(u16 *)(D_801BBBF0 + (o)))
#define ST ((func_80125968_StructState *)D_8008D558)
#define func_80016F90 func_80016F90__func_80125968
#define func_80017014 func_80017014__func_80125968
#define func_80020718 func_80020718__func_80125968
#define func_801257DC func_801257DC__func_80125968
#define func_80125808 func_80125808__func_80125968
#define func_801262D4_Struct func_801262D4_Struct__func_80125968
#define func_8012FF4C func_8012FF4C__func_80125968
#define func_80151B98 func_80151B98__func_80125968
#define func_80151BFC func_80151BFC__func_80125968
#define func_80151C08 func_80151C08__func_80125968
#define func_80151C34 func_80151C34__func_80125968
#define func_80151C40 func_80151C40__func_80125968
#define func_80152608 func_80152608__func_80125968
#define func_801BF610 func_801BF610__func_80125968
#define func_801BF61C func_801BF61C__func_80125968
#undef B
#undef H
#undef F
#undef ST
#undef CUR
#undef D_80037744
#undef D_8008D558
#undef D_80171CEC
#undef D_80175490
#undef D_8017DC40
#undef D_8017DC42
#undef D_801BBBF0
#undef func_80016F90
#undef func_80017014
#undef func_80020718
#undef func_801257DC
#undef func_80125808
#undef func_801262D4_Struct
#undef func_8012FF4C
#undef func_80151B98
#undef func_80151BFC
#undef func_80151C08
#undef func_80151C34
#undef func_80151C40
#undef func_80152608
#undef func_801BF610
#undef func_801BF61C

#define D_80037744 D_80037744__func_80126198
#define D_8012C4D0 D_8012C4D0__func_80126198
#define D_801BBBF0 D_801BBBF0__func_80126198
#define func_80126794_Struct func_80126794_Struct__func_80126198
#define func_8012C778 func_8012C778__func_80126198
#define func_80126198 func_80126198_ctxdecl
typedef struct func_80126794_Struct {
    u8 pad[0x181];
    u8 unk181;
    u8 unk182;
    u16 unk184;
    u8 unk186;
    u8 unk187;
    u32 unk188;
} func_80126794_Struct;
extern struct func_80126794_Struct D_801BBBF0;
#undef func_80126198

typedef struct func_80126198_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} func_80126198_Entry;

typedef struct func_80126198_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126198_Args;

typedef struct func_80126198_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    func_80126198_Entry *unk38;
} func_80126198_Obj;

typedef struct func_80126198_G {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3C - 4];
    void *unk3C;
    u8 pad2[0x104 - 0x40];
    u16 unk104;
} func_80126198_G;

extern u8 D_80037744[];
extern func_80126198_Args *B_801760C0[];
extern func_80126198_Obj *D_8012C4D0(s32, func_80126198_Args, s32, s32, u8);
extern void func_8012C778(s32);

#undef D_80037744
#undef D_8012C4D0
#undef D_801BBBF0
#undef func_8012C778
#define B_801760C0 B_801760C0__func_80126198_e1be8ed0
#define D_80037744 D_80037744__func_80126198_e1be8ed0
#define D_8012C4D0 D_8012C4D0__func_80126198_e1be8ed0
#define D_801BBBF0 D_801BBBF0__func_80126198_e1be8ed0
#define func_80126198_Args func_80126198_Args__func_80126198_e1be8ed0
#define func_80126198_Entry func_80126198_Entry__func_80126198_e1be8ed0
#define func_80126198_G func_80126198_G__func_80126198_e1be8ed0
#define func_80126198_Obj func_80126198_Obj__func_80126198_e1be8ed0
#define func_8012C778 func_8012C778__func_80126198_e1be8ed0
extern u8 D_801BBBF0[];


#define DPRINT(args) ((void)(args))

typedef struct func_80126198_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} func_80126198_Entry;

typedef struct func_80126198_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126198_Args;

typedef struct func_80126198_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    func_80126198_Entry *unk38;
} func_80126198_Obj;

typedef struct func_80126198_G {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3C - 4];
    void *unk3C;
    u8 pad2[0x104 - 0x40];
    u16 unk104;
} func_80126198_G;

extern u8 D_80037744[];
extern func_80126198_Args *B_801760C0[];
extern func_80126198_Obj *D_8012C4D0(void *arg0, func_80126198_Args arg1, s32 arg2);
extern void func_8012C778(s32);

void func_80126198(arg0, arg1)
func_80126198_Entry *arg0;
u16 arg1;
{
  u16 var_v0;
  func_80126198_Obj *temp_v0;
  var_v0 = arg0->unk0;
  if (var_v0 != 0)
  {
    do
    {
      if ((arg0->unk1E == 0) && (arg0->unk1C & arg1))
      {
        if (var_v0 == 0xFFFF)
        {
          if (D_80037744[0] != 0)
          {
            DPRINT((arg0->unk2));
          }
        }
        else
        {
          temp_v0 = D_8012C4D0(((func_80126198_G *) (&D_801BBBF0))->unk3C, *B_801760C0[var_v0 - 1], arg0->unk4);
          if (temp_v0 != 0)
          {
            temp_v0->unk36 = arg0->unk2;
            temp_v0->unk38 = arg0;
            temp_v0->unk35 = (s8) ((func_80126198_G *) (&D_801BBBF0))->unk104;
            ((func_80126198_G *) (&D_801BBBF0))->unk104 = ((func_80126198_G *) (&D_801BBBF0))->unk104 + 1;
          }
          else
          {
            func_8012C778(1);
          }
          if (D_80037744[0] != 0)
          {
            DPRINT((temp_v0));
          }
        }
      }
      var_v0 = arg0[1].unk0;
      arg0++;
    }
    while (var_v0 != 0);
  }
}
#undef DPRINT
#undef B_801760C0
#undef D_80037744
#undef D_8012C4D0
#undef D_801BBBF0
#undef func_80126198_Args
#undef func_80126198_Entry
#undef func_80126198_G
#undef func_80126198_Obj
#undef func_8012C778
#define D_80037744 D_80037744__func_80126198
#define D_8012C4D0 D_8012C4D0__func_80126198
#define D_801BBBF0 D_801BBBF0__func_80126198
#define func_8012C778 func_8012C778__func_80126198
#undef D_80037744
#undef D_8012C4D0
#undef D_801BBBF0
#undef func_80126794_Struct
#undef func_8012C778


typedef struct func_801262D4_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801262D4_Struct;

extern s32 func_80005204(u16);
#define func_80126198 func_80126198__decl144
extern void func_80126198(s32, u16, ...);
extern func_801262D4_Struct *D_80175490[];

#undef func_80126198
#define D_80175490 D_80175490__func_801262D4
#define func_80126198 func_80126198__func_801262D4
#define func_801262D4_Struct func_801262D4_Struct__func_801262D4

typedef struct func_801262D4_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801262D4_Struct;
extern void func_80126198(s32, u16, ...);
extern func_801262D4_Struct *D_80175490[];

void func_801262D4(u16 arg0, u16 arg1) {
    func_801262D4_Struct *temp_v0;
    s32 base;
    s32 offset;

    temp_v0 = D_80175490[arg0];
    if (temp_v0 != NULL) {
        if (temp_v0->unk0 != 0) {
            func_80126198(temp_v0->unk0, arg1);
        }
        if (temp_v0->unk8 != 0) {
            offset = temp_v0->unk4 & 0xFFFFFF;
            base = func_80005204(temp_v0->unk8);
            func_80126198(base + offset, arg1, offset);
        }
    }
}
#undef D_80175490
#undef func_80126198
#undef func_801262D4_Struct
#define func_80126198 func_80126198__decl144
#undef func_80126198


typedef struct func_80126360_Struct {
    u8 pad[0x2C];
    s32 unk2C;
    s32 unk30;
} func_80126360_Struct;

void func_80126360(func_80126360_Struct *arg0) {
    arg0->unk2C = 0;
    arg0->unk30 = 0;
}

typedef struct func_801264D4_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    u16 unk12;
} func_801264D4_Sub;
typedef struct func_801264D4_Obj {
    u8 pad[0x2C];
    func_801264D4_Sub *unk2C;
    func_801264D4_Sub *unk30;
} func_801264D4_Obj;
extern func_801264D4_Obj *D_8008DA88[];
typedef struct func_8012636C_Src {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} func_8012636C_Src;
typedef struct func_8012636C_Arg {
    u8 pad[0x38];
    func_8012636C_Src *unk38;
} func_8012636C_Arg;
typedef struct func_8012636C_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    u16 unk12;
} func_8012636C_Sub;
typedef struct func_8012636C_Obj {
    u8 pad[0x2C];
    func_8012636C_Sub *unk2C;
    func_8012636C_Sub *unk30;
} func_8012636C_Obj;

void func_8012636C(func_8012636C_Arg *arg0, s32 arg1) {
    func_8012636C_Obj **p = (func_8012636C_Obj **)D_8008DA88 + arg1;
    if ((*p)->unk2C != NULL) {
        (*p)->unk2C->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        (*p)->unk2C->unk8 = (f32)arg0->unk38->unk8 / 10.0;
        (*p)->unk2C->unkC = (f32)arg0->unk38->unkA / 10.0;
        (*p)->unk2C->unk12 = arg0->unk38->unkC;
        return;
    }
    (*p)->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
    (*p)->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
    (*p)->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
    (*p)->unk30->unk12 = arg0->unk38->unkC;
}





void func_801264D4(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    func_801264D4_Obj **temp_v0;
    func_801264D4_Sub *temp_a0;
    func_801264D4_Obj *temp_v1;

    temp_v0 = &D_8008DA88[arg1];
    temp_v1 = *temp_v0;
    temp_a0 = temp_v1->unk2C;
    if (temp_a0 != NULL) {
        temp_a0->unk4 = arg2;
        (*temp_v0)->unk2C->unk8 = arg3;
        (*temp_v0)->unk2C->unkC = arg4;
        (*temp_v0)->unk2C->unk12 = arg5;
        return;
    }
    temp_v1->unk30->unk4 = arg2;
    (*temp_v0)->unk30->unk8 = arg3;
    (*temp_v0)->unk30->unkC = arg4;
    (*temp_v0)->unk30->unk12 = arg5;
}

#define D_801BBBF0 D_801BBBF0__func_80126570
#define func_8012C4D0 func_8012C4D0__func_80126570
extern u8 D_801BBBF0[];

typedef struct func_80126570_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} func_80126570_Entry;

typedef struct func_80126570_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126570_Args;

typedef struct func_80126570_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    func_80126570_Entry *unk38;
} func_80126570_Obj;

typedef struct func_80126570_G {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3C - 4];
    void *unk3C;
    u8 pad2[0x104 - 0x40];
    u16 unk104;
} func_80126570_G;

extern u8 D_80037744[];
extern func_80126570_Args *D_801760C0[];
extern func_80126570_Obj *func_8012C4D0(s32, func_80126570_Args, s32, s32, u8);
extern void func_8012C778(s32);

#undef D_801BBBF0
#undef func_8012C4D0
#define D_801760C0 D_801760C0__func_80126570_7c0bc5c4
#define D_801BBBF0 D_801BBBF0__func_80126570_7c0bc5c4
#define func_80126570_Args func_80126570_Args__func_80126570_7c0bc5c4
#define func_80126570_Entry func_80126570_Entry__func_80126570_7c0bc5c4
#define func_80126570_G func_80126570_G__func_80126570_7c0bc5c4
#define func_80126570_Obj func_80126570_Obj__func_80126570_7c0bc5c4
#define func_8012C4D0 func_8012C4D0__func_80126570_7c0bc5c4
extern u8 D_801BBBF0[];
typedef struct func_80126570_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126570_Args;
typedef struct func_80126570_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} func_80126570_Entry;
typedef struct func_80126570_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    func_80126570_Entry *unk38;
} func_80126570_Obj;
extern func_80126570_Obj *func_8012C4D0(void *arg0, func_80126570_Args arg1, s32 arg2);


#define DPRINT(args) ((void)(args))

typedef struct func_80126570_G {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3C - 4];
    void *unk3C;
    u8 pad2[0x104 - 0x40];
    u16 unk104;
} func_80126570_G;

extern func_80126570_Args *D_801760C0[];

void func_80126570(func_80126570_Entry *arg0, u16 arg1)
{
  u16 var_v0;
  func_80126570_Entry *var_s0;
  func_80126570_Obj *temp_v0;
  arg1 = arg1 & 0xFFFF;
  var_v0 = arg0->unk0;
  var_s0 = arg0;
  if (var_v0 != 0)
  {
    do
    {
      if ((var_s0->unk1E & arg1) && (var_s0->unk1C & ((func_80126570_G *) (&D_801BBBF0))->unk2))
      {
        if (var_v0 == 0xFFFF)
        {
          if (D_80037744[0] != 0)
          {
            DPRINT((var_s0->unk2));
          }
        }
        else
        {
          temp_v0 = func_8012C4D0(((func_80126570_G *) (&D_801BBBF0))->unk3C, *D_801760C0[var_v0 - 1], var_s0->unk4);
          if (temp_v0 != 0)
          {
            temp_v0->unk36 = var_s0->unk2;
            temp_v0->unk38 = var_s0;
            temp_v0->unk35 = (s8) ((func_80126570_G *) (&D_801BBBF0))->unk104;
            ((func_80126570_G *) (&D_801BBBF0))->unk104 = ((func_80126570_G *) (&D_801BBBF0))->unk104 + 1;
          }
          else
          {
            func_8012C778(1);
          }
          if (D_80037744[0] != 0)
          {
            DPRINT((temp_v0));
          }
        }
      }
      var_v0 = var_s0[1].unk0;
      var_s0++;
    }
    while (var_v0 != 0);
  }
}
#undef DPRINT
#undef D_801760C0
#undef D_801BBBF0
#undef func_80126570_Args
#undef func_80126570_Entry
#undef func_80126570_G
#undef func_80126570_Obj
#undef func_8012C4D0
#define D_801BBBF0 D_801BBBF0__func_80126570
#define func_8012C4D0 func_8012C4D0__func_80126570
#undef D_801BBBF0
#undef func_8012C4D0


typedef struct func_801266B8_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801266B8_Struct;

#define func_80126570 func_80126570__decl265
extern void func_80126570(void *, u16);

#undef func_80126570
#define D_80175490 D_80175490__func_801266B8
#define func_801262D4_Struct func_801262D4_Struct__func_801266B8
#define func_80126570 func_80126570__func_801266B8
#define func_801266B8_Struct func_801266B8_Struct__func_801266B8
typedef struct func_801262D4_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801262D4_Struct;
extern func_801262D4_Struct *D_80175490[];
extern void func_80126570(s32, u16, ...);

typedef struct func_801266B8_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
} func_801266B8_Struct;

void func_801266B8(u16 arg0, u16 arg1) {
    func_801266B8_Struct *temp_v0;
    s32 addr;
    s32 offset;

    temp_v0 = (func_801266B8_Struct *)D_80175490[arg0];
    if (temp_v0 != NULL) {
        if (temp_v0->unk0 != 0) {
            func_80126570(temp_v0->unk0, arg1);
        }
        if (temp_v0->unk8 != 0) {
            offset = temp_v0->unk4 & 0xFFFFFF;
            addr = func_80005204(temp_v0->unk8) + offset;
            func_80126570(addr, arg1, offset);
        }
    }
}
#undef D_80175490
#undef func_801262D4_Struct
#undef func_80126570
#undef func_801266B8_Struct
#define func_80126570 func_80126570__decl265
#undef func_80126570

struct func_80126794_Struct;
extern struct func_80126794_Struct D_801BBBF0;

void func_80126744(void) {
    s32 base;

    base = (s32)&D_801BBBF0;
    if (*(u8 *)(base + 0x181) != 0) {
        *(u8 *)(base + 0x182) = 1;
    } else {
        *(u8 *)(base + 0x182) = 0;
    }
    *(u8 *)(base + 0x181) = 0;
    if (*(u8 *)(base + 0x186) != 0) {
        *(u8 *)(base + 0x187) = 1;
    } else {
        *(u8 *)(base + 0x187) = 0;
        *(u16 *)(base + 0x184) = 0;
    }
    *(u8 *)(base + 0x186) = 0;
}


typedef struct func_80126794_Struct {
    u8 pad[0x181];
    u8 unk181;
    u8 unk182;
    u16 unk184;
    u8 unk186;
    u8 unk187;
    u32 unk188;
} func_80126794_Struct;


void func_80126794(void) {
    D_801BBBF0.unk181 = 0;
    D_801BBBF0.unk182 = 0;
    D_801BBBF0.unk184 = 0;
    D_801BBBF0.unk186 = 0;
    D_801BBBF0.unk187 = 0;
    D_801BBBF0.unk188 = 0;
}


extern s32 func_80017594(u16);

s32 func_801267B8(u16 arg0, s32 arg1) {
    u16 temp_v0;
    u16 temp_v1;

    if (D_8008D54C[4] == 0) {
        func_80125774(arg1);
    }
    temp_v0 = func_80125808(arg0);
    temp_v1 = temp_v0;
    if (temp_v0 == 0) {
        return 0;
    }
    if (temp_v1 == 2) {
        func_80017594(arg0);
    }
    func_801257DC();
    return 1;
}


typedef struct func_80126820_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x181 - 6];
    u8 unk181;
    u8 unk182;
    u8 pad2[4];
    u8 unk187;
    u8 pad3[0x1114 - 0x188];
    u16 unk1114;
} func_80126820_Struct;


s32 func_80126820(u16 arg0) {
    u16 temp_a1;

    temp_a1 = arg0;
    ((func_80126820_Struct *) &D_801BBBF0)->unk1114 = temp_a1;
    if ((((func_80126820_Struct *) &D_801BBBF0)->unk182 != 0) || (((func_80126820_Struct *) &D_801BBBF0)->unk187 != 0)) {
        return 0;
    }
    ((func_80126820_Struct *) &D_801BBBF0)->unk182 = 1;
    ((func_80126820_Struct *) &D_801BBBF0)->unk181 = 1;
    func_801266B8(((func_80126820_Struct *) &D_801BBBF0)->unk4, temp_a1);
    return 1;
}


s32 func_80126880(u16 arg0) {
    if ((D_801BBBF0.unk182 != 0) || (D_801BBBF0.unk187 != 0)) {
        return 0;
    }
    D_801BBBF0.unk187 = 1;
    D_801BBBF0.unk186 = 1;
    D_801BBBF0.unk184 = arg0;
    return 1;
}


typedef struct func_801268CC_Struct {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3A2 - 4];
    u16 unk3A2;
} func_801268CC_Struct;

#define D_801BBBF0 D_801BBBF0__func_801268CC
#define func_801268CC_Struct func_801268CC_Struct__func_801268CC
extern u8 D_801BBBF0[];


typedef struct func_801268CC_Struct {
    u8 pad0[2];
    u16 unk2;
    u8 pad1[0x3A2 - 4];
    u16 unk3A2;
} func_801268CC_Struct;

s32 func_801268CC(u16 arg0)
{
    ((func_801268CC_Struct *) D_801BBBF0)->unk3A2 = ((func_801268CC_Struct *) D_801BBBF0)->unk2;
    if (arg0 != 0) {
        ((func_801268CC_Struct *) D_801BBBF0)->unk3A2 = arg0;
    }
    return 1;
}
#undef D_801BBBF0
#undef func_801268CC_Struct


typedef struct func_801268F4_Struct {
    u8 pad[0x18E];
    u16 unk18E;
    u16 unk190;
    u16 unk192;
    u16 unk194;
    u16 unk196;
} func_801268F4_Struct;

s32 func_801268F4(s32 arg0) {
    if (((func_801268F4_Struct *)&D_801BBBF0)->unk18E == 0) {
        ((func_801268F4_Struct *)&D_801BBBF0)->unk18E = 1;
        ((func_801268F4_Struct *)&D_801BBBF0)->unk190 = 1;
        ((func_801268F4_Struct *)&D_801BBBF0)->unk192 = 1;
        ((func_801268F4_Struct *)&D_801BBBF0)->unk196 = 0;
        return 1;
    }
    return 0;
}


extern s8 D_801BBF90;

s32 func_80126930(s32 arg0) {
    s32 *p = &arg0;
    D_801BBF90 = arg0;
    return 1;
}



u8 func_80126944(void) {
    return D_801BBF90;
}


extern u8 D_801BBD72;

u8 func_80126950(void) {
    return D_801BBD72;
}


extern u8 D_801BBD77;

u8 func_8012695C(void) {
    return D_801BBD77;
}


extern s16 func_80020EA0(s32);
extern s16 D_801BBBFE;
extern s16 D_801BBC00;
extern s16 D_801BBC02;
extern s16 D_801BBC04;

s32 func_80126968(void) {
    D_801BBBFE = func_80020EA0(0);
    D_801BBC00 = func_80020EA0(1);
    D_801BBC02 = func_80020EA0(2);
    D_801BBC04 = func_80020EA0(3);
    return 1;
}


extern void func_800208C4(u16);

s32 func_801269C0(void) {
    func_800208C4(D_801BBBFE);
    func_800208C4(D_801BBC00);
    func_800208C4(D_801BBC02);
    func_800208C4(D_801BBC04);
    return 1;
}


extern s32 D_801267B8(u16, s32, void *, s32);

s32 func_80126A0C(s32 arg0, u16 arg1, u8 arg2) {
    u32 f = arg2;

    if (D_801BBBF0.unk188 != 0) {
        if (arg0 != D_801BBBF0.unk188) {
            return 0;
        }
        D_801BBBF0.unk188 = 0;
    }
    if (D_801BBBF0.unk181 != 0) {
        return 0;
    }
    if (f != 0) {
        if (*(u32 *)((u8 *)&D_800892B0 + 0x42D0) >= 0x3001U) {
            D_801BBBF0.unk181 = 1;
            return 0;
        }
    } else {
        if (*(u32 *)((u8 *)&D_800892B0 + 0x42D0) >= 0x3001U) {
            D_801BBBF0.unk181 = 1;
            return 0;
        }
    }
    if (f != 0) {
        *((u8 *)&D_800892B0 + 0x42FF) = 1;
    }
    if (D_801267B8(arg1, 0x3000, &D_800892B0, f) != 1) {
        D_801BBBF0.unk181 = 1;
        *((u8 *)&D_800892B0 + 0x42FF) = 0;
        D_801BBBF0.unk188 = arg0;
        return 0;
    }
    *((u8 *)&D_800892B0 + 0x42FF) = 0;
    return 1;
}


typedef struct func_80126B14_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[6];
    u16 unk36;
    u8 pad2[0x72 - 0x38];
    u16 unk72;
    u8 pad3[0x8C - 0x74];
    s32 unk8C;
} func_80126B14_Struct;

extern s32 D_8008D558[];
extern u16 **D_80171CEC[];

s32 func_80126B14(func_80126B14_Struct *arg0, s32 arg1, u16 arg2, u16 arg3) {
    u16 a;

    arg0->unk36 = arg3;
    if (D_801BBBF0.unk188 != 0) {
        if ((u32)arg0 != D_801BBBF0.unk188) {
            return 0;
        }
        D_801BBBF0.unk188 = 0;
    }
    if (arg0->unk36 == 0) {
        arg0->unk8C = arg1;
        arg0->unk72 = arg2;
        arg0->unk2C |= 0x8000;
        return 1;
    }
    if (D_801BBBF0.unk181 != 0) {
        return 0;
    }
    if ((u32)D_8008D558[10] >= 0x3001U) {
        D_801BBBF0.unk181 = 1;
        return 0;
    }
    arg0->unk72 = arg2;
    if (arg0->unk8C == 0) {
        a = D_80171CEC[arg3][0][0] & 0xFFFFFFF;
        if (a != 0) {
            if (func_801267B8(a, 0x3000) != 1) {
                D_801BBBF0.unk181 = 1;
                D_801BBBF0.unk188 = (u32)arg0;
                return 0;
            }
        }
    }
    arg0->unk8C = arg1;
    a = D_80171CEC[arg3][0][1] & 0xFFFFFFF;
    if (a != 0) {
        if (func_801267B8(a, 0x3000) != 1) {
            D_801BBBF0.unk181 = 1;
            D_801BBBF0.unk188 = (u32)arg0;
            return 0;
        }
    }
    arg0->unk2C |= 0x8000;
    return 1;
}


typedef struct func_80126CC0_Inner {
    u8 pad[0x1E];
    u16 unk1E;
} func_80126CC0_Inner;

typedef struct func_80126CC0_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[6];
    u16 unk36;
    func_80126CC0_Inner *unk38;
    u8 pad2[0x72 - 0x3C];
    u16 unk72;
    u8 pad3[0x8C - 0x74];
    s32 unk8C;
} func_80126CC0_Struct;


s32 func_80126CC0(func_80126CC0_Struct *arg0, s32 arg1) {
    extern u16 **D_80171CEC[];
    u16 temp_a0;
    u16 temp_a0_2;

    if (arg0->unk38->unk1E == 0) {
        return 1;
    }
    if (D_801BBBF0.unk188 != 0) {
        if ((u32) arg0 != D_801BBBF0.unk188) {
            return 0;
        }
        D_801BBBF0.unk188 = 0;
    }
    if (arg0->unk36 == 0) {
        arg0->unk8C = arg1;
        arg0->unk2C = arg0->unk2C | 0x8000;
        arg0->unk72 = arg0->unk38->unk1E;
        return 1;
    }
    if (D_801BBBF0.unk181 != 0) {
        return 0;
    }
    if ((u32) D_8008D558[10] >= 0x3001) {
        D_801BBBF0.unk181 = 1;
        return 0;
    }
    arg0->unk72 = arg0->unk38->unk1E;
    if (arg0->unk8C == 0) {
        temp_a0 = **D_80171CEC[arg0->unk36] & 0x0FFFFFFF & 0xFFFF;
        if (temp_a0 != 0 && func_801267B8(temp_a0, 0x3000) != 1) {
            D_801BBBF0.unk181 = 1;
            D_801BBBF0.unk188 = (u32) arg0;
            return 0;
        }
    }
    arg0->unk8C = arg1;
    temp_a0_2 = (*D_80171CEC[arg0->unk36])[1] & 0x0FFFFFFF & 0xFFFF;
    if (temp_a0_2 != 0 && func_801267B8(temp_a0_2, 0x3000) != 1) {
        D_801BBBF0.unk181 = 1;
        D_801BBBF0.unk188 = (u32) arg0;
        return 0;
    }
    arg0->unk2C = arg0->unk2C | 0x8000;
    return 1;
}


extern s32 func_8001769C(s32);

s32 func_80126E88(s32 arg0) {
    s32 *p = &arg0;
    return func_8001769C(arg0 & 0xFFFF);
}

extern void func_80005700(void *);
extern s8 D_801BBD76;
struct func_80126F4C_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    s16 unk90;
};

/* The 20-byte D_80164E80 is passed BY VALUE to func_8012C4D0 (copied into a1..a3 and the
   two stack arg slots), then the literal 3 goes in the next stack slot. */
typedef struct func_80126EAC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126EAC_Struct;

extern void *func_8012C4D0(s32, func_80126EAC_Struct, s32, s32, u8);
extern func_80126EAC_Struct D_80164E80;

#define D_80164E80 D_80164E80__func_80126EAC
#define func_80126570_Args func_80126570_Args__func_80126EAC
#define func_80126570_Entry func_80126570_Entry__func_80126EAC
#define func_80126570_Obj func_80126570_Obj__func_80126EAC
#define func_80126F4C_Struct func_80126F4C_Struct__func_80126EAC
#define func_80127014_GlobalStruct func_80127014_GlobalStruct__func_80126EAC
#define func_8012C4D0 func_8012C4D0__func_80126EAC
typedef struct func_80127014_GlobalStruct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80127014_GlobalStruct;
extern func_80127014_GlobalStruct D_80164E80;
typedef struct func_80126570_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126570_Args;
typedef struct func_80126570_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} func_80126570_Entry;
typedef struct func_80126570_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    func_80126570_Entry *unk38;
} func_80126570_Obj;
extern func_80126570_Obj *func_8012C4D0(void *arg0, func_80126570_Args arg1, s32 arg2);


struct func_80126F4C_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    s16 unk90;
};

void func_80126EAC(struct func_80126F4C_Struct *arg0, s32 arg1) {
    s32 flag;
    u16 sp2A;
    struct func_80126F4C_Struct *temp_v0;

    flag = 1;
    D_801BBD76 = flag;
    sp2A = arg0->unk36;
    func_80005700(arg0);
    if (sp2A != 0) {
        temp_v0 = (struct func_80126F4C_Struct *)func_8012C4D0(arg0, *(func_80126570_Args *)&D_80164E80, 3);
        if (temp_v0 != NULL) {
            temp_v0->unk36 = sp2A;
            temp_v0->unk90 = 5;
        }
    }
}
#undef D_80164E80
#undef func_80126570_Args
#undef func_80126570_Entry
#undef func_80126570_Obj
#undef func_80126F4C_Struct
#undef func_80127014_GlobalStruct
#undef func_8012C4D0




void func_80126F4C(struct func_80126F4C_Struct *arg0, struct func_80126F4C_Struct *arg1) {
    s16 temp_v0;
    s32 temp_a0;
    u16 *var_v0;

    arg1 = arg0;
    D_801BBD76 = 1;
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        var_v0 = D_80171CEC[arg1->unk36][0];
        temp_a0 = *var_v0 & 0x0FFFFFFF & 0xFFFF;
        if (temp_a0 != 0) {
            func_80126E88(temp_a0);
            var_v0 = D_80171CEC[arg1->unk36][0];
        }
        temp_a0 = var_v0[1] & 0x0FFFFFFF & 0xFFFF;
        if (temp_a0 != 0) {
            func_80126E88(temp_a0);
        }
        func_80005700(arg1);
    }
}


typedef struct func_80127014_GlobalStruct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80127014_GlobalStruct;

extern s32 func_8013B208(void *);

#define D_80164E80 D_80164E80__func_80127014
#define func_80126570_Args func_80126570_Args__func_80127014
#define func_80126570_Entry func_80126570_Entry__func_80127014
#define func_80126570_Obj func_80126570_Obj__func_80127014
#define func_80126F4C_Struct func_80126F4C_Struct__func_80127014
#define func_80127014_GlobalStruct func_80127014_GlobalStruct__func_80127014
#define func_8012C4D0 func_8012C4D0__func_80127014
#define func_8013B208 func_8013B208__func_80127014
typedef struct func_80127014_GlobalStruct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80127014_GlobalStruct;
extern func_80127014_GlobalStruct D_80164E80;
typedef struct func_80126570_Args {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80126570_Args;
struct func_80126F4C_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    s16 unk90;
};
typedef struct func_80126570_Entry {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad0[0x16];
    u16 unk1C;
    u16 unk1E;
} func_80126570_Entry;
typedef struct func_80126570_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u16 unk36;
    func_80126570_Entry *unk38;
} func_80126570_Obj;
extern func_80126570_Obj *func_8012C4D0(void *arg0, func_80126570_Args arg1, s32 arg2);
extern s32 func_8013B208(void *);

void func_80127014(void *arg0, s32 arg1)
{
    struct func_80126F4C_Struct *object = arg0;
    u16 sp2A;

    D_801BBD76 = 1;
    sp2A = object->unk36;
    func_8013B208(object);
    func_80005700(object);
    if (sp2A == 0) {
        goto done;
    }
    object = (struct func_80126F4C_Struct *) func_8012C4D0(object, *(func_80126570_Args *) &D_80164E80, 3);
    if (object == 0) {
        goto done;
    }
    object->unk36 = sp2A;
    object->unk90 = 5;
done:
    return;
}
#undef D_80164E80
#undef func_80126570_Args
#undef func_80126570_Entry
#undef func_80126570_Obj
#undef func_80126F4C_Struct
#undef func_80127014_GlobalStruct
#undef func_8012C4D0
#undef func_8013B208


typedef struct func_801270C0_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x4C - 0x30];
    u8 unk4C, unk4D, unk4E, unk4F;
    u8 pad2[4];
    s32 unk54;
} func_801270C0_StructObj;
typedef struct func_801270C0_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801270C0_StructPos;
typedef struct func_801270C0_StructMid {
    u8 pad[0x2C];
    func_801270C0_StructPos *unk2C;
} func_801270C0_StructMid;
typedef struct func_801270C0_StructGlobal {
    u8 pad0[0x58];
    s32 unk58;
    u8 pad1[0x1031 - 0x5C];
    u8 unk1031;
} func_801270C0_StructGlobal;
extern void func_801FBB20(void);
extern void *func_80005670(void *, s32 *);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801C3B10(s32);
extern void func_8021D8D0();
extern u8 D_8018C734[];
extern u8 D_8023C250[];
extern s32 D_801BBCCC;
extern func_801270C0_StructMid *D_801BBCD8;

extern s32 func_800058DC();
s32 func_801270C0(func_801270C0_StructObj *arg0) {

    func_801FBB20();
    ((func_801270C0_StructGlobal *)&D_801BBBF0)->unk1031 = 0;
    func_80005670(((func_801270C0_StructGlobal *)&D_801BBBF0)->unk58, D_8023C250);
    func_8011AAF4(D_8018C734, 0x674, arg0, 3, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
    arg0->unk2C = 0x83E0;
    arg0->unk4C = 0xA;
    arg0->unk4D = 0x14;
    arg0->unk4E = 0xA;
    arg0->unk4F = 0;
    arg0->unk54 |= 0xE1;
    func_800058DC((s32)arg0, (void *)func_8021D8D0);
    func_801C3B10(0);
    func_800058DC(D_801BBCCC, (void *)func_8021D8D0);
    return 1;
}


typedef struct func_801271E4_StructB {
    u8 pad0[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 pad1[5];
    s32 unk54;
} func_801271E4_StructB;
typedef struct func_801271E4_StructC {
    u8 pad[0x30];
    f32 f[6];
} func_801271E4_StructC;
typedef struct func_801271E4_StructA {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0xDC - 6];
    func_801271E4_StructB *unkDC;
    u8 pad2[0xE8 - 0xE0];
    struct { u8 pad[0x2C]; func_801271E4_StructC *unk2C; } *unkE8;
    u8 pad3[0xEF5 - 0xEC];
    u8 unkEF5;
    u8 pad4[6];
    s32 unkEFC;
} func_801271E4_StructA;
#define G ((func_801271E4_StructA *)&D_801BBBF0)
extern u8 D_8018C79C[];
extern u8 D_8018C7D4[];
extern void func_801C4A5C(void *, s32);
#define func_80127374 func_80127374__decl1359
extern u8 func_80127374[];

extern s32 func_800058DC();
s32 func_801271E4(void *arg0) {
    if (G->unk4 == 0x21) {
        func_8011AAF4(D_8018C79C, 0x69A, arg0, 0, 1, 0.0f, G->unkE8->unk2C->f[0], G->unkE8->unk2C->f[1], G->unkE8->unk2C->f[2], 0.0f, G->unkE8->unk2C->f[3], G->unkE8->unk2C->f[4], G->unkE8->unk2C->f[5], 0.0f, 35.0f, -1, -1);
    } else {
        func_8011AAF4(D_8018C7D4, 0x69C, arg0, 2, 1, 0.0f, G->unkE8->unk2C->f[0], G->unkE8->unk2C->f[1], G->unkE8->unk2C->f[2], 0.0f, G->unkE8->unk2C->f[3], G->unkE8->unk2C->f[4], G->unkE8->unk2C->f[5], 0.0f, 35.0f, -1, -1);
    }
    G->unkEF5 = 0;
    G->unkDC->unk54 = G->unkEFC;
    func_801C4A5C(G->unkDC, 0);
    G->unkDC->unk4E = 3;
    G->unkDC->unk4C = G->unkDC->unk4E;
    G->unkDC->unk4D = 0x12;
    func_800058DC((s32)G->unkDC, func_80127374);
    return 1;
}
#undef func_80127374



#define D_800058DC D_800058DC__func_80127374
#define D_801BBBF0 D_801BBBF0__func_80127374
#define func_800058DC func_800058DC__func_80127374
#define func_80126944 func_80126944__func_80127374
#define func_80133980 func_80133980__func_80127374
#define func_801E5010 func_801E5010__func_80127374
#define H(o) (*(u16 *)(D_801BBBF0 + (o)))
extern u8 D_801BBBF0[];
#define H(o) (*(u16 *)(D_801BBBF0 + (o)))
extern void func_800058DC(void *, s32);
u8 func_80126944(void);


typedef struct func_80127374_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} func_80127374_StructObj;
extern void func_80133980(s32);
extern void func_801E5010(void);
extern void D_800058DC(void *, void *);

#undef D_800058DC
#undef D_801BBBF0
#undef func_800058DC
#undef func_80126944
#undef func_80133980
#undef func_801E5010
#define D_800058DC D_800058DC__func_80127374_8a1c760e
#define D_801BBBF0 D_801BBBF0__func_80127374_8a1c760e
#define func_800058DC func_800058DC__func_80127374_8a1c760e
#define func_80126944 func_80126944__func_80127374_8a1c760e
#define func_80127374_StructObj func_80127374_StructObj__func_80127374_8a1c760e
#define func_80133980 func_80133980__func_80127374_8a1c760e
#define func_801E5010 func_801E5010__func_80127374_8a1c760e
extern u8 D_801BBBF0[];
extern void func_800058DC(void *, s32);
extern u8 func_80126944(void);
extern void func_80133980(s32);
extern void func_801E5010(void);
extern void D_800058DC(void *, void *);
typedef struct func_80127374_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} func_80127374_StructObj;
typedef struct func_80127374_StructState {
    u8 pad0[2];
    u16 active;
    u8 pad4[0xF8 - 4];
    void (*callback)(void);
    u8 padFC[0x3A0 - 0xFC];
    u32 control : 16;
    u32 pending : 16;
    u32 request : 16;
    u32 mode : 16;
    u8 pad3A8[0xEF0 - 0x3A8];
    u16 flags;
} func_80127374_StructState;
#define STATE (*(func_80127374_StructState *)&D_801BBBF0)

void func_80127374(s32 object, u16 arg1) {
    u16 pending;
    void (*callback)(void);
    s32 busy = func_80126944();

    if (busy != 0) {
        return;
    }
        if (STATE.request != 0) {
            func_80133980(STATE.request);
        }
        pending = STATE.pending;
        STATE.request = 0;
        if (pending != 0) {
            STATE.active = pending;
        }
        STATE.pending = 0;
        STATE.flags &= 0xFFEF;
        callback = STATE.callback;
        if (callback == NULL) {
            func_80127374_StructObj *obj = (func_80127374_StructObj *)object;
            obj->unk2C |= 0xE0;
            func_801C3B10(0);
            func_800058DC((s32)obj, func_801E5010);
        } else {
            D_800058DC((void *)object, callback);
            STATE.callback = NULL;
        }
}
#undef STATE
#undef D_800058DC
#undef D_801BBBF0
#undef func_800058DC
#undef func_80126944
#undef func_80127374_StructObj
#undef func_80133980
#undef func_801E5010
#define D_800058DC D_800058DC__func_80127374
#define D_801BBBF0 D_801BBBF0__func_80127374
#define func_800058DC func_800058DC__func_80127374
#define func_80126944 func_80126944__func_80127374
#define func_80133980 func_80133980__func_80127374
#define func_801E5010 func_801E5010__func_80127374
#undef H
#undef D_800058DC
#undef D_801BBBF0
#undef func_800058DC
#undef func_80126944
#undef func_80133980
#undef func_801E5010



#define D_8018CB00 D_8018CB00__func_80127430
#define D_8018CB08 D_8018CB08__func_80127430
#define D_8018CB10 D_8018CB10__func_80127430
#define D_8018CB18 D_8018CB18__func_80127430
#define D_801BBCD8 D_801BBCD8__func_80127430
#define func_8001EAD0 func_8001EAD0__func_80127430
#define func_8001EF38 func_8001EF38__func_80127430
#define func_800207D0 func_800207D0__func_80127430
#define func_8002FC20 func_8002FC20__func_80127430
#define func_801270C0_StructMid func_801270C0_StructMid__func_80127430
#define func_801270C0_StructPos func_801270C0_StructPos__func_80127430
typedef struct func_801270C0_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801270C0_StructPos;
typedef struct func_801270C0_StructMid {
    u8 pad[0x2C];
    func_801270C0_StructPos *unk2C;
} func_801270C0_StructMid;
extern func_801270C0_StructMid *D_801BBCD8;
extern f32 func_8001EAD0(s32);
extern s32 func_8001EF38(f32, f32);
extern void func_800207D0(u16, s32, s32);
extern f32 func_8002FC20(f32);
extern f64 D_8018CB00;
extern f64 D_8018CB08;
extern f64 D_8018CB10;
extern f64 D_8018CB18;

#undef D_8018CB00
#undef D_8018CB08
#undef D_8018CB10
#undef D_8018CB18
#undef D_801BBCD8
#undef func_8001EAD0
#undef func_8001EF38
#undef func_800207D0
#undef func_8002FC20
#undef func_801270C0_StructMid
#undef func_801270C0_StructPos
#define D_8018CB00 D_8018CB00__func_80127430_e14fb047
#define D_8018CB08 D_8018CB08__func_80127430_e14fb047
#define D_8018CB10 D_8018CB10__func_80127430_e14fb047
#define D_8018CB18 D_8018CB18__func_80127430_e14fb047
#define D_801BBCD8 D_801BBCD8__func_80127430_e14fb047
#define func_8001EAD0 func_8001EAD0__func_80127430_e14fb047
#define func_8001EF38 func_8001EF38__func_80127430_e14fb047
#define func_800207D0 func_800207D0__func_80127430_e14fb047
#define func_8002FC20 func_8002FC20__func_80127430_e14fb047
#define func_801270C0_StructMid func_801270C0_StructMid__func_80127430_e14fb047
#define func_801270C0_StructPos func_801270C0_StructPos__func_80127430_e14fb047
typedef struct func_801270C0_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_801270C0_StructPos;
typedef struct func_801270C0_StructMid {
    u8 pad[0x2C];
    func_801270C0_StructPos *unk2C;
} func_801270C0_StructMid;
extern func_801270C0_StructMid *D_801BBCD8;
extern f32 func_8001EAD0(s32);
extern s16 func_8001EF38(f32, f32);
extern void func_800207D0(u16, s32, s32);
extern f32 func_8002FC20(f32);
extern f64 D_8018CB00;
extern f64 D_8018CB08;
extern f64 D_8018CB10;
extern f64 D_8018CB18;

s32 func_80127430(f32 arg0, f32 arg1, f32 arg2, u16 arg3, f32 arg4, f32 arg5) {
    s16 other;
    s16 angle;
    f32 d;
    f32 m;
    f32 dx, dy, dz;
    u32 v;
    func_801270C0_StructPos *p;

    if (arg3 != 0) {
        p = D_801BBCD8->unk2C;
        dx = p->unk30 - arg0;
        dy = p->unk34 - arg1;
        dz = p->unk38 - arg2;
        d = dx * dx + dy * dy + dz * dz;
        d = func_8002FC20(d) * arg5;
        if (d < 21.0) {
            v = 0xC8;
        } else {
            v = (s32)(D_8018CB00 / (d + D_8018CB08)) & 0xFF;
        }
        if ((f64)arg4 < 0.0) {
            arg4 = 0.0f;
        }
        m = (f32)v * arg4;
        if (D_8018CB10 < (f64)m) {
            m = 255.0f;
        }
        p = D_801BBCD8->unk2C;
        angle = func_8001EF38(arg2 - p->unk38, arg0 - p->unk30);
        p = D_801BBCD8->unk2C;
        other = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
        if ((s16)(angle - other) & 0x1000) {
            angle = ((s16)(angle - other) & 0x1FFF) - 0x2000;
        } else {
            angle = (s16)(angle - other) & 0x1FFF;
        }
        func_800207D0(arg3, (u32)((f64)func_8001EAD0(angle) * D_8018CB18 + 64.0) & 0xFF, (s32)m & 0xFF);
    }
    return 1;
}
#undef D_8018CB00
#undef D_8018CB08
#undef D_8018CB10
#undef D_8018CB18
#undef D_801BBCD8
#undef func_8001EAD0
#undef func_8001EF38
#undef func_800207D0
#undef func_8002FC20
#undef func_801270C0_StructMid
#undef func_801270C0_StructPos
#define D_8018CB00 D_8018CB00__func_80127430
#define D_8018CB08 D_8018CB08__func_80127430
#define D_8018CB10 D_8018CB10__func_80127430
#define D_8018CB18 D_8018CB18__func_80127430
#define D_801BBCD8 D_801BBCD8__func_80127430
#define func_8001EAD0 func_8001EAD0__func_80127430
#define func_8001EF38 func_8001EF38__func_80127430
#define func_800207D0 func_800207D0__func_80127430
#define func_8002FC20 func_8002FC20__func_80127430
#define func_801270C0_StructMid func_801270C0_StructMid__func_80127430
#define func_801270C0_StructPos func_801270C0_StructPos__func_80127430
#undef D_8018CB00
#undef D_8018CB08
#undef D_8018CB10
#undef D_8018CB18
#undef D_801BBCD8
#undef func_8001EAD0
#undef func_8001EF38
#undef func_800207D0
#undef func_8002FC20
#undef func_801270C0_StructMid
#undef func_801270C0_StructPos

#define D_80125808 D_80125808__func_801276CC

extern u16 D_80125808(u16, s32);

void func_801276CC(s32 arg0) {
    s32 *dead = &arg0;
    s32 index;

    index = arg0 & 0xFFF;
    D_80125808(**D_80171CEC[index] & 0x0FFFFFFF, index);
    if ((index == 0x29) || (index == 0x2B) || (index == 0x2A)) {
        func_80125808(0x8F);
        return;
    }
    if ((index == 0x11B) || (index == 0x11C)) {
        func_80125808(0xF8);
        return;
    }
    if ((index == 0x2D) || (index == 0x2C)) {
        func_80125808(0x8F);
        return;
    }
    if ((index == 0x141) || (index == 0x142)) {
        func_80125808(0x104);
    }
}
#undef D_80125808


void func_801277B0(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern s32 func_80005F6C(s32, void *);
extern s32 func_80006214(s32);
extern s32 func_800058DC(s32, void *);
extern u8 D_80164F30[];
extern void func_80127918(s32 arg0, s32 arg1);

void func_801277BC(s32 arg0, s32 arg1) {
    func_80005F6C(arg0, D_80164F30);
    func_80006214(arg0);
    func_800058DC(arg0, func_80127918);
}


typedef struct func_80127800_Struct {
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
    u8 pad24[4];
    void *unk28;
} func_80127800_Struct;

typedef struct func_80127800_Mid {
    u8 pad[0x2C];
    func_80127800_Struct *unk2C;
} func_80127800_Mid;

typedef struct func_80127800_Obj {
    u8 pad[0x24];
    func_80127800_Mid *unk24;
} func_80127800_Obj;

typedef struct func_80127800_Globals {
    u8 pad[0x112];
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    s16 unk11C;
} func_80127800_Globals;

extern f32 D_8018CC10;
extern u8 D_3000210[];

void func_80127800(void *arg0, func_80127800_Mid **arg1) {
    f32 temp;

    func_80005F6C((s32) arg0, D_80164F30);
    func_80006214((s32) arg0);
    if (1) {
        temp = D_8018CC10;
    }
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk0 = 0x73;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk28 = D_3000210;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk4 = (f32) ((func_80127800_Globals *) &D_801BBBF0)->unk112;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk8 = (f32) ((func_80127800_Globals *) &D_801BBBF0)->unk114;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unkC = (f32) ((func_80127800_Globals *) &D_801BBBF0)->unk116;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk10 = ((func_80127800_Globals *) &D_801BBBF0)->unk118;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk12 = ((func_80127800_Globals *) &D_801BBBF0)->unk11A;
    ((func_80127800_Obj *) arg0)->unk24->unk2C->unk14 = ((func_80127800_Globals *) &D_801BBBF0)->unk11C;
    (*arg1)->unk2C->unk18 = temp;
    (*arg1)->unk2C->unk1C = temp;
    (*arg1)->unk2C->unk20 = temp;
    func_800058DC((s32) arg0, (void *) func_80127918);
}


void func_80127918(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_80127924_StructB {
    u8 pad0[0x30];
    void *unk30;
} func_80127924_StructB;

typedef struct func_80127924_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    func_80127924_StructB *unk30;
} func_80127924_StructA;

extern u8 D_80164F40[];
extern u8 D_8017B768[];
#define func_8012798C func_8012798C__decl1927
extern u8 func_8012798C[];

void func_80127924(s32 arg0, func_80127924_StructA **arg1) {
    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    (*arg1)->unk30->unk30 = D_8017B768;
    (*arg1)->unk24 = -3;
    func_800058DC(arg0, func_8012798C);
}
#undef func_8012798C

/* hh-block asm/nonmatchings/file008/80124ED0/_ro_regular_aab4a5ba6a3a4e6e.s {"functions":[],"rodata":[],"rodata_bytes":[2149108480,5685776,288],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file008/80124ED0/_ro_regular_aab4a5ba6a3a4e6e.s")

#define D_8008934C D_8008934C__func_8012798C
#define D_801BBBF0 D_801BBBF0__func_8012798C
#define D_801BCD48 D_801BCD48__func_8012798C
#define D_801BCD4C D_801BCD4C__func_8012798C
#define D_801BCD50 D_801BCD50__func_8012798C
#define D_801BCD58 D_801BCD58__func_8012798C
#define T_D_801BBBF0 T_D_801BBBF0__func_8012798C
#define func_80030388 func_80030388__func_8012798C
extern u8 D_801BBBF0[];
typedef struct T_D_700000 { /* size >= 0x24 */
    /* 0x000 */ u8 unk0; /* 1 use */
    /* 0x001 */ u8 unk1; /* 1 use */
    /* 0x002 */ u8 unk2; /* 1 use */
    /* 0x003 */ u8 unk3; /* 1 use */
    /* 0x004 */ u8 unk4; /* 1 use */
    /* 0x005 */ u8 unk5; /* 1 use */
    /* 0x006 */ u8 unk6; /* 1 use */
    /* 0x007 */ u8 unk7; /* 1 use */
    /* 0x008 */ u8 unk8; /* 1 use */
    /* 0x009 */ u8 unk9; /* 1 use */
    /* 0x00A */ u8 unkA; /* 1 use */
    /* 0x00B */ u8 unkB; /* 1 use */
    /* 0x00C */ u8 unkC; /* 1 use */
    /* 0x00D */ u8 unkD; /* 1 use */
    /* 0x00E */ u8 unkE; /* 1 use */
    /* 0x00F */ u8 unkF; /* 1 use */
    /* 0x010 */ u8 unk10; /* 1 use */
    /* 0x011 */ u8 unk11; /* 1 use */
    /* 0x012 */ u8 unk12; /* 1 use */
    /* 0x013 */ u8 unk13; /* 1 use */
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ u8 unk18; /* 1 use */
    /* 0x019 */ u8 unk19; /* 1 use */
    /* 0x01A */ u8 unk1A; /* 1 use */
    /* 0x01B */ u8 unk1B; /* 1 use */
    /* 0x01C */ u8 unk1C; /* 1 use */
    /* 0x01D */ u8 unk1D; /* 1 use */
    /* 0x01E */ u8 unk1E; /* 1 use */
    /* 0x01F */ u8 unk1F; /* 1 use */
    /* 0x020 */ u8 unk20; /* 1 use */
    /* 0x021 */ u8 unk21; /* 1 use */
    /* 0x022 */ u8 unk22; /* 1 use */
    /* 0x023 */ u8 unk23; /* 1 use */
} T_D_700000;
typedef struct T_func_8038BDC0_ret { /* size >= 0x5C */
    /* 0x000 */ s16 unk0; /* 2 uses */
    /* 0x002 */ s16 unk2; /* 2 uses */
    /* 0x004 */ s16 unk4; /* 2 uses */
    /* 0x006 */ s16 unk6; /* 2 uses */
    /* 0x008 */ f32 y; /* 4 uses */
    /* 0x00C */ s32 z; /* 2 uses */
    /* 0x010 */ s32 unk10; /* 2 uses */
    /* 0x014 */ s32 unk14; /* 2 uses */
    /* 0x018 */ u16 unk18; /* 2 uses */
    /* 0x01A */ u8 pad1A[0x2];
    /* 0x01C */ f32 unk1C; /* 21 uses */
    /* 0x020 */ f32 unk20; /* 2 uses */
    /* 0x024 */ f32 unk24; /* 22 uses */
    /* 0x028 */ f32 unk28; /* 20 uses */
    /* 0x02C */ f32 unk2C; /* 2 uses */
    /* 0x030 */ f32 unk30; /* 350 uses */
    /* 0x034 */ f32 unk34; /* 299 uses */
    /* 0x038 */ f32 unk38; /* 347 uses */
    /* 0x03C */ f32 unk3C; /* 226 uses */
    /* 0x040 */ f32 unk40; /* 196 uses */
    /* 0x044 */ f32 unk44; /* 226 uses */
    /* 0x048 */ f32 unk48; /* 5 uses */
    /* 0x04C */ f32 unk4C; /* 5 uses */
    /* 0x050 */ f32 unk50; /* 5 uses */
    /* 0x054 */ f32 unk54; /* 2 uses */
    /* 0x058 */ s32 unk58; /* 2 uses */
} T_func_8038BDC0_ret;
typedef struct T_func_801FA248_a0 { /* size >= 0x34 */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ struct T_func_8038BDC0_ret *unk2C; /* 1107 uses */
    /* 0x030 */ struct T_func_801FA248_a0_p30 *unk30; /* 9 uses */
} T_func_801FA248_a0;
typedef struct T_D_801BBBF0 { /* size >= 0x1154; compacted: the 20 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xE8];
    /* 0x0E8 */ struct T_func_801FA248_a0 *unkE8; /* 1116 uses */
    /* 0x0EC */ u8 padEC[0x7C];
    /* 0x168 */ u16 unk168; /* 6 uses */
    /* 0x16A */ u8 pad16A[0xDB6];
    /* 0xF20 */ u8 unkF20; /* 55 uses */
    /* 0xF21 */ u8 unkF21; /* 52 uses */
    /* 0xF22 */ u8 unkF22; /* 52 uses */
    /* 0xF23 */ u8 unkF23; /* 48 uses */
    /* 0xF24 */ u8 unkF24; /* 50 uses */
    /* 0xF25 */ u8 unkF25; /* 52 uses */
    /* 0xF26 */ s8 unkF26; /* 45 uses */
    /* 0xF27 */ s8 unkF27; /* 41 uses */
    /* 0xF28 */ s8 unkF28; /* 41 uses */
    /* 0xF29 */ u8 unkF29; /* 33 uses */
    /* 0xF2A */ u8 unkF2A; /* 36 uses */
    /* 0xF2B */ u8 unkF2B; /* 33 uses */
    /* 0xF2C */ s8 unkF2C; /* 34 uses */
    /* 0xF2D */ s8 unkF2D; /* 34 uses */
    /* 0xF2E */ s8 unkF2E; /* 34 uses */
    /* 0xF2F */ s8 unkF2F; /* 2 uses */
    /* 0xF30 */ s8 unkF30; /* 2 uses */
    /* 0xF31 */ s8 unkF31; /* 2 uses */
    /* 0xF32 */ u8 padF32[0x222];
} T_D_801BBBF0;


typedef struct func_8012798C_StructPos {
    u8 pad[0x30];
    f32 x, y, z, a, b, c;
} func_8012798C_StructPos;
typedef struct func_8012798C_StructObj {
    u8 pad[0x2C];
    func_8012798C_StructPos *pos;
} func_8012798C_StructObj;
extern s16 D_8008934C;
extern void *D_801BCD48;
extern void *D_801BCD4C;
extern void *D_801BCD50;
extern T_D_700000 D_801BCD58;
extern void func_80030388(void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define S (*(T_D_801BBBF0 *)D_801BBBF0)
#define OBJ ((func_8012798C_StructObj *)S.unkE8)

#undef D_8008934C
#undef D_801BBBF0
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef D_801BCD58
#undef OBJ
#undef S
#undef func_80030388
#define D_8008934C D_8008934C__func_8012798C_b0a40037
#define D_801BBBF0 D_801BBBF0__func_8012798C_b0a40037
#define D_801BCD48 D_801BCD48__func_8012798C_b0a40037
#define D_801BCD4C D_801BCD4C__func_8012798C_b0a40037
#define D_801BCD50 D_801BCD50__func_8012798C_b0a40037
#define D_801BCD58 D_801BCD58__func_8012798C_b0a40037
#define func_80030388 func_80030388__func_8012798C_b0a40037
#define func_8012798C_StructObj func_8012798C_StructObj__func_8012798C_b0a40037
#define func_8012798C_StructPos func_8012798C_StructPos__func_8012798C_b0a40037
extern u8 D_801BBBF0[];


typedef struct func_8012798C_StructLight {
    u8 unk0, unk1, unk2, unk3;
    u8 unk4, unk5, unk6, unk7;
    u8 unk8, unk9, unkA, unkB;
    u8 unkC, unkD, unkE, unkF;
    u8 unk10, unk11, unk12, unk13;
    u8 pad14[4];
    u8 unk18, unk19, unk1A, unk1B;
    u8 unk1C, unk1D, unk1E, unk1F;
    u8 unk20, unk21, unk22, unk23;
} func_8012798C_StructLight;

typedef struct func_8012798C_StructPos {
    u8 pad[0x30];
    f32 x, y, z, a, b, c;
} func_8012798C_StructPos;

typedef struct func_8012798C_StructObj {
    u8 pad[0x2C];
    func_8012798C_StructPos *pos;
} func_8012798C_StructObj;

typedef struct func_8012798C_StructGlobals {
    u8 pad0[0xE8];
    void *unkE8;
    u8 padEC[0x7C];
    u16 unk168;
    u8 pad16A[0xDB6];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26, unkF27, unkF28;
    u8 unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E, unkF2F, unkF30, unkF31;
} func_8012798C_StructGlobals;

typedef struct func_8012798C_StructVector {
    s32 x, y, z;
} func_8012798C_StructVector;

extern s16 D_8008934C;
extern void *D_801BCD48;
extern void *D_801BCD4C;
extern void *D_801BCD50;
extern func_8012798C_StructLight D_801BCD58;
extern void func_80030388(void *, void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define S (*(func_8012798C_StructGlobals *)D_801BBBF0)
#define OBJ ((func_8012798C_StructObj *)S.unkE8)

void func_8012798C(s32 arg0, s32 arg1) {
    func_8012798C_StructVector color;

    if (OBJ != NULL) {
        D_801BCD58.unk10 = S.unkF26;
        D_801BCD58.unk11 = S.unkF27;
        D_801BCD58.unk12 = S.unkF28;
        D_801BCD58.unk20 = S.unkF2C;
        D_801BCD58.unk3 = 0;
        D_801BCD58.unk7 = 0;
        D_801BCD58.unkB = 0;
        D_801BCD58.unkF = 0;
        D_801BCD58.unk13 = 0;
        D_801BCD58.unk1B = 0;
        D_801BCD58.unk1F = 0;
        D_801BCD58.unk23 = 0;
        color.x = S.unkF20;
        D_801BCD58.unk0 = color.x;
        D_801BCD58.unk4 = color.x;
        color.y = S.unkF21;
        D_801BCD58.unk1 = color.y;
        D_801BCD58.unk5 = color.y;
        color.z = S.unkF22;
        D_801BCD58.unk2 = color.z;
        D_801BCD58.unk6 = color.z;
        D_801BCD58.unk8 = S.unkF23;
        D_801BCD58.unkC = S.unkF23;
        D_801BCD58.unk9 = S.unkF24;
        D_801BCD58.unkD = S.unkF24;
        D_801BCD58.unkA = S.unkF25;
        D_801BCD58.unkE = S.unkF25;
        D_801BCD58.unk18 = S.unkF29;
        D_801BCD58.unk1C = S.unkF29;
        D_801BCD58.unk19 = S.unkF2A;
        D_801BCD58.unk1D = S.unkF2A;
        D_801BCD58.unk1A = S.unkF2B;
        D_801BCD58.unk1E = S.unkF2B;
        D_801BCD58.unk21 = S.unkF2D;
        D_801BCD58.unk22 = S.unkF2E;
        D_801BCD48 = D_801BBBF0 + (D_8008934C << 5) + 0xF50;
        D_801BCD4C = D_801BBBF0 + (D_8008934C << 4) + 0xF90;
        D_801BCD50 = D_801BBBF0 + (D_8008934C << 6) + 0xFB0;
        if (S.unk168 == 1) {
            func_80030388(D_801BCD50, D_801BCD48, D_801BCD4C, 0.0f, 25.0f, -55.0f, 0.0f, 15.0f, 0.0f, 0.0f, 1.0f, 0.0f, 13.0f, 25.0f, 30.0f, 80.0f, 10.0f, 50.0f, 32, 32);
            return;
        }
        if (S.unk168 == 2) {
            func_80030388(D_801BCD50, D_801BCD48, D_801BCD4C, 160.0f, 120.0f, 100.0f, 225.0f, 80.0f, 0.0f, 0.0f, 1.0f, 0.0f, S.unkF2F, S.unkF30, S.unkF31, 30.0f, 20.0f, -40.0f, 32, 32);
            return;
        }
        func_80030388(D_801BCD50, D_801BCD48, D_801BCD4C, OBJ->pos->x, OBJ->pos->y, OBJ->pos->z, OBJ->pos->a, OBJ->pos->b, OBJ->pos->c, 0.0f, 1.0f, 0.0f, S.unkF26, S.unkF27, S.unkF28, S.unkF2C, S.unkF2D, S.unkF2E, 32, 32);
    }
}
#undef S
#undef OBJ
#undef D_8008934C
#undef D_801BBBF0
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef D_801BCD58
#undef func_80030388
#undef func_8012798C_StructObj
#undef func_8012798C_StructPos
#define D_8008934C D_8008934C__func_8012798C
#define D_801BBBF0 D_801BBBF0__func_8012798C
#define D_801BCD48 D_801BCD48__func_8012798C
#define D_801BCD4C D_801BCD4C__func_8012798C
#define D_801BCD50 D_801BCD50__func_8012798C
#define D_801BCD58 D_801BCD58__func_8012798C
#define OBJ ((func_8012798C_StructObj *)S.unkE8)
#define S (*(T_D_801BBBF0 *)D_801BBBF0)
#define func_80030388 func_80030388__func_8012798C
#undef S
#undef OBJ
#undef D_8008934C
#undef D_801BBBF0
#undef D_801BCD48
#undef D_801BCD4C
#undef D_801BCD50
#undef D_801BCD58
#undef T_D_801BBBF0
#undef func_80030388


/* Original readonly objects; named loads retain their original addresses. */














/* hh-owned-pool func_80124ED0 8018C81C 8018C8D0 */
/* hh-owned-pool func_801251BC 8018C8D0 8018C9D0 */
/* hh-owned-pool func_801256C4 8018C9D0 8018CA78 */
/* hh-owned-pool func_80125968 8018CA78 8018CB00 */

static const unsigned char rodata_80124ED0_8018BBF0[] = {
    0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0xA4, 0xCE, 0xBC, 0xEF, 0xCE, 0xE0, 0xCA, 0xCC,
    0xC5, 0xBE, 0xC1, 0xF7, 0xBD, 0xE8, 0xCD, 0xFD, 0x20, 0x20, 0x00, 0x00, 0xA5, 0xAA, 0xA1, 0xBC,
    0xA5, 0xD0, 0xA1, 0xBC, 0xA5, 0xEC, 0xA5, 0xA4, 0x20, 0xC5, 0xBE, 0xC1, 0xF7, 0x20, 0x20, 0x20,
    0x20, 0x20, 0x20, 0x00, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8, 0xA4, 0xCE, 0xBC, 0xEF,
    0xCE, 0xE0, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x53, 0x54, 0x41, 0x47, 0x45, 0x20, 0x4B, 0x49,
    0x4E, 0x44, 0x20, 0x2E, 0x2E, 0x2E, 0x20, 0x25, 0x64, 0x20, 0x48, 0x41, 0x53, 0x20, 0x4E, 0x4F,
    0x20, 0x46, 0x49, 0x58, 0x20, 0x43, 0x4F, 0x44, 0x45, 0x2E, 0x0A, 0x00, 0x53, 0x54, 0x41, 0x47,
    0x45, 0x20, 0x4B, 0x49, 0x4E, 0x44, 0x20, 0x25, 0x64, 0x20, 0x27, 0x73, 0x20, 0x46, 0x49, 0x58,
    0x20, 0x43, 0x4F, 0x44, 0x45, 0x20, 0x57, 0x41, 0x53, 0x20, 0x54, 0x52, 0x41, 0x4E, 0x53, 0x46,
    0x45, 0x52, 0x45, 0x44, 0x2E, 0x0A, 0x00, 0x00, 0xA5, 0xBB, 0xA5, 0xB0, 0xA5, 0xE1, 0xA5, 0xF3,
    0xA5, 0xC8, 0x5B, 0x30, 0x5D, 0xA4, 0xF2, 0xCC, 0xB5, 0xBB, 0xEB, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4,
    0xB9, 0x00, 0x00, 0x00, 0xA5, 0xBB, 0xA5, 0xB0, 0xA5, 0xE1, 0xA5, 0xF3, 0xA5, 0xC8, 0x5B, 0x00,
    0x25, 0x30, 0x34, 0x64, 0x00, 0x00, 0x00, 0x00, 0x25, 0x30, 0x34, 0x78, 0x00, 0x00, 0x00, 0x00,
    0x5D, 0x20, 0xA4, 0xAC, 0x20, 0x5F, 0x45, 0x4E, 0x44, 0x53, 0x49, 0x5A, 0x45, 0x53, 0x65, 0x67,
    0x6D, 0x65, 0x6E, 0x74, 0x52, 0x6F, 0x6D, 0x4E, 0x6F, 0x20, 0xA4, 0xF2, 0xA5, 0xAA, 0xA1, 0xBC,
    0xA5, 0xD0, 0xA1, 0xBC, 0xA4, 0xB7, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xAB, 0x72, 0x6F,
    0x6D, 0x6E, 0x6F, 0xA4, 0xAC, 0xC9, 0xD4, 0xC0, 0xB5, 0xA4, 0xC7, 0xA4, 0xB9, 0x28, 0xC5, 0xB8,
    0xB3, 0xAB, 0xA5, 0xA8, 0xA5, 0xE9, 0xA1, 0xBC, 0x29, 0x0A, 0x00, 0x00, 0xB0, 0xEC, 0xC5, 0xD9,
    0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB7, 0xA4, 0xBF, 0xA5, 0xED, 0xA5, 0xE0, 0xA4, 0xF2, 0xCA, 0xAC,
    0xB3, 0xE4, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB7, 0xA4, 0xE8, 0xA4, 0xA6, 0xA4, 0xC8, 0xA4, 0xB7,
    0xA4, 0xBF, 0x25, 0x64, 0x20, 0x0A, 0x00, 0x00, 0xCA, 0xAC, 0xB3, 0xE4, 0xA5, 0xED, 0xA5, 0xE0,
    0xA5, 0xCA, 0xA5, 0xF3, 0xA5, 0xD0, 0xA1, 0xBC, 0x20, 0x20, 0x25, 0x64, 0x20, 0x0A, 0x00, 0x00,
    0x61, 0x75, 0x74, 0x6F, 0x5F, 0x73, 0x75, 0x62, 0x2E, 0x63, 0x20, 0x20, 0xA5, 0xE2, 0xA5, 0xC7,
    0xA5, 0xEB, 0xC5, 0xBE, 0xC1, 0xF7, 0xC3, 0xE6, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x61, 0x75, 0x74, 0x6F, 0x5F, 0x73, 0x75, 0x62, 0x2E, 0x63, 0x20, 0x20, 0xA5, 0xC6, 0xA5, 0xAD,
    0xA5, 0xB9, 0xA5, 0xC1, 0xA5, 0xE3, 0xC5, 0xBE, 0xC1, 0xF7, 0xBD, 0xAA, 0xCE, 0xBB, 0x20, 0x25,
    0x78, 0x0A, 0x00, 0x00, 0x61, 0x75, 0x74, 0x6F, 0x5F, 0x73, 0x75, 0x62, 0x2E, 0x63, 0x20, 0x20,
    0xA5, 0xC6, 0xA5, 0xAD, 0xA5, 0xB9, 0xA5, 0xC1, 0xA5, 0xE3, 0xC5, 0xBE, 0xC1, 0xF7, 0xC3, 0xE6,
    0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xB0, 0xEC, 0xB3, 0xE7, 0xC5, 0xBE, 0xC1, 0xF7,
    0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0xCA, 0xAC, 0xB3, 0xE4, 0xA4, 0xCF, 0xB4, 0xD8, 0xB7, 0xB8,
    0xA4, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0xA5, 0xED, 0xA5, 0xE0,
    0xA5, 0xCA, 0xA5, 0xF3, 0xA5, 0xD0, 0xA1, 0xBC, 0x20, 0x25, 0x64, 0x20, 0x00, 0x00, 0x00, 0x00,
    0xB0, 0xEC, 0xC5, 0xD9, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB7, 0xA4, 0xBF, 0xA5, 0xED, 0xA5, 0xE0,
    0xA4, 0xF2, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB7, 0xA4, 0xE8, 0xA4, 0xA6, 0xA4, 0xC8, 0xA4, 0xB7,
    0xA4, 0xBF, 0x25, 0x64, 0x20, 0x0A, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xC6, 0xA1, 0xBC, 0xA5, 0xB8,
    0xA5, 0xC7, 0xA1, 0xBC, 0xA5, 0xBF, 0xA4, 0xAC, 0xA4, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB,
    0xA4, 0xF3, 0xA1, 0xA3, 0x0A, 0x00, 0x00, 0x00, 0xCA, 0xAC, 0xB3, 0xE4, 0xC5, 0xBE, 0xC1, 0xF7,
    0xC1, 0xB0, 0x20, 0x20, 0x20, 0x20, 0x0A, 0x00, 0xC5, 0xB8, 0xB3, 0xAB, 0xA5, 0xB3, 0xA1, 0xBC,
    0xA5, 0xC9, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0xA5, 0xA4, 0xA5, 0xDF, 0xA5, 0xC7, 0xA1, 0xBC,
    0xA5, 0xC8, 0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xC9, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0x0A, 0x00, 0x00, 0x00,
    0x09, 0x73, 0x77, 0x2E, 0x73, 0x65, 0x67, 0x77, 0x20, 0xA4, 0xAC, 0xB0, 0xEC, 0xC7, 0xD5, 0xA4,
    0xC7, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xC7, 0xA4, 0xAD, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0xA1,
    0xA3, 0x0A, 0x00, 0x00, 0xC5, 0xB8, 0xB3, 0xAB, 0x31, 0x77, 0x61, 0x69, 0x74, 0x20, 0x20, 0x25,
    0x78, 0x0A, 0x00, 0x00, 0xC5, 0xB8, 0xB3, 0xAB, 0xA5, 0xAB, 0xA5, 0xA4, 0xA5, 0xF3, 0xA5, 0xC9,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xC9, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC, 0xA1, 0xBC,
    0xA1, 0xBC, 0xA1, 0xBC, 0x0A, 0x00, 0x00, 0x00, 0x09, 0x73, 0x77, 0x2E, 0x73, 0x65, 0x67, 0x77,
    0x20, 0xA4, 0xAC, 0xB0, 0xEC, 0xC7, 0xD5, 0xA4, 0xC7, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xC7, 0xA4,
    0xAD, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0xA1, 0xA3, 0x0A, 0x00, 0x00, 0xC5, 0xB8, 0xB3, 0xAB,
    0x31, 0x77, 0x61, 0x69, 0x74, 0x20, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0xC5, 0xB8, 0xB3, 0xAB,
    0x32, 0x77, 0x61, 0x69, 0x74, 0x20, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC,
    0xA5, 0xA4, 0xA5, 0xE4, 0xA1, 0xBC, 0xA4, 0xCE, 0xB0, 0xCC, 0xC3, 0xD6, 0xBD, 0xE9, 0xB4, 0xFC,
    0xB2, 0xBD, 0x20, 0x25, 0x64, 0x20, 0x25, 0x64, 0x20, 0x25, 0x64, 0x20, 0x25, 0x78, 0x20, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4, 0xA1, 0xBC, 0xA4, 0xCE,
    0xB0, 0xCC, 0xC3, 0xD6, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00,
    0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4, 0xA1, 0xBC, 0x32, 0xA4, 0xCE, 0xB0, 0xCC, 0xC3,
    0xD6, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20, 0x25, 0x64, 0x20, 0x25, 0x64, 0x20, 0x25, 0x64,
    0x20, 0x25, 0x78, 0x20, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0x32, 0xA4, 0xCE, 0xB0, 0xCC, 0xC3, 0xD6, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x20,
    0x25, 0x64, 0x0A, 0x00, 0x70, 0x6C, 0x5F, 0x64, 0x65, 0x6D, 0x6F, 0x6A, 0x6F, 0x79, 0x5F, 0x6D,
    0x6F, 0x64, 0x65, 0x20, 0xA1, 0xE3, 0xA5, 0xB8, 0xA5, 0xE7, 0xA5, 0xA4, 0xA5, 0xB9, 0xA5, 0xC6,
    0xA5, 0xA3, 0xA5, 0xC3, 0xA5, 0xAF, 0xA5, 0xC7, 0xA1, 0xBC, 0xA5, 0xBF, 0xA5, 0xC7, 0xA5, 0xE2,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xC9, 0xC0, 0xDF, 0xC4, 0xEA, 0xA1, 0xE4, 0x20, 0x4B, 0x69, 0x6E,
    0x64, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x0A, 0x00, 0xA5, 0xA8, 0xA5, 0xEA, 0xA5, 0xA2, 0xA3, 0xB6,
    0xA1, 0xBC, 0xA3, 0xB1, 0xA5, 0xC7, 0xA5, 0xE2, 0xCD, 0xD1, 0xA3, 0xC8, 0xA3, 0xD0, 0xC0, 0xDF,
    0xC4, 0xEA, 0x0A, 0x00, 0xA5, 0xD0, 0xA5, 0xC8, 0xA5, 0xEB, 0xA5, 0xC7, 0xA5, 0xE2, 0xCD, 0xD1,
    0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0x0A, 0x00, 0xB0, 0xDC, 0xC6, 0xB0, 0xA5, 0xC7, 0xA5, 0xE2,
    0xCD, 0xD1, 0xA5, 0xC0, 0xA5, 0xDF, 0xA1, 0xBC, 0xA3, 0xC2, 0xA3, 0xC7, 0xA3, 0xCD, 0xA5, 0xBB,
    0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xD0, 0xA5, 0xC8, 0xA5, 0xEB, 0xA5, 0xC7,
    0xA5, 0xE2, 0xCD, 0xD1, 0xA5, 0xC0, 0xA5, 0xDF, 0xA1, 0xBC, 0xA3, 0xC2, 0xA3, 0xC7, 0xA3, 0xCD,
    0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00, 0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9, 0xA4, 0xCE,
    0xBD, 0xE9, 0xB4, 0xFC, 0xC0, 0xDF, 0xC4, 0xEA, 0x20, 0x25, 0x64, 0x20, 0x2A, 0x2A, 0x2A, 0x2A,
    0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x2A, 0x0A, 0x00, 0x00,
    0xB8, 0xC7, 0xC4, 0xEA, 0xA5, 0xAB, 0xA5, 0xE1, 0xA5, 0xE9, 0x0A, 0x00, 0x6E, 0x65, 0x61, 0x72,
    0x5F, 0x66, 0x61, 0x72, 0x5F, 0x6D, 0x6F, 0x64, 0x65, 0x20, 0x20, 0x20, 0x25, 0x78, 0x0A, 0x00,
    0x6E, 0x65, 0x61, 0x72, 0x5F, 0x66, 0x61, 0x72, 0x5F, 0x6D, 0x6F, 0x64, 0x65, 0x20, 0x69, 0x6E,
    0x20, 0x0A, 0x00, 0x00, 0xC5, 0xB8, 0xB3, 0xAB, 0x20, 0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x00,
    0x63, 0x6F, 0x6E, 0x74, 0x69, 0x6E, 0x75, 0x65, 0x20, 0xA5, 0xC7, 0xA1, 0xBC, 0xA5, 0xBF, 0x20,
    0x20, 0x00, 0x00, 0x00, 0xC8, 0xAF, 0xC0, 0xB8, 0xA5, 0xEB, 0xA1, 0xBC, 0xA5, 0xD7, 0x25, 0x78,
    0x20, 0x20, 0x49, 0x44, 0x20, 0x25, 0x64, 0x20, 0x00, 0x00, 0x00, 0x00, 0xC8, 0xAF, 0xC0, 0xB8,
    0x20, 0xA5, 0xEF, 0xA1, 0xBC, 0xA5, 0xAF, 0xC9, 0xD4, 0xC2, 0xAD, 0x20, 0x25, 0x64, 0x20, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x67, 0x73, 0x74, 0x61, 0x72, 0x74, 0x20, 0xC8, 0xAF, 0xC0, 0xB8, 0x20,
    0x25, 0x78, 0x0A, 0x00, 0x77, 0x67, 0x73, 0x74, 0x61, 0x72, 0x74, 0x20, 0xC8, 0xAF, 0xC0, 0xB8,
    0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x63, 0x6F, 0x6E, 0x74, 0x69, 0x6E, 0x75, 0x65,
    0x20, 0xA5, 0xC7, 0xA1, 0xBC, 0xA5, 0xBF, 0x20, 0x20, 0x00, 0x00, 0x00, 0xC8, 0xAF, 0xC0, 0xB8,
    0xA5, 0xEB, 0xA1, 0xBC, 0xA5, 0xD7, 0x25, 0x78, 0x20, 0x20, 0x49, 0x44, 0x20, 0x25, 0x64, 0x20,
    0x00, 0x00, 0x00, 0x00, 0xC8, 0xAF, 0xC0, 0xB8, 0x20, 0xA5, 0xEF, 0xA1, 0xBC, 0xA5, 0xAF, 0xC9,
    0xD4, 0xC2, 0xAD, 0x20, 0x25, 0x64, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x67, 0x73, 0x74, 0x61,
    0x72, 0x74, 0x20, 0xC8, 0xAF, 0xC0, 0xB8, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x77, 0x67, 0x73, 0x74,
    0x61, 0x72, 0x74, 0x20, 0xC8, 0xAF, 0xC0, 0xB8, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xB0, 0xEC, 0xC5, 0xD9, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB5, 0xA4, 0xEC, 0xA4, 0xC6, 0xA4, 0xA4,
    0xA4, 0xEB, 0xA5, 0xED, 0xA5, 0xE0, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xC7, 0xA5, 0xAB, 0xA5, 0xA6,
    0xA5, 0xF3, 0xA5, 0xC8, 0xA4, 0xC0, 0xA4, 0xB1, 0xA4, 0xB7, 0xA4, 0xC6, 0xBD, 0xAA, 0xA4, 0xEF,
    0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x25, 0x64, 0x20, 0x0A, 0x00, 0x00, 0x73, 0x74, 0x72, 0x75,
    0x63, 0x74, 0x20, 0xB3, 0xAB, 0xBB, 0xCF, 0x20, 0xA5, 0xEC, 0xA5, 0xD9, 0xA5, 0xEB, 0x40, 0x40,
    0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40,
    0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40,
    0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40,
    0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40,
    0x20, 0x25, 0x78, 0x20, 0x73, 0x74, 0x61, 0x67, 0x65, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00,
    0x64, 0x65, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x20, 0x62, 0x75, 0x73, 0x79, 0x20, 0x25, 0x64,
    0x20, 0x62, 0x75, 0x73, 0x79, 0x5F, 0x63, 0x6F, 0x6D, 0x6D, 0x6F, 0x6E, 0x20, 0x25, 0x64, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x62, 0x67, 0x6D, 0x20, 0x67, 0x65, 0x74, 0x20, 0x25, 0x78, 0x2C, 0x25,
    0x78, 0x2C, 0x25, 0x78, 0x2C, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x62, 0x67, 0x6D, 0x20,
    0x70, 0x75, 0x74, 0x20, 0x25, 0x78, 0x2C, 0x25, 0x78, 0x2C, 0x25, 0x78, 0x2C, 0x25, 0x78, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x73, 0x65, 0x70, 0x5F, 0x6F, 0x62, 0x6A, 0x5F, 0x73, 0x74, 0x61, 0x72,
    0x74, 0x0A, 0x00, 0x00, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x5F, 0x6F, 0x62, 0x6A, 0x5F, 0x73,
    0x74, 0x61, 0x72, 0x74, 0x5F, 0x73, 0x65, 0x6C, 0x66, 0x5F, 0x73, 0x65, 0x74, 0x28, 0x29, 0x20,
    0xA4, 0xAC, 0xB8, 0xC6, 0xA4, 0xD0, 0xA4, 0xEC, 0xA4, 0xDE, 0xA4, 0xB7, 0xA4, 0xBF, 0x0A, 0x00,
    0xC3, 0xAF, 0xA4, 0xAB, 0xA4, 0xE9, 0x3F, 0x20, 0x67, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x20, 0x20,
    0x20, 0x66, 0x75, 0x6E, 0x63, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xC2, 0xBE, 0xA4, 0xCE, 0xBF, 0xCD, 0xA4, 0xAC, 0xC5, 0xB8, 0xB3, 0xAB, 0xC3, 0xE6, 0xA4, 0xCA,
    0xA4, 0xCE, 0xA4, 0xC7, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74,
    0x75, 0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0x42, 0x6B, 0x69, 0x6E, 0x64,
    0xA4, 0xAC, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE,
    0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x31, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x3E, 0x3E, 0x3E, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x5F, 0x62, 0x75, 0x73, 0x79, 0x5F, 0x63,
    0x6F, 0x6D, 0x6D, 0x6F, 0x6E, 0xA4, 0xAC, 0xA3, 0xB1, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5,
    0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x72, 0x75, 0x72, 0x6E, 0x20, 0x30,
    0x0A, 0x00, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0xB0, 0xEC, 0xB3, 0xE4, 0xA4, 0xEA, 0xB9, 0xFE, 0xA4,
    0xDF, 0xC6, 0xE2, 0xA4, 0xC7, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB7, 0xA4, 0xB9, 0xA4, 0xAE, 0xA4,
    0xCA, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65,
    0x74, 0x75, 0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x3D, 0x3D, 0x3D, 0x73, 0x74, 0x72, 0x75, 0x63,
    0x74, 0x5F, 0x6F, 0x62, 0x6A, 0x5F, 0x73, 0x74, 0x61, 0x72, 0x74, 0x5F, 0x73, 0x65, 0x6C, 0x66,
    0x5F, 0x73, 0x65, 0x74, 0xA4, 0xE4, 0xA4, 0xC3, 0xA4, 0xC8, 0xA5, 0xC1, 0xA5, 0xE3, 0xA5, 0xF3,
    0xA5, 0xB9, 0xA4, 0xAC, 0xA4, 0xAD, 0xA4, 0xDE, 0xA4, 0xB7, 0xA4, 0xBF, 0x3D, 0x3D, 0x3D, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0xC5, 0xBE, 0xC1, 0xF7, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4,
    0xB7, 0xA4, 0xBF, 0xA4, 0xAC, 0xBD, 0xAA, 0xA4, 0xEF, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4,
    0xF3, 0xA4, 0xC7, 0xA4, 0xB7, 0xA4, 0xBF, 0x2E, 0x2E, 0x2E, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE,
    0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x3E, 0x3E, 0x3E, 0x75, 0x6E, 0x69, 0xC5, 0xBE, 0xC1, 0xF7, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB7,
    0xA4, 0xBF, 0xA4, 0xAC, 0xBD, 0xAA, 0xA4, 0xEF, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3,
    0xA4, 0xC7, 0xA4, 0xB7, 0xA4, 0xBF, 0x2E, 0x2E, 0x2E, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4,
    0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x3D, 0x3D, 0x3D, 0xC5,
    0xBE, 0xC1, 0xF7, 0xB4, 0xB0, 0xCE, 0xBB, 0xA4, 0xB7, 0xA4, 0xBF, 0xA4, 0xE8, 0xA4, 0xA6, 0xA4,
    0xC7, 0xA4, 0xB9, 0x20, 0x21, 0x21, 0x21, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x31,
    0x3D, 0x3D, 0x3D, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x5F, 0x6F,
    0x62, 0x6A, 0x5F, 0x73, 0x74, 0x61, 0x72, 0x74, 0x28, 0x29, 0x20, 0xA4, 0xAC, 0xB8, 0xC6, 0xA4,
    0xD0, 0xA4, 0xEC, 0xA4, 0xDE, 0xA4, 0xB7, 0xA4, 0xBF, 0x0A, 0x00, 0x00, 0xC3, 0xAF, 0xA4, 0xAB,
    0xA4, 0xE9, 0x3F, 0x20, 0x67, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x20, 0x20, 0x20, 0x66, 0x75, 0x6E,
    0x63, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0xA5,
    0xEC, 0xA5, 0xD9, 0xA5, 0xEB, 0xA4, 0xAC, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5,
    0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x31, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xC2, 0xBE, 0xA4, 0xCE, 0xBF, 0xCD, 0xA4, 0xAC, 0xC5, 0xB8, 0xB3, 0xAB,
    0xC3, 0xE6, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9,
    0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0x42,
    0x6B, 0x69, 0x6E, 0x64, 0xA4, 0xAC, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5, 0xA2,
    0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x31, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0x73, 0x74, 0x72, 0x75, 0x63, 0x74, 0x5F, 0x62, 0x75,
    0x73, 0x79, 0x5F, 0x63, 0x6F, 0x6D, 0x6D, 0x6F, 0x6E, 0xA4, 0xAC, 0xA3, 0xB1, 0xA4, 0xCA, 0xA4,
    0xCE, 0xA4, 0xC7, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x72, 0x75,
    0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0xB0, 0xEC, 0xB3, 0xE4, 0xA4,
    0xEA, 0xB9, 0xFE, 0xA4, 0xDF, 0xC6, 0xE2, 0xA4, 0xC7, 0xC5, 0xB8, 0xB3, 0xAB, 0xA4, 0xB7, 0xA4,
    0xB9, 0xA4, 0xAE, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xC7, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4,
    0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x30, 0x0A, 0x00, 0x3D, 0x3D, 0x3D, 0x73,
    0x74, 0x72, 0x75, 0x63, 0x74, 0x5F, 0x6F, 0x62, 0x6A, 0x5F, 0x73, 0x74, 0x61, 0x72, 0x74, 0xA4,
    0xE4, 0xA4, 0xC3, 0xA4, 0xC8, 0xA5, 0xC1, 0xA5, 0xE3, 0xA5, 0xF3, 0xA5, 0xB9, 0xA4, 0xAC, 0xA4,
    0xAD, 0xA4, 0xDE, 0xA4, 0xB7, 0xA4, 0xBF, 0x3D, 0x3D, 0x3D, 0x0A, 0x00, 0x3E, 0x3E, 0x3E, 0xC5,
    0xBE, 0xC1, 0xF7, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB7, 0xA4, 0xBF, 0xA4, 0xAC, 0xBD, 0xAA, 0xA4,
    0xEF, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0xA4, 0xC7, 0xA4, 0xB7, 0xA4, 0xBF, 0x2E,
    0x2E, 0x2E, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72,
    0x6E, 0x20, 0x30, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x3E, 0x3E, 0x3E, 0x75, 0x6E, 0x69, 0xC5, 0xBE,
    0xC1, 0xF7, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB7, 0xA4, 0xBF, 0xA4, 0xAC, 0xBD, 0xAA, 0xA4, 0xEF,
    0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0xA4, 0xC7, 0xA4, 0xB7, 0xA4, 0xBF, 0x2E, 0x2E,
    0x2E, 0xB5, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xB9, 0x20, 0x72, 0x65, 0x74, 0x75, 0x72, 0x6E,
    0x20, 0x30, 0x0A, 0x00, 0x3D, 0x3D, 0x3D, 0xC5, 0xBE, 0xC1, 0xF7, 0xB4, 0xB0, 0xCE, 0xBB, 0xA4,
    0xB7, 0xA4, 0xBF, 0xA4, 0xE8, 0xA4, 0xA6, 0xA4, 0xC7, 0xA4, 0xB9, 0x20, 0x21, 0x21, 0x21, 0x20,
    0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0x20, 0x31, 0x3D, 0x3D, 0x3D, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x63, 0x6F, 0x6D, 0x6D, 0x6F, 0x6E, 0x20, 0xA5, 0xC7, 0xA5, 0xB9, 0xA5, 0xC8, 0xA5, 0xE9, 0xA5,
    0xAF, 0xA5, 0xC8, 0x20, 0x28, 0x25, 0x64, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x63, 0x6F, 0x6D, 0x6D,
    0x6F, 0x6E, 0x20, 0xA5, 0xC7, 0xA5, 0xB9, 0xA5, 0xC8, 0xA5, 0xE9, 0xA5, 0xAF, 0xA5, 0xC8, 0x20,
    0x75, 0x6E, 0x69, 0x28, 0x25, 0x64, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x63, 0x6F, 0x6D, 0x6D,
    0x6F, 0x6E, 0x5F, 0x68, 0x75, 0x6D, 0x61, 0x6E, 0x20, 0xA5, 0xC7, 0xA5, 0xB9, 0xA5, 0xC8, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x70, 0x6C, 0x31, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66,
    0x20, 0x0A, 0x00, 0x00, 0x70, 0x6C, 0x32, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66,
    0x20, 0x0A, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x75,
    0x74, 0x6F, 0x5F, 0x73, 0x75, 0x62, 0x2E, 0x63, 0x00, 0x00, 0x00, 0x00, 0x70, 0x6C, 0x33, 0x20,
    0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x0A, 0x00, 0x00, 0x70, 0x6C, 0x34, 0x20,
    0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x0A, 0x00, 0x00, 0x70, 0x6C, 0x35, 0x20,
    0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x0A, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x75, 0x74, 0x6F, 0x5F, 0x73, 0x75, 0x62, 0x2E, 0x63,
    0x00, 0x00, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x75,
    0x74, 0x6F, 0x5F, 0x73, 0x75, 0x62, 0x2E, 0x63, 0x00, 0x00, 0x00, 0x00, 0x62, 0x61, 0x74, 0x74,
    0x6C, 0x65, 0x20, 0x6F, 0x77, 0x61, 0x72, 0x69, 0x0A, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_8012798C */
/* hh-rodata-layout [4144,[[0,3856,288],[288,0,3856]]] */
