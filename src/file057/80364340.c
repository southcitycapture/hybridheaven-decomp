#include "common.h"

extern f32 D_8038AA10;
extern f64 D_8038AA18;
extern s32 D_801BBCCC;
extern s32 func_80005E44(void *, void *);
extern s32 func_801DB6B8(s32 arg0, s32 arg1, s32 arg2);
extern s32 func_8022397C();
extern s32 func_802242D0(s32, void *);
extern s32 func_802320E8(void *);
extern u16 func_80011590(s32);
extern u8 D_8008DA88[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern u8 D_803868C8[];
extern u8 D_803868D8[];
extern u8 D_803868FC[];
extern u8 func_80222E84[];
#define func_80366278 func_80366278__decl
extern u8 func_80366278[];
#define func_8036648C func_8036648C__decl
extern u8 func_8036648C[];
extern void func_80005700(s32 arg0, s32 arg1);
extern void func_800058DC(s32, void *);
extern void func_80006214();
extern void func_80010550(s32, s32);
extern void func_80011198(s32 arg0, void *arg1);
extern void func_80020718(s32);
extern void func_8013A334(void *, s32, s32, s32);
extern void func_8013B808(void *, s32, s32);
extern void func_801CD3FC(s32, u8, void **);
extern void func_80222450();
extern void func_802233B0();
extern void func_802237B0(void *, s32);
extern void func_802254F8(s32, u8, s32);
extern void func_80225540(s32 arg0);
extern void func_80226710(void *, s32, f32);
extern void func_80360400();
extern void func_8036265C();
extern void func_80366888();
extern void func_80366BF4();
extern void func_80366F88(s32 arg0, s32 arg1);
extern void func_80367050();
extern void func_80367288(s32, s32, u8);
extern void func_803676B8();
extern void func_80367788(s32, s32);
extern void func_80371DF4(void *, s32);



typedef struct func_80364340_Struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
} func_80364340_Struct;

s32 func_80364340(void *arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 temp_a2;
    func_80364340_Struct sp28;
    func_80364340_Struct sp1C;
    s32 var_v1;

    temp_a2 = *(s32 *)((u8 *)arg0 + 0x5C);
    func_8013A334(&sp28, arg1, temp_a2, 0x19);
    func_8013A334(&sp1C, arg1, temp_a2, 6);
    if (arg3 < sp28.unk4) {
        var_v1 = 2;
    } else if (arg3 < sp1C.unk4) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}

typedef struct func_803643CC_Struct {
    s32 x, y, z;
} func_803643CC_Struct;
typedef struct func_803643CC_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803643CC_Glob;
struct func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
extern void D_80364340(s32, s32, func_803643CC_Struct);

void func_803643CC(s32 arg0, s32 arg1) {
    s32 a;
    func_803643CC_Struct sp28;

    if (arg0 != ((func_803643CC_Glob *)&D_801BBBF0)->unkDC) {
        a = ((func_803643CC_Glob *)&D_801BBBF0)->unkDC;
    } else {
        a = ((func_803643CC_Glob *)&D_801BBBF0)->unkEC;
    }
    func_80006214(a);
    func_80360400(&sp28, a, D_8008DA88);
    func_80006214(arg0);
    D_80364340(arg0, arg1, sp28);
}

#define D_801BBBF0 D_801BBBF0__func_8036445C
#define D_802254F8 D_802254F8__func_8036445C
#define D_80386660 D_80386660__func_8036445C
#define D_80386898 D_80386898__func_8036445C
#define D_8038691C D_8038691C__func_8036445C
#define D_8038692C D_8038692C__func_8036445C
#define D_8038696C D_8038696C__func_8036445C
#define D_803869AC D_803869AC__func_8036445C
#define func_800113D0 func_800113D0__func_8036445C
#define func_8013AE20 func_8013AE20__func_8036445C
#define func_8013C6FC func_8013C6FC__func_8036445C
#define func_802237B0 func_802237B0__func_8036445C
#define func_803602D4 func_803602D4__func_8036445C
#define func_80364F74_Struct2 func_80364F74_Struct2__func_8036445C
#define func_803650AC func_803650AC__func_8036445C
#define func_803650AC_Arg0 func_803650AC_Arg0__func_8036445C
#define func_803650AC_Inner func_803650AC_Inner__func_8036445C
#define func_80366D28 func_80366D28__func_8036445C
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_8036445C
#define func_80367518 func_80367518__func_8036445C
#define func_8036D30C func_8036D30C__func_8036445C
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
extern void func_8013C6FC(s32, s32, s32);
extern void func_802237B0(s32, s32);
extern void func_803602D4();
typedef struct func_80364F74_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_80364F74_Struct2;
typedef struct func_803650AC_Inner {
    u8 pad0[0x1C];
    func_80364F74_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(func_80364F74_Struct2)];
    u16 unk80;
} func_803650AC_Inner;
typedef struct func_803650AC_Arg0 {
    u8 pad0[0x5C];
    func_803650AC_Inner *unk5C;
} func_803650AC_Arg0;
void func_803650AC(func_803650AC_Arg0 *arg0, s32 arg1);
void func_80366D28(s32 arg0, s32 arg1, u8 arg2);


typedef struct func_8036445C_StructBank {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0:1, fb:2, fc:4, fd:1, e:1, ff:2, fg:2, fh:3, fi:3, fj:5, k:3, fl:2, m:3;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[4];
    u8 unk2DE;
    u8 pad2DF[0xD];
    f32 unk2EC;
    u8 pad2F0[8];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x365 - 0x322];
    u8 unk365;
    u8 pad366[2];
    u8 unk368[0x375 - 0x368];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x390 - 0x377];
    u8 unk390;
} func_8036445C_StructBank;

typedef struct func_8036445C_Blob { s32 p[16]; } func_8036445C_Blob;
typedef struct func_8036445C_StructObj {
    u8 padC_[0xC];
    u16 unkC;
    u8 pad0E[0x22 - 0xE];
    u8 unk22;
    u8 pad23[0x1C - 0x23 + 0x100];
} func_8036445C_StructObj;

typedef struct func_8036445C_StructAnim {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad84[0x9C - 0x84];
    u8 unk9C;
} func_8036445C_StructAnim;

typedef struct func_8036445C_StructA0 {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_8036445C_StructAnim *unk5C;
} func_8036445C_StructA0;

typedef struct func_8036445C_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} func_8036445C_StructJ;
typedef struct func_8036445C_StructK {
    u8 pad0[0x2C];
    func_8036445C_StructJ *unk2C;
} func_8036445C_StructK;
typedef struct func_8036445C_StructA1 {
    func_8036445C_StructK *unk0;
    u8 pad4[0x4C - 4];
    struct { u8 pad[0x22]; u8 unk22; } *unk4C;
} func_8036445C_StructA1;

extern func_8036445C_Blob D_8038692C;
extern func_8036445C_Blob D_8038696C;
extern func_8036445C_Blob D_803869AC;
extern u8 D_8038691C[];
extern u8 D_80386898[];
extern u8 D_80386660[];
extern void func_800113D0();
extern void func_8013AE20();
extern void D_802254F8(s32, s16, u8, s32);
extern void func_80367518();
extern void func_8036D30C();

#define arg0 ((func_8036445C_StructA0 *)arg0_)
#define arg1 ((func_8036445C_StructA1 *)arg1_)
void func_8036445C(s32 arg0_, s32 arg1_, u8 arg2, u8 arg3) {
    func_8036445C_StructBank *v1;
    func_8036445C_StructBank *t1;
    func_8036445C_StructAnim *a1;
    func_8036445C_Blob spBC;
    func_8036445C_Blob sp7C;
    func_8036445C_Blob sp3C;
    void **tab;
    u16 sp36;
    u8 t0;
    u8 sp34;

    if (arg0_ == D_801BBBF0.unkDC) {
        v1 = (func_8036445C_StructBank *)&D_801BC03C;
    } else {
        v1 = (func_8036445C_StructBank *)&D_801BC3D8;
    }
    if (arg0_ != D_801BBBF0.unkDC) {
        t1 = (func_8036445C_StructBank *)&D_801BC03C;
    } else {
        t1 = (func_8036445C_StructBank *)&D_801BC3D8;
    }
    a1 = arg0->unk5C;
    spBC = D_8038692C;
    sp7C = D_8038696C;
    sp3C = D_803869AC;
    sp36 = 0;
    sp34 = 0;
    if (((u8 *)&D_801BBBF0)[0x1031] == 0xF) return;
    if (a1->unk9C == 1 || a1->unk9C == 2) a1->unk9C = 3;
    if (v1->unk2F8 == 0) return;
    if (v1->unk2F8 == 5) v1->unk2F8 = 4;
    func_80011198((s32)arg1, a1);
    func_800113D0(arg1, &a1->unk22);
    t1->unk2DE = 0;
    t1->unk2EC = 1.0f;
    if (arg0->unk36 == 0x11D) {
        func_80366D28(arg0_, arg1_, arg2);
        return;
    }
    if ((t1->fl == 0 || t1->unk390 != 1) && v1->fg != 0) {
        func_8036D30C(arg0, arg1);
        return;
    }
    if (v1->unk2F8 == 6) {
        if (v1->fc == 4 || v1->fc == 1) {
            v1->unk2F8 = 1;
        } else {
            a1->unk7C = D_8038691C;
            v1->unk320 = 0;
            func_800058DC((s32)arg0, func_803650AC);
            return;
        }
    }
    func_802237B0(arg0_, 1);
    v1->unk320 = arg2;
    v1->unk321 = arg3;
    v1->fd = 1;
    v1->fi = 0;
    func_803602D4(arg0, arg1);
    func_8013AE20(arg0, arg1, 0);
    if (v1->ff - 3 == 0) {
        if (arg2 == 1) {
            arg2 = 3;
        } else if (arg2 == 3) {
            arg2 = 1;
        }
    }

    if (v1->unk2 <= 0) {
        v1->fb = 1;
    }
    if (t1->unk2D8 == 0xA || t1->unk2D8 == 9) {
        if (t1->unk390 != 1 || t1->fl == 0) {
            if (t1->unk375 < t1->unk376) {
                sp34 = 1;
                if (v1->unk2F8 == 3 || v1->unk2F8 == 4) {
                    v1->unk2F8 = 2;
                } else if (v1->fb != 0 && t1->unk2D8 == 9) {
                    sp34 = 0;
                    t1->unk376 = t1->unk375;
                }
            } else {
                v1->unk2F8 = 4;
            }
        }
    }
    if (t1->unk2D9 == 0x24 && v1->unk2F8 < 3) {
        v1->unk2F8 = 3;
    }
    if (v1->unk2F8 == 6) {
        t0 = 4;
    } else {
        t0 = v1->unk2F8 - 1;
    }
    if (t0 >= 2) {
        func_8013C6FC(arg0_, arg1_, 0);
        if (arg3 == 2) {
            if (arg2 == 2 || arg2 == 3) {
                v1->fg = 3;
            } else {
                v1->fg = 1;
            }
        } else if (arg2 == 0 || arg2 == 1) {
            v1->fg = 3;
        } else {
            v1->fg = 1;
        }
        sp36 = 5;
    } else {
        v1->fg = 0;
        if (t0 == 2) {
            sp36 = 2;
        }
    }
    if (v1->fb != 0) {
        D_802254F8(arg0_, 0x1E, 7, arg2);
        sp36 = 5;
    } else if (t1->unk2D8 != 0xC && t1->unk2D8 != 0x13) {
        D_802254F8(arg0_, (s16)(t0 * 7), (t0 + 1) & 0xFF, arg2);
    }
    if (arg3 == 2) {
        tab = (void **)&sp3C;
    } else if (arg3 == 1) {
        tab = (void **)&sp7C;
    } else {
        tab = (void **)&spBC;
    }
    if ((a1->unk1C == 0x03200061 || a1->unk1C == 0x03200062) && sp34 == 0) {
        if (arg2 == 0) {
            arg1->unk0->unk2C->unk12 += 0x1000;
        } else if (arg2 == 1) {
            arg1->unk0->unk2C->unk12 += 0x800;
        } else if (arg2 == 3) {
            arg1->unk0->unk2C->unk12 += 0x1800;
        }
        arg1->unk0->unk2C->unk12 &= 0x1FFF;
        v1->unk320 = 2;
        v1->fg = 1;
        a1->unk7C = D_80386898;
        v1->unk321 = 2;
    } else if (t0 >= 2 && arg2 != 0 &&
               (t1->unk2D9 == 4 || t1->unk2D9 == 5 || t1->unk2D9 == 0xC || t1->unk2D9 == 0xC || t1->unk2D9 == 0x54)) {
        v1->unk320 = 2;
        v1->fg = 1;
        a1->unk7C = D_80386660;
        v1->unk321 = 4;
        if (arg0->unk36 == 0x57 && a1->unkC == 0x14) {
            arg1->unk4C->unk22 = 0;
            a1->unkC = a1->unkC - 1;
            func_80367518(arg0, arg1, a1, arg2);
        }
    } else {
        a1->unk7C = tab[t0 * 4 + arg2];
    }
    a1->unk82 = 3;
    a1->unk80 = 3;
    if (a1->unk22 & 1) {
        func_800113D0(arg1, &a1->unk22);
    }
    if (v1->fl != 0) {
        if (arg0->unk36 == 0x11D && v1->unk390 == 2) {
            v1->fl = 1;
        } else if (v1->unk390 == 1) {
            v1->fl = 2;
        } else {
            v1->unk390 = 0;
            v1->fl = 0;
        }
    }
    if (v1->unk2F8 >= 3 || v1->unk2F8 < 6) {
        v1->unk365 = 0;
        if (arg3 == 2) {
            func_8013A334((u8 *)v1 + 0x368, (s32)arg1, (s32)a1, 0x1C);
        } else {
            func_8013A334((u8 *)v1 + 0x368, (s32)arg1, (s32)a1, 0x20);
        }
    }
    if (sp36) {
        func_8013B808(arg0_, arg1_, sp36);
    }
    func_800058DC((s32)arg0, func_803650AC);
}
#undef arg0
#undef arg1
#undef D_801BBBF0
#undef D_802254F8
#undef D_80386660
#undef D_80386898
#undef D_8038691C
#undef D_8038692C
#undef D_8038696C
#undef D_803869AC
#undef func_800113D0
#undef func_8013AE20
#undef func_8013C6FC
#undef func_802237B0
#undef func_803602D4
#undef func_80364F74_Struct2
#undef func_803650AC
#undef func_803650AC_Arg0
#undef func_803650AC_Inner
#undef func_80366D28
#undef func_803673B4_StructGlobal
#undef func_80367518
#undef func_8036D30C

#define D_80006214 D_80006214__func_80364D2C
#define D_80020718 D_80020718__func_80364D2C
#define D_803643CC D_803643CC__func_80364D2C
#define D_803709D0 D_803709D0__func_80364D2C
#define D_803869EC D_803869EC__func_80364D2C
#define func_803643CC_Glob func_803643CC_Glob__func_80364D2C
#define func_8036445C func_8036445C__func_80364D2C
typedef struct func_803643CC_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803643CC_Glob;

typedef struct func_80364D2C_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x2D8 - 0x38];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 pad321[0x375 - 0x321];
    u8 unk375;
    u8 unk376;
} func_80364D2C_Struct;
typedef struct func_80364D2C_Struct4 {
    u16 t[3][3];
} func_80364D2C_Struct4;
typedef struct func_80364D2C_Vec {
    s32 x, y, z;
} func_80364D2C_Vec;

#define G80364D2C ((func_803643CC_Glob *)&D_801BBBF0)

extern u8 D_803643CC(s32, s32);
extern s32 D_80006214(s32);
extern void D_803709D0(s32, func_80364D2C_Vec, s32);
extern void D_80020718(s32);
extern void func_8036445C(s32, s32, u8, u8);
extern func_80364D2C_Struct4 D_803869EC;

void func_80364D2C(s32 arg0, s32 arg1) {
    s32 sp54;
    func_80364D2C_Struct *sp50;
    func_80364D2C_Struct *t0;
    func_80364D2C_Struct4 sp38;
    func_80364D2C_Vec sp2C;
    u8 v1;
    u8 v0;
    u8 sp29;

    if (arg0 != G80364D2C->unkDC) {
        sp54 = G80364D2C->unkDC;
    } else {
        sp54 = G80364D2C->unkEC;
    }
    if (arg0 == G80364D2C->unkDC) {
        sp50 = (func_80364D2C_Struct *)D_801BC03C;
    } else {
        sp50 = (func_80364D2C_Struct *)D_801BC3D8;
    }
    if (arg0 != G80364D2C->unkDC) {
        t0 = (func_80364D2C_Struct *)D_801BC03C;
    } else {
        t0 = (func_80364D2C_Struct *)D_801BC3D8;
    }
    sp38 = D_803869EC;
    if (sp50->unk2F8 != 0) {
        sp29 = D_803643CC(arg0, arg1);
        func_80006214(sp54);
        func_80360400(&sp2C, sp54, D_8008DA88);
        D_80006214(arg0);
        if (t0->unk2D8 == 0xA || t0->unk2D8 == 9) {
            if (t0->unk375 >= t0->unk376) {
                sp50->unk2F8 = 4;
            }
        }
        D_803709D0(arg0, sp2C, sp50->unk2F8);
        if (sp50->unk2F8 >= 6) {
            v1 = 0;
        } else if (sp50->unk2F8 >= 4) {
            v1 = 2;
        } else {
            v1 = (sp50->unk2F8 - 1) & 0xFF;
        }
        if (((func_80364D2C_Struct *)sp54)->unk36 == 0xF6 || ((func_80364D2C_Struct *)sp54)->unk36 == 0xF4 || ((func_80364D2C_Struct *)sp54)->unk36 == 0xF5) {
            D_80020718(0x229);
        } else {
            if (((func_80364D2C_Struct *)arg0)->unk36 == 0xF6 || ((func_80364D2C_Struct *)arg0)->unk36 == 0xF4 || ((func_80364D2C_Struct *)arg0)->unk36 == 0xF5) {
                v0 = 2;
            } else {
                v0 = (t0->unk2D9 < 0xE) ? 0 : 1;
            }
            D_80020718(sp38.t[v0][v1]);
        }
        func_8036445C(arg0, arg1, sp50->unk320, sp29);
    }
}
#undef G80364D2C
#undef D_80006214
#undef D_80020718
#undef D_803643CC
#undef D_803709D0
#undef D_803869EC
#undef func_803643CC_Glob
#undef func_8036445C


typedef struct func_80364F74_Struct {
    s32 unk0;
    u16 unk4;
    u8 unk6;
    u8 pad7;
} func_80364F74_Struct;
typedef struct func_80364F74_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_80364F74_Struct2;
extern func_80364F74_Struct D_80386830[];

u8 func_80364F74(func_80364F74_Struct2 *arg0) {
    func_80364F74_Struct *p;

    for (p = D_80386830; p->unk0 != 0; p++) {
        if (arg0->unk0 == p->unk0) {
            if (arg0->unk4 == func_80011590((u16)(u32)((f32)(u32)p->unk4 * arg0->unk8))) {
                return p->unk6;
            }
            return 0;
        }
    }
    return 0;
}

#define func_80224E00 func_80224E00__func_803650AC
#define func_803602D4 func_803602D4__func_803650AC
#define func_80365410 func_80365410__func_803650AC
#define func_80365FE0 func_80365FE0__func_803650AC
#define func_803667C4 func_803667C4__func_803650AC
#define func_803667C4_StructArg func_803667C4_StructArg__func_803650AC
#define func_80366B30 func_80366B30__func_803650AC
#define func_80366B30_StructArg func_80366B30_StructArg__func_803650AC
#define func_80367460 func_80367460__func_803650AC
#define func_803697AC func_803697AC__func_803650AC
typedef struct func_80366888_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b0 : 1;
            u32 f1 : 2;
            u32 f2 : 4;
            u32 rest : 25;
        } b;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_80366888_Struct;
extern void func_803602D4();
extern void func_80365FE0(u8 *arg0, s32 arg1);
typedef struct func_803667C4_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} func_803667C4_StructArg;
extern void func_803667C4(func_803667C4_StructArg *arg0, s32 arg1);
typedef struct func_80366B30_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} func_80366B30_StructArg;
extern void func_80366B30(func_80366B30_StructArg *arg0, s32 arg1);
extern void func_80367460(s32 arg0, void **arg1);

typedef struct func_803650AC_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_803650AC_G;

typedef struct func_803650AC_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 b : 2;
    u32 c : 4;
    u32 d : 1;
    u32 e : 1;
    u32 f : 2;
    u32 g : 2;
    u32 rest : 19;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x392 - 0x322];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} func_803650AC_S;

typedef struct func_803650AC_Inner {
    u8 pad0[0x1C];
    func_80364F74_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(func_80364F74_Struct2)];
    u16 unk80;
} func_803650AC_Inner;

typedef struct func_803650AC_Arg0 {
    u8 pad0[0x5C];
    func_803650AC_Inner *unk5C;
} func_803650AC_Arg0;

typedef struct func_803650AC_Obj2 {
    u8 pad0[0x12];
    s16 unk12;
} func_803650AC_Obj2;

typedef struct func_803650AC_Obj {
    u8 pad0[0x2C];
    func_803650AC_Obj2 *unk2C;
} func_803650AC_Obj;

extern void func_80224E00(s32, s16);
extern s32 func_80365410(s32, s32);
extern void func_803697AC(s32, s32, u8);

#define GG ((func_803650AC_G *)&D_801BBBF0)

#undef GG
#undef func_80224E00
#undef func_803602D4
#undef func_80365410
#undef func_80365FE0
#undef func_803667C4
#undef func_803667C4_StructArg
#undef func_80366B30
#undef func_80366B30_StructArg
#undef func_80367460
#undef func_803697AC
#define D_801BBBF0 D_801BBBF0__func_803650AC_1af06161
#define func_80224E00 func_80224E00__func_803650AC_1af06161
#define func_803602D4 func_803602D4__func_803650AC_1af06161
#define func_80364F74 func_80364F74__func_803650AC_1af06161
#define func_80364F74_Struct2 func_80364F74_Struct2__func_803650AC_1af06161
#define func_803650AC_Arg0 func_803650AC_Arg0__func_803650AC_1af06161
#define func_803650AC_G func_803650AC_G__func_803650AC_1af06161
#define func_803650AC_Inner func_803650AC_Inner__func_803650AC_1af06161
#define func_803650AC_Obj func_803650AC_Obj__func_803650AC_1af06161
#define func_803650AC_Obj2 func_803650AC_Obj2__func_803650AC_1af06161
#define func_803650AC_S func_803650AC_S__func_803650AC_1af06161
#define func_80365410 func_80365410__func_803650AC_1af06161
#define func_80365FE0 func_80365FE0__func_803650AC_1af06161
#define func_803667C4 func_803667C4__func_803650AC_1af06161
#define func_803667C4_StructArg func_803667C4_StructArg__func_803650AC_1af06161
#define func_80366B30 func_80366B30__func_803650AC_1af06161
#define func_80366B30_StructArg func_80366B30_StructArg__func_803650AC_1af06161
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_803650AC_1af06161
#define func_80367460 func_80367460__func_803650AC_1af06161
#define func_803697AC func_803697AC__func_803650AC_1af06161
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803650AC_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_803650AC_G;
#define GG ((func_803650AC_G *)&D_801BBBF0)
extern void func_80224E00(s32, s16);
extern void func_803602D4();
typedef struct func_80364F74_Struct2 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_80364F74_Struct2;
u8 func_80364F74(func_80364F74_Struct2 *arg0);
typedef struct func_803650AC_Inner {
    u8 pad0[0x1C];
    func_80364F74_Struct2 unk1C;
    u8 pad[0x80 - 0x1C - sizeof(func_80364F74_Struct2)];
    u16 unk80;
} func_803650AC_Inner;
typedef struct func_803650AC_Arg0 {
    u8 pad0[0x5C];
    func_803650AC_Inner *unk5C;
} func_803650AC_Arg0;
void func_80365FE0(u8 *arg0, s32 arg1);
typedef struct func_803667C4_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} func_803667C4_StructArg;
void func_803667C4(func_803667C4_StructArg *arg0, s32 arg1);
typedef struct func_80366B30_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} func_80366B30_StructArg;
void func_80366B30(func_80366B30_StructArg *arg0, s32 arg1);
void func_80367460(s32 arg0, void **arg1);
extern void func_803697AC(s32, s32, u8);


typedef struct func_803650AC_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 b : 2;
    u32 c : 4;
    u32 d : 1;
    u32 e : 1;
    u32 f : 2;
    u32 g : 2;
    u32 rest : 19;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2F8 - 0x2DA];
    u8 unk2F8;
    u8 pad2F9[0x320 - 0x2F9];
    u8 unk320;
    u8 unk321;
    u8 pad322[0x392 - 0x322];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} func_803650AC_S;

typedef struct func_803650AC_Obj2 {
    u8 pad0[0x12];
    s16 unk12;
} func_803650AC_Obj2;

typedef struct func_803650AC_Obj {
    u8 pad0[0x2C];
    func_803650AC_Obj2 *unk2C;
} func_803650AC_Obj;
extern s32 func_80365410(s32, s32);

void func_803650AC(func_803650AC_Arg0 *arg0, s32 arg1) {
    func_803650AC_Inner *sp24;
    u8 v;
    func_803650AC_S *self;
    func_803650AC_S *other;
    s16 var_a1;
    u8 r;

    sp24 = arg0->unk5C;
    self = (func_803650AC_S *)((s32)arg0 == GG->unkDC ? D_801BC03C : D_801BC3D8);
    other = (func_803650AC_S *)((s32)arg0 != GG->unkDC ? D_801BC03C : D_801BC3D8);
    if (GG->unk1031 == 0xF) {
        return;
    }
    func_803602D4(arg0, arg1);
    self->d = 1;
    r = func_80364F74(&sp24->unk1C);
    if (r != 0) {
        func_803697AC((s32)arg0, arg1, r);
    }
    if ((other->unk2D8 == 0x13 && other->unk2D9 < 5) || other->unk2D8 == 0xC || other->unk2D8 == 0 || other->unk2D8 == 1) {
        v = self->unk2F8;
        if (v < 3 || v == 6) {
            func_80367460((s32)arg0, (void **)arg1);
        }
    }
    if (sp24->unk80 == 2) {
        v = self->unk320;
        if (v == 1 || v == 3) {
            var_a1 = -0x800;
            if (self->unk321 == 3) {
                var_a1 = 0x800;
            }
            if (self->f == 3) {
                var_a1 = -var_a1;
            }
            (*(func_803650AC_Obj **)arg1)->unk2C->unk12 += var_a1;
            (*(func_803650AC_Obj **)arg1)->unk2C->unk12 &= 0x1FFF;
            func_80224E00((s32)arg0, var_a1);
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        v = other->unk2D8;
        if (v != 0xC && v != 0x13) {
            func_80225540((s32)arg0);
        }
        if (self->unk2 <= 0 && self->b == 0) {
            self->b = 1;
        }
        if (self->g == 0) {
            if (self->b != 0 || self->unk2 <= 0) {
                func_802233B0(arg0, arg1);
            } else if (self->c == 1) {
                func_803667C4((void *)arg0, arg1);
            } else if (self->c == 4 || self->unk396 != 0) {
                func_80366B30((void *)arg0, arg1);
            } else {
                func_800058DC((s32)arg0, func_8036265C);
            }
        } else if (self->b != 0 || self->unk2 <= 0) {
            func_800058DC((s32)arg0, func_80222E84);
        } else {
            func_80365FE0((u8 *)arg0, arg1);
        }
    } else {
        v = self->unk2F8;
        if (v >= 3 && v < 6 && func_80365410((s32)arg0, arg1) != 0) {
            return;
        }
    }
    self->unk392 = 0;
}
#undef GG
#undef D_801BBBF0
#undef func_80224E00
#undef func_803602D4
#undef func_80364F74
#undef func_80364F74_Struct2
#undef func_803650AC_Arg0
#undef func_803650AC_G
#undef func_803650AC_Inner
#undef func_803650AC_Obj
#undef func_803650AC_Obj2
#undef func_803650AC_S
#undef func_80365410
#undef func_80365FE0
#undef func_803667C4
#undef func_803667C4_StructArg
#undef func_80366B30
#undef func_80366B30_StructArg
#undef func_803673B4_StructGlobal
#undef func_80367460
#undef func_803697AC
#define GG ((func_803650AC_G *)&D_801BBBF0)
#define func_80224E00 func_80224E00__func_803650AC
#define func_803602D4 func_803602D4__func_803650AC
#define func_80365410 func_80365410__func_803650AC
#define func_80365FE0 func_80365FE0__func_803650AC
#define func_803667C4 func_803667C4__func_803650AC
#define func_803667C4_StructArg func_803667C4_StructArg__func_803650AC
#define func_80366B30 func_80366B30__func_803650AC
#define func_80366B30_StructArg func_80366B30_StructArg__func_803650AC
#define func_80367460 func_80367460__func_803650AC
#define func_803697AC func_803697AC__func_803650AC
#undef GG
#undef func_80224E00
#undef func_803602D4
#undef func_80365410
#undef func_80365FE0
#undef func_803667C4
#undef func_803667C4_StructArg
#undef func_80366B30
#undef func_80366B30_StructArg
#undef func_80367460
#undef func_803697AC

#define D_8002FC20 D_8002FC20__func_80365410
#define D_801BBBF0 D_801BBBF0__func_80365410
#define D_80386510 D_80386510__func_80365410
#define D_80386530 D_80386530__func_80365410
#define D_80386550 D_80386550__func_80365410
#define func_8001EF38 func_8001EF38__func_80365410
#define func_80108480 func_80108480__func_80365410
#define func_801CCF88 func_801CCF88__func_80365410
#define func_80365AAC func_80365AAC__func_80365410
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80365410
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
extern u8 D_80386510[];
extern u8 D_80386530[];
void func_80365AAC(s32 arg0, void **arg1);


typedef struct func_80365410_StructVec { f32 x, y, z; } Vec;
typedef struct func_80365410_StructState {
    u8 pad0[0x1C]; s32 unk1C;
    u8 pad20[0x4C]; f32 unk6C, unk70;
    u8 pad74[8]; void *unk7C; u16 unk80, unk82;
    u8 pad84[0x20]; f32 unkA4; u8 padA8[4]; f32 unkAC;
} State;
typedef struct func_80365410_StructArg { u8 pad0[0x5C]; State *unk5C; } Arg;
typedef struct func_80365410_StructPos { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } Pos;
typedef struct func_80365410_StructLink { u8 pad0[0x2C]; Pos *unk2C; } Link;
typedef struct func_80365410_StructCtx {
    u8 pad0[2]; s16 unk2; u8 pad4[0x2C];
    union { u32 word; struct {u8 a,b,c,d;} bytes; struct { u32 high:1, group:2, status:4, active:1, e:1, f:2, reaction:2, rest:19; } bits; } flags;
    u8 pad34[0x2FA-0x34]; u8 unk2FA;
    u8 pad2FB[0x312-0x2FB]; s16 unk312;
    u8 pad314[0x321-0x314]; u8 unk321;
    u8 pad322[0x368-0x322]; Vec unk368;
} Ctx;
typedef struct func_80365410_StructGlobal { u8 pad0[0x35C]; f32 unk35C,unk360,unk364; u8 pad368[0x18]; f32 unk380,unk384,unk388; } Global;
#define GL54 ((Global *)&D_801BBBF0)
extern s32 func_80108480(f32,f32,f32,f32,f32,f32);
extern s16 func_8001EF38(f32,f32);
extern void func_801CCF88(s32,Vec,f32,f32,f32);
extern u8 D_80386550[];
extern f32 D_8002FC20(f32);

s32 func_80365410(s32 arg0_, s32 arg1_) {
    Ctx *ctx;
    State *state;
    Pos *pos;
    Vec hit;
    s16 angle;
    u8 action[2];
#define kind action[1]
    Vec dest,a,b;
    f32 dx,len;
    Vec delta;
    s32 mode;
    f32 dist;
    if (arg0_ == D_801BBBF0.unkDC) ctx = (Ctx *)D_801BC03C;
    else ctx = (Ctx *)D_801BC3D8;
    state = ((Arg *)arg0_)->unk5C;
    pos = (*(Link **)arg1_)->unk2C;
    ctx->flags.bits.active = 1;
    switch (state->unk1C) {
    case 0x1900045: case 0x1900047: case 0x1900049: case 0x190004B: case 0x190004D:
    case 0x1900056: case 0x1900058: case 0x190005A: case 0x190005C: kind = 1; break;
    case 0x1900046: case 0x1900048: case 0x190004A: case 0x190004C:
    case 0x1900057: case 0x1900059: case 0x190005B: case 0x190005D: kind = 2; break;
    case 0x1900066: case 0x1900068: kind = 2; break;
    case 0x1900067: case 0x1900069: kind = 1; break;
    default: return 0;
    }
    if (state->unk80 == 2) return 0;
    if (ctx->unk321 == 2) {
        func_8013A334(&a,arg1_,(s32)state,0x1C);
        func_8013A334(&b,arg1_,(s32)state,0x1D);
        dest.x=(a.x+b.x)*0.5;
        dest.y=(a.y+b.y)*0.5;
        dest.z=(a.z+b.z)*0.5;
    } else {
        func_8013A334(&a,arg1_,(s32)state,0x1E);
        func_8013A334(&b,arg1_,(s32)state,0x1F);
        a.x=(a.x+b.x)*0.5;
        a.y=(a.y+b.y)*0.5;
        a.z=(a.z+b.z)*0.5;
        dist=(a.x-state->unkA4)*(a.x-state->unkA4)+(a.z-state->unkAC)*(a.z-state->unkAC);
        func_8013A334(&b,arg1_,(s32)state,0x20);
        dx=(b.x-state->unkA4)*(b.x-state->unkA4)+(b.z-state->unkAC)*(b.z-state->unkAC);
        if (dx<dist) dest=a;
        else dest=b;
    }
    delta.x=dest.x-state->unkA4;
    delta.z=dest.z-state->unkAC;
    if (func_80108480(state->unkA4,dest.y,state->unkAC,pos->unk4+delta.x*1.1,dest.y,pos->unkC+delta.z*1.1)==0) {
        ctx->unk368=dest;
        return 0;
    }
    hit.x=GL54->unk380;
    hit.y=GL54->unk384;
    hit.z=GL54->unk388;
    if (ctx->unk321==2) {
        pos->unk4=hit.x-delta.x*1.1;
        pos->unkC=hit.z-delta.z*1.1;
        mode=kind;
    } else {
        pos->unk4=hit.x;
        pos->unkC=hit.z;
        dx=D_8002FC20(GL54->unk35C*GL54->unk35C+GL54->unk364*GL54->unk364);
        len=dx;
        if(dx<0.001) len=1.0f;
        mode=kind;
        if((u8)mode==2) {
            pos->unk4+=(GL54->unk35C/len)*state->unk6C*0.15;
            pos->unkC+=(GL54->unk364/len)*state->unk6C*0.15;
        } else {
            pos->unk4+=(GL54->unk35C/len)*state->unk70*0.12;
            pos->unkC+=(GL54->unk364/len)*state->unk70*0.12;
        }
    }
    ctx->unk2FA=2;
    angle=func_8001EF38(GL54->unk35C,GL54->unk364);
    if((u8)mode==2) {
        state->unk7C=D_80386550;
        ctx->flags.bytes.b=(ctx->flags.bytes.b & ~0x18)|0x10;
        pos->unk12=(s16)(angle+0x1000)&0x1FFF;
    } else {
        pos->unk12=angle&0x1FFF;
        if (ctx->unk312!=0 || ctx->flags.bits.status!=0 || ctx->unk2<=0 || ctx->flags.bits.group!=0) {
            state->unk7C=D_80386530;
            ctx->flags.bytes.b=(ctx->flags.bytes.b & ~0x18)|8;
        } else {
            state->unk7C=D_80386510;
            ctx->flags.bytes.b &= ~0x18;
        }
    }
    func_801CCF88(arg0_,hit,GL54->unk35C,GL54->unk360,GL54->unk364);
    state->unk80=2;
    state->unk82=0;
    func_80226710((void *)arg0_,0x30F,1.2f);
    func_802254F8(arg0_,10,4);
    func_801DB6B8(arg0_,arg1_,0);
    func_800058DC(arg0_,func_80365AAC);
    return (u8)kind;
}
#undef GL54
#undef kind
#undef D_8002FC20
#undef D_801BBBF0
#undef D_80386510
#undef D_80386530
#undef D_80386550
#undef func_8001EF38
#undef func_80108480
#undef func_801CCF88
#undef func_80365AAC
#undef func_803673B4_StructGlobal

#define D_801BBBF0 D_801BBBF0__func_80365AAC
#define D_803864A0 D_803864A0__func_80365AAC
#define D_80386510 D_80386510__func_80365AAC
#define D_80386530 D_80386530__func_80365AAC
#define func_801DFE28 func_801DFE28__func_80365AAC
#define func_80224E00 func_80224E00__func_80365AAC
#define func_803650AC_G func_803650AC_G__func_80365AAC
#define func_80365FE0 func_80365FE0__func_80365AAC
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80365AAC
#define func_803697AC func_803697AC__func_80365AAC
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803650AC_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_803650AC_G;
#define GG ((func_803650AC_G *)&D_801BBBF0)
extern void func_80224E00(s32, s16);
void func_80365FE0(u8 *arg0, s32 arg1);
extern void func_803697AC(s32, s32, u8);


typedef struct func_80365AAC_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 rest : 19;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_80365AAC_Struct;

typedef struct func_80365AAC_StructWord {
    u8 pad0[0x30];
    u32 word;
} func_80365AAC_StructWord;

typedef struct func_80365AAC_Sub {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_80365AAC_Sub;

typedef struct func_80365AAC_Obj {
    u8 pad0[0x1C];
    func_80365AAC_Sub unk1C;
    u8 pad28[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
} func_80365AAC_Obj;

typedef struct func_80365AAC_Global {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_80365AAC_Global;

typedef struct func_80365AAC_Arg0 {
    u8 pad0[0x5C];
    func_80365AAC_Obj *unk5C;
} func_80365AAC_Arg0;

typedef struct func_80365AAC_Inner {
    u8 pad0[0x12];
    s16 unk12;
} func_80365AAC_Inner;

typedef struct func_80365AAC_Outer {
    u8 pad0[0x2C];
    func_80365AAC_Inner *unk2C;
} func_80365AAC_Outer;

extern u8 D_80386510[];
extern u8 D_80386530[];
extern u8 D_803864A0[];
extern u16 func_801DFE28(s32);

#undef D_801BBBF0
#undef D_803864A0
#undef D_80386510
#undef D_80386530
#undef GG
#undef func_801DFE28
#undef func_80224E00
#undef func_803650AC_G
#undef func_80365FE0
#undef func_803673B4_StructGlobal
#undef func_803697AC
#define D_801BBBF0 D_801BBBF0__func_80365AAC_58b7cdd6
#define D_803864A0 D_803864A0__func_80365AAC_58b7cdd6
#define D_80386510 D_80386510__func_80365AAC_58b7cdd6
#define D_80386530 D_80386530__func_80365AAC_58b7cdd6
#define func_801DFE28 func_801DFE28__func_80365AAC_58b7cdd6
#define func_80224E00 func_80224E00__func_80365AAC_58b7cdd6
#define func_803650AC_G func_803650AC_G__func_80365AAC_58b7cdd6
#define func_80365AAC_Struct func_80365AAC_Struct__func_80365AAC_58b7cdd6
#define func_80365AAC_StructWord func_80365AAC_StructWord__func_80365AAC_58b7cdd6
#define func_80365FE0 func_80365FE0__func_80365AAC_58b7cdd6
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80365AAC_58b7cdd6
#define func_803697AC func_803697AC__func_80365AAC_58b7cdd6
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803650AC_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_803650AC_G;
#define GG ((func_803650AC_G *)&D_801BBBF0)
extern void func_80224E00(s32, s16);
void func_80365FE0(u8 *arg0, s32 arg1);
extern void func_803697AC(s32, s32, u8);


typedef struct func_80365AAC_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 rest : 19;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_80365AAC_Struct;

typedef struct func_80365AAC_StructWord {
    u8 pad0[0x30];
    u32 word;
} func_80365AAC_StructWord;

typedef struct func_80365AAC_StructSub {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_80365AAC_StructSub;

typedef struct func_80365AAC_StructObj {
    u8 pad0[0x1C];
    func_80365AAC_StructSub unk1C;
    u8 pad28[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
} func_80365AAC_StructObj;

typedef struct func_80365AAC_StructArg0 {
    u8 pad0[0x5C];
    func_80365AAC_StructObj *unk5C;
} func_80365AAC_StructArg0;

typedef struct func_80365AAC_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} func_80365AAC_StructInner;

typedef struct func_80365AAC_StructOuter {
    u8 pad0[0x2C];
    func_80365AAC_StructInner *unk2C;
} func_80365AAC_StructOuter;

extern u8 D_80386510[];
extern u8 D_80386530[];
extern u8 D_803864A0[];
extern u16 func_801DFE28(s32);

void func_80365AAC(s32 arg0, void **arg1)
{
    func_80365AAC_Struct *s;
    func_80365AAC_StructObj *obj;
    func_80365AAC_StructInner *inner;
    s32 soundFrame;
    s32 effectFrame7;
    s32 effectFrame21;
    s32 effectFrame30;
    s32 animationId;
    s16 a1;
    func_80365AAC_StructSub *p;
    func_80365AAC_StructObj **po = &obj;

    if (arg0 == D_801BBBF0.unkDC) {
        s = (func_80365AAC_Struct *) (&D_801BC03C);
    } else {
        s = (func_80365AAC_Struct *) (&D_801BC3D8);
    }
    *po = ((func_80365AAC_StructArg0 *) arg0)->unk5C;
    inner = ((func_80365AAC_StructOuter *) (*arg1))->unk2C;
    s->b7 = 1;
    if (GG->unk1031 == 0xF) {
        return;
    }
    if (((void *) D_80386510) == (*po)->unk7C) {
        if (((s->unk2 <= 0) || (s->b3 == 1)) || (s->b3 == 4)) {
            (*po)->unk7C = D_80386530;
            s->b11 = 1;
        }
    }
    p = &(*po)->unk1C;
    animationId = p->unk0;
    if ((animationId == 0x0190006B) || (animationId == 0x0190006C)) {
        soundFrame = (u16) (p->unk8 * 9.0f);
        if (func_80011590(soundFrame) == p->unk4) {
            func_80226710(arg0, (u16) ((func_801DFE28(arg0) == 1) ? (0x30D) : (0x30C)), 1.0f);
        }
    }
    if ((p->unk0 == 0x0190006E &&
         ((effectFrame7 = (u16) (p->unk8 * 7.0f), func_80011590(effectFrame7) == p->unk4) ||
          (effectFrame21 = (u16) (p->unk8 * 21.0f), func_80011590(effectFrame21) == p->unk4))) ||
        (p->unk0 == 0x0190006C &&
         (effectFrame30 = (u16) (p->unk8 * 30.0f), func_80011590(effectFrame30) == p->unk4))) {
        func_803697AC(arg0, (s32) arg1, 0);
    }
    if (((*po)->unk80 == 2) && (((void *) D_803864A0) == (*po)->unk7C)) {
        a1 = (s->b9 == 3) ? (0x800) : (0x1800);
        inner->unk12 += a1;
        func_80224E00(arg0, a1);
    }
    if (func_801DB6B8(arg0, (s32) arg1, 0) != 0) {
        func_80225540(arg0);
        p = (func_80365AAC_StructSub *) ((func_80365AAC_StructWord *) s)->word;
        if ((((u32) p << 1) >> 30) || (s->unk2 <= 0)) {
            func_800058DC(arg0, func_80222E84);
        } else if (!(((u32) p << 11) >> 30)) {
            func_800058DC(arg0, func_8036265C);
        } else {
            func_80365FE0(arg0, (s32) arg1);
        }
    }
    s->unk392 = 1;
}
#undef GG
#undef D_801BBBF0
#undef D_803864A0
#undef D_80386510
#undef D_80386530
#undef func_801DFE28
#undef func_80224E00
#undef func_803650AC_G
#undef func_80365AAC_Struct
#undef func_80365AAC_StructWord
#undef func_80365FE0
#undef func_803673B4_StructGlobal
#undef func_803697AC
#define D_801BBBF0 D_801BBBF0__func_80365AAC
#define D_803864A0 D_803864A0__func_80365AAC
#define D_80386510 D_80386510__func_80365AAC
#define D_80386530 D_80386530__func_80365AAC
#define GG ((func_803650AC_G *)&D_801BBBF0)
#define func_801DFE28 func_801DFE28__func_80365AAC
#define func_80224E00 func_80224E00__func_80365AAC
#define func_803650AC_G func_803650AC_G__func_80365AAC
#define func_80365FE0 func_80365FE0__func_80365AAC
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80365AAC
#define func_803697AC func_803697AC__func_80365AAC
#undef GG
#undef D_801BBBF0
#undef D_803864A0
#undef D_80386510
#undef D_80386530
#undef func_801DFE28
#undef func_80224E00
#undef func_803650AC_G
#undef func_80365FE0
#undef func_803673B4_StructGlobal
#undef func_803697AC

extern void func_803602D4();
extern void func_80366090();

typedef struct func_80365FE0_Struct {
    u8 pad0[0x30];
    u32 p30 : 8;
    u32 a31 : 1;
    u32 b31 : 2;
    u32 c31 : 5;
    u32 p32 : 16;
    u8 pad34[4];
    u32 a38 : 1;
    u32 b38 : 2;
    u32 c38 : 1;
    u32 d38 : 4;
    u32 p39 : 24;
    u8 pad3C[0x2FA - 0x3C];
    u8 unk2FA;
} func_80365FE0_Struct;

void func_80365FE0(u8 *arg0, s32 arg1) {
    func_80365FE0_Struct *v;
    s32 a3;

    if ((s32)arg0 == *(s32 *)((u8 *)&D_801BBBF0 + 0xDC)) {
        v = (func_80365FE0_Struct *)&D_801BC03C;
    } else {
        v = (func_80365FE0_Struct *)&D_801BC3D8;
    }
    a3 = *(s32 *)(arg0 + 0x5C);
    if (*((u8 *)&D_801BBBF0 + 0x1031) != 0xF) {
        v->unk2FA = 0;
        v->b31 = 0;
        v->a38 = 0;
        v->c38 = 0;
        v->b38 = 0;
        func_803602D4(arg0, arg1);
        func_80011198(arg1, (void *)a3);
        func_800058DC((s32)arg0, func_80366090);
    }
}


typedef struct func_80366090_Struct { s32 a; s32 b; s32 c; } func_80366090_Struct;
typedef struct func_80366090_S2 { u8 p0[2]; s16 s2; u8 p4[0x2C]; u32 u30; } func_80366090_S2;
extern s32 func_80011140(s32, s32, func_80366090_Struct, s32);
extern void func_8013A28C(s32, func_80366090_Struct);
extern func_80366090_Struct D_80386A00;

void func_80366090(u8 *arg0, s32 arg1) {
    func_80366090_S2 *v1;
    func_80366090_S2 *v0;
    s32 a1;
    func_80366090_Struct sp28;
    u32 w;

    if (arg0 == *(u8 **)((u8 *)&D_801BBBF0 + 0xDC)) {
        v1 = (func_80366090_S2 *)((u8 *)&D_801BBBF0 + 0x44C);
    } else {
        v1 = (func_80366090_S2 *)((u8 *)&D_801BBBF0 + 0x7E8);
    }
    if (arg0 != *(u8 **)((u8 *)&D_801BBBF0 + 0xDC)) {
        v0 = (func_80366090_S2 *)((u8 *)&D_801BBBF0 + 0x44C);
    } else {
        v0 = (func_80366090_S2 *)((u8 *)&D_801BBBF0 + 0x7E8);
    }
    a1 = *(s32 *)(arg0 + 0x5C);
    sp28 = D_80386A00;
    if (v1->s2 <= 0 || (w = v1->u30, ((w << 1) >> 30) != 0)) {
        func_800058DC((s32)arg0, func_80222E84);
        return;
    }
    if (v0->s2 <= 0 || ((v0->u30 << 1) >> 30) != 0) {
        func_800058DC((s32)arg0, func_8036648C);
        return;
    }
    if (*((u8 *)&D_801BBBF0 + 0x1031) != 0xF) {
        if ((*(u16 *)&v1->u30 & 7) == 5) {
            func_8022397C(arg0);
            return;
        }
        if (((w << 11) >> 30) == 2) {
            sp28.a = 0x0190001C;
        } else if (((w << 11) >> 30) == 3) {
            sp28.a = 0x0190001D;
        } else {
            sp28.a = 0x0190001B;
        }
        if (func_80011140(arg1, a1, sp28, 3) != 0) {
            func_8013A28C(arg1, sp28);
            func_80010550(arg1, a1);
            func_800058DC((s32)arg0, func_80366278);
        }
    }
}

#undef func_80366278
#define D_801BBBF0 D_801BBBF0__func_80366278
#define func_803643CC_Glob func_803643CC_Glob__func_80366278
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80366278
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803643CC_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803643CC_Glob;


typedef struct func_80366278_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 a:1;
            u32 b:2;
            u32 c:4;
            u32 d:1;
            u32 rest:24;
        } bf;
        u8 b8[4];
        struct {
            u16 hi:13;
            u16 lo3:3;
        } hb;
    } u30;
    u8 pad34[0x312 - 0x34];
    s16 unk312;
    u8 pad314[0x392 - 0x314];
    u8 unk392;
} func_80366278_Struct;

void func_80366278(s32 arg0, s32 arg1) {
    func_80366278_Struct *v0;
    func_80366278_Struct *v1;
    s32 a1;
    u16 *t0;
    s32 r;

    if (arg0 == ((func_803643CC_Glob *)&D_801BBBF0)->unkDC) { v0 = (func_80366278_Struct *)D_801BC03C; } else { v0 = (func_80366278_Struct *)D_801BC3D8; }
    if (arg0 != ((func_803643CC_Glob *)&D_801BBBF0)->unkDC) { v1 = (func_80366278_Struct *)D_801BC03C; } else { v1 = (func_80366278_Struct *)D_801BC3D8; }
    a1 = *(s32 *)(arg0 + 0x5C);
    t0 = *(u16 **)(arg0 + 0x68);
    if (v0->unk2 <= 0 || v0->u30.bf.b != 0) {
        func_800058DC(arg0, func_80222E84);
        return;
    }
    v0->u30.b8[0] = v0->u30.b8[0] & 0xFF7F;
    v0->u30.b8[2] = v0->u30.b8[2] & 0xFF1F;
    v0->u30.b8[0] = v0->u30.b8[0] & 0xFE;
    if (v1->unk2 <= 0 || v1->u30.bf.b != 0) {
        func_800058DC(arg0, func_8036648C);
        return;
    }
    r = ((u8 *)&D_801BBBF0)[0x1031];
    if (r == 0xF) {
        return;
    }
    {
        if (v0->u30.bf.c == 3) {
            v0->u30.b8[0] = v0->u30.b8[0] & 0xFFE1;
            r = D_801BCC21;
        }
        if (r == 5U && v0->u30.bf.a != 1) {
            if (v0->u30.hb.lo3 == 5) {
                func_8022397C(arg0, a1);
                return;
            }
            v0->unk392 = 1;
            if (v0->u30.bf.c != 4) {
                func_80010550(arg1, a1);
                if (v0->u30.bf.c != 1) {
                    if (v0->unk312 != 0) {
                        v0->unk312 = v0->unk312 - 1;
                        return;
                    }
                    if (!(t0[1] & 0x2000)) {
                        v0->u30.b8[0] = v0->u30.b8[0] & 0xFFE1;
                        func_800058DC(arg0, func_8036648C);
                        return;
                    }
                    v0->u30.b8[0] = (v0->u30.b8[0] & 0xFFE1) | 4;
                }
            }
        }
    }
}
#undef D_801BBBF0
#undef func_803643CC_Glob
#undef func_803673B4_StructGlobal
#define func_80366278 func_80366278__decl

#undef func_8036648C
#define D_801BBBF0 D_801BBBF0__func_8036648C
#define D_80386450 D_80386450__func_8036648C
#define D_80386470 D_80386470__func_8036648C
#define D_80386480 D_80386480__func_8036648C
#define func_8013C6FC func_8013C6FC__func_8036648C
#define func_802237B0 func_802237B0__func_8036648C
#define func_803643CC_Glob func_803643CC_Glob__func_8036648C
#define func_80366648 func_80366648__func_8036648C
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_8036648C
#define G80364D2C ((func_803643CC_Glob *)&D_801BBBF0)
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803643CC_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803643CC_Glob;
#define G80364D2C ((func_803643CC_Glob *)&D_801BBBF0)
extern void func_802237B0(s32, s32);


typedef struct func_8036648C_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad21 : 4;
            u32 b19 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_8036648C_StructA;

typedef struct func_8036648C_StructI {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
} func_8036648C_StructI;

typedef struct func_8036648C_StructO {
    u8 pad0[0x5C];
    func_8036648C_StructI *unk5C;
} func_8036648C_StructO;
extern void func_8013C6FC(s32, s32, s32);
extern void func_80366648();
extern u8 D_80386450[];
extern u8 D_80386470[];
extern u8 D_80386480[];

#define GB ((u8 *)&D_801BBBF0)

#undef D_801BBBF0
#undef D_80386450
#undef D_80386470
#undef D_80386480
#undef G80364D2C
#undef GB
#undef func_8013C6FC
#undef func_802237B0
#undef func_803643CC_Glob
#undef func_80366648
#undef func_803673B4_StructGlobal
#define D_801BBBF0 D_801BBBF0__func_8036648C_88d456a3
#define D_80386450 D_80386450__func_8036648C_88d456a3
#define D_80386470 D_80386470__func_8036648C_88d456a3
#define D_80386480 D_80386480__func_8036648C_88d456a3
#define func_8013C6FC func_8013C6FC__func_8036648C_88d456a3
#define func_802237B0 func_802237B0__func_8036648C_88d456a3
#define func_803643CC_Glob func_803643CC_Glob__func_8036648C_88d456a3
#define func_8036648C_StructA func_8036648C_StructA__func_8036648C_88d456a3
#define func_8036648C_StructI func_8036648C_StructI__func_8036648C_88d456a3
#define func_8036648C_StructO func_8036648C_StructO__func_8036648C_88d456a3
#define func_80366648 func_80366648__func_8036648C_88d456a3
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_8036648C_88d456a3
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803643CC_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803643CC_Glob;
#define G80364D2C ((func_803643CC_Glob *)&D_801BBBF0)
extern void func_802237B0(s32, s32);


typedef struct func_8036648C_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad21 : 4;
            u32 b19 : 2;
            u32 rest : 19;
        } bf;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_8036648C_StructA;

typedef struct func_8036648C_StructI {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
} func_8036648C_StructI;

typedef struct func_8036648C_StructO {
    u8 pad0[0x5C];
    func_8036648C_StructI *unk5C;
} func_8036648C_StructO;
extern void func_8013C6FC(s32, s32, s32);
extern void func_80366648();
extern u8 D_80386450[];
extern u8 D_80386470[];
extern u8 D_80386480[];

#define GB ((u8 *)&D_801BBBF0)

void func_8036648C(func_8036648C_StructO *arg0, s32 arg1) {
    func_8036648C_StructA *a;
    func_8036648C_StructA *b;
    func_8036648C_StructI *o;
    u32 k;

    if ((s32)arg0 == G80364D2C->unkDC) {
        a = (func_8036648C_StructA *)D_801BC03C;
    } else {
        a = (func_8036648C_StructA *)D_801BC3D8;
    }
    if ((s32)arg0 != G80364D2C->unkDC) {
        b = (func_8036648C_StructA *)D_801BC03C;
    } else {
        b = (func_8036648C_StructA *)D_801BC3D8;
    }
    o = arg0->unk5C;
    a->unk392 = 0;
    if (a->unk2 <= 0 || a->u30.bf.b29 != 0) {
        func_800058DC((s32)arg0, func_80222E84);
        return;
    }
    if (GB[0x1031] == 0xF) {
        return;
    }
    if (b->unk2 > 0 && b->u30.bf.b29 == 0) {
        if (GB[0x1031] != 5) {
            return;
        }
        if ((a->u30.h & 7) == 5U) {
            func_8022397C(arg0);
            return;
        }
        if (a->u30.bf.b31 == 1) {
            return;
        }
        if (a->u30.bf.b25 == 4) {
            return;
        }
        if (a->u30.bf.b25 == 1) {
            return;
        }
    }
    func_802237B0((s32)arg0, 1);
    k = a->u30.bf.b19;
    if (k == 2) {
        o->unk7C = D_80386480;
    } else if (k == 3) {
        o->unk7C = D_80386470;
    } else {
        o->unk7C = D_80386450;
    }
    func_8013C6FC((s32)arg0, arg1, 1);
    o->unk80 = 2;
    func_800058DC((s32)arg0, (void *)func_80366648);
}
#undef G80364D2C
#undef GB
#undef D_801BBBF0
#undef D_80386450
#undef D_80386470
#undef D_80386480
#undef func_8013C6FC
#undef func_802237B0
#undef func_803643CC_Glob
#undef func_8036648C_StructA
#undef func_8036648C_StructI
#undef func_8036648C_StructO
#undef func_80366648
#undef func_803673B4_StructGlobal
#define D_801BBBF0 D_801BBBF0__func_8036648C
#define D_80386450 D_80386450__func_8036648C
#define D_80386470 D_80386470__func_8036648C
#define D_80386480 D_80386480__func_8036648C
#define G80364D2C ((func_803643CC_Glob *)&D_801BBBF0)
#define GB ((u8 *)&D_801BBBF0)
#define func_8013C6FC func_8013C6FC__func_8036648C
#define func_802237B0 func_802237B0__func_8036648C
#define func_803643CC_Glob func_803643CC_Glob__func_8036648C
#define func_80366648 func_80366648__func_8036648C
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_8036648C
#undef G80364D2C
#undef GB
#undef D_801BBBF0
#undef D_80386450
#undef D_80386470
#undef D_80386480
#undef func_8013C6FC
#undef func_802237B0
#undef func_803643CC_Glob
#undef func_80366648
#undef func_803673B4_StructGlobal
#define func_8036648C func_8036648C__decl

#define func_802237B0 func_802237B0__func_80366648

typedef struct func_80366648_StructA {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 unk31_a : 3;
    u8 unk31_b : 2;
    u8 unk31_c : 3;
    u8 pad32;
    u8 unk33_a : 1;
    u8 unk33_b : 7;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_80366648_StructA;
typedef struct func_80366648_StructI {
    u8 pad0[0x1C];
    s32 unk1C;
} func_80366648_StructI;
typedef struct func_80366648_StructO {
    u8 pad0[0x5C];
    func_80366648_StructI *unk5C;
} func_80366648_StructO;

extern void func_802237B0(s32, s32);

void func_80366648(s32 arg0, s32 arg1) {
    func_80366648_StructA *a;
    func_80366648_StructI *p;
    s32 v;

    if (arg0 == *(s32 *)((u8 *)&D_801BBBF0 + 0xDC)) {
        a = (func_80366648_StructA *)&D_801BC03C;
    } else {
        a = (func_80366648_StructA *)&D_801BC3D8;
    }
    p = ((func_80366648_StructO *)arg0)->unk5C;
    a->unk392 = 0;
    if (a->unk2 <= 0) {
        func_800058DC(arg0, func_80222E84);
        return;
    }
    if (((u8 *)&D_801BBBF0)[0x1031] != 0xF) {
        if ((*(u16 *)&a->unk30 & 7) == 5) {
            func_8022397C(arg0);
            return;
        }
        v = p->unk1C;
        if (v == 0x0190001A) {
            a->unk31_b = 3;
        } else if (v == 0x01900075 || v == 0x01900077) {
            a->unk31_b = 0;
        }
        if (func_802242D0(arg0, a) != 0 || func_802320E8(a) == 0) {
            a->unk33_a = 0;
        } else {
            a->unk33_a = 1;
        }
        if (func_801DB6B8(arg0, arg1, 0) != 0) {
            func_802237B0(arg0, 0);
            func_800058DC(arg0, func_8036265C);
        }
    }
}
#undef func_802237B0

#define func_802237B0 func_802237B0__func_803667C4
extern void func_802237B0(s32, s32);

typedef struct func_803667C4_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} func_803667C4_StructArg;


void func_803667C4(func_803667C4_StructArg *arg0, s32 arg1) {
    void *temp_a3;
    u8 *var_v0;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = (u8 *)&D_801BC03C;
    } else {
        var_v0 = (u8 *)&D_801BC3D8;
    }
    func_802237B0(arg0, 0);
    var_v0[0x30] &= ~0x80;
    var_v0[0x30] &= 0xFE;
    var_v0[0x31] &= ~0x80;
    var_v0[0x38] &= ~0x80;
    var_v0[0x38] &= 0xEF;
    var_v0[0x38] &= 0x9F;
    var_v0[0x2F1] = 0;
    var_v0[0x391] = 0;
    var_v0[0x393] = 0;
    func_80011198(arg1, temp_a3);
    func_800058DC((s32)arg0, (void *)func_80366888);
}
#undef func_802237B0

#define func_80225664 func_80225664__func_80366888
#define func_80366888_Struct func_80366888_Struct__func_80366888
#define func_80366A0C func_80366A0C__func_80366888
#define func_80366A0C_G func_80366A0C_G__func_80366888
typedef struct func_80366A0C_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_80366A0C_G;
extern void func_80366A0C(func_803667C4_StructArg *arg0, s32 arg1);

typedef struct func_80366888_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b0 : 1;
            u32 f1 : 2;
            u32 f2 : 4;
            u32 rest : 25;
        } b;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_80366888_Struct;
extern void func_80225664(void *, void *, s32, s32);

#define G ((func_80366A0C_G *)&D_801BBBF0)

void func_80366888(func_803667C4_StructArg *arg0, s32 arg1) {
    void *sp44;
    func_80366888_Struct *v;
    func_80366888_Struct *o;
    func_80366090_Struct sp30;

    sp44 = arg0->unk5C;
    if ((s32)arg0 == G->unkDC) {
        v = (func_80366888_Struct *)D_801BC03C;
    } else {
        v = (func_80366888_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != G->unkDC) {
        o = (func_80366888_Struct *)D_801BC03C;
    } else {
        o = (func_80366888_Struct *)D_801BC3D8;
    }
    v->unk392 = 0;
    if (G->unk1031 == 0xF) {
        return;
    }
    if (v->unk2 <= 0 || v->u30.b.f1 != 0) {
        func_802233B0(arg0, arg1);
        return;
    }
    if ((v->u30.h & 7) == 5) {
        func_8022397C(arg0);
        return;
    }
    if (v->u30.b.f2 != 1 || o->unk2 <= 0 || o->u30.b.f1 != 0) {
        func_80222450(arg0, arg1, 5);
        return;
    }
    func_80225664(&sp30, arg0, 0x01900073, arg1);
    ((u16 *)&sp30)[3] |= 0x100;
    if (func_80011140(arg1, (s32)sp44, sp30, 5) != 0) {
        func_800058DC((s32)arg0, func_80366A0C);
    }
}
#undef G
#undef func_80225664
#undef func_80366888_Struct
#undef func_80366A0C
#undef func_80366A0C_G


typedef struct func_80366A0C_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 rest : 25;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} func_80366A0C_Struct;

typedef struct func_80366A0C_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_80366A0C_G;

extern void func_802233B0();
extern void func_80222450();

void func_80366A0C(func_803667C4_StructArg *arg0, s32 arg1) {
    func_80366A0C_Struct *v0;
    func_80366A0C_Struct *a0;
    s32 a2;

    a2 = (s32)arg0->unk5C;
    if ((s32)arg0 == ((func_80366A0C_G *)&D_801BBBF0)->unkDC) {
        v0 = (func_80366A0C_Struct *)D_801BC03C;
    } else {
        v0 = (func_80366A0C_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != ((func_80366A0C_G *)&D_801BBBF0)->unkDC) {
        a0 = (func_80366A0C_Struct *)D_801BC03C;
    } else {
        a0 = (func_80366A0C_Struct *)D_801BC3D8;
    }
    v0->unk392 = 0;
    if (((func_80366A0C_G *)&D_801BBBF0)->unk1031 != 0xF) {
        if (v0->unk2 <= 0 || v0->f1 != 0) {
            func_802233B0(arg0, arg1, a2);
            return;
        }
        if ((*(u16 *)((u8 *)v0 + 0x30) & 7) == 5U) {
            func_8022397C(arg0, ((func_80366A0C_G *)&D_801BBBF0)->unk1031, a2);
            return;
        }
        if (v0->f2 != 1 || a0->unk2 <= 0 || a0->f1 != 0) {
            func_80222450(arg0, arg1, 5);
            return;
        }
        if (((func_80366A0C_G *)&D_801BBBF0)->unk1031 == 5) {
            func_80010550(arg1, a2);
        }
    }
}

#define func_80366BF4 func_80366BF4__func_80366B30

typedef struct func_80366B30_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} func_80366B30_StructArg;

extern void func_80366BF4();

void func_80366B30(func_80366B30_StructArg *arg0, s32 arg1) {
    void *temp_a3;
    u8 *var_v0;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = (u8 *)&D_801BC03C;
    } else {
        var_v0 = (u8 *)&D_801BC3D8;
    }
    func_802237B0(arg0, 0);
    var_v0[0x30] &= ~0x80;
    var_v0[0x30] &= 0xFE;
    var_v0[0x31] &= ~0x80;
    var_v0[0x38] &= ~0x80;
    var_v0[0x38] &= 0xEF;
    var_v0[0x38] &= 0x9F;
    var_v0[0x2F1] = 0;
    var_v0[0x391] = 0;
    var_v0[0x393] = 0;
    func_80011198(arg1, temp_a3);
    func_800058DC((s32)arg0, (void *)func_80366BF4);
}
#undef func_80366BF4

#define D_801BBBF0 D_801BBBF0__func_80366BF4
#define func_8022397C func_8022397C__func_80366BF4

typedef struct func_80366BF4_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 rest : 25;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} func_80366BF4_Struct;

typedef struct func_80366BF4_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_80366BF4_G;

extern func_80366BF4_G D_801BBBF0;
extern void func_8022397C();

void func_80366BF4(s32 arg0, s32 arg1)
{
  func_80366BF4_Struct *v0;
  func_80366BF4_Struct *a0;
  unsigned int v1;
  if (arg0 == D_801BBBF0.unkDC)
  {
    v0 = (func_80366BF4_Struct *) (&D_801BC03C);
  }
  else
  {
    v0 = (func_80366BF4_Struct *) (&D_801BC3D8);
  }
  if (arg0 != D_801BBBF0.unkDC)
  {
    a0 = (func_80366BF4_Struct *) (&D_801BC03C);
  }
  else
  {
    a0 = (func_80366BF4_Struct *) (&D_801BC3D8);
  }
  v0->unk392 = 0;
  v1 = D_801BBBF0.unk1031;
  if (v1 != 0xF)
  {
    if ((v0->unk2 <= 0) || (v0->f1 != 0))
    {
      func_802233B0(arg0);
      return;
    }
    if ((a0->unk2 <= 0) || (a0->f1 != 0))
    {
      v0->unk396 = 0;
      *((u8 *) (&v0->pad0[0x30])) = (*((u8 *) (&v0->pad0[0x30]))) & 0xFFE1;
      v1 = D_801BCC21;
    }
    if (v1 == 5)
    {
      if (((*((u16 *) (&v0->pad0[0x30]))) & 7) == 5)
      {
        func_8022397C(arg0);
        return;
      }
      if ((v0->f2 != 4) || (a0->unk2 <= 0))
      {
        func_80222450(arg0, arg1, 5);
      }
    }
  }
}
#undef D_801BBBF0
#undef func_8022397C


typedef struct func_80366D28_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b31 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 b24 : 1;
    u32 b16 : 8;
    u32 g : 3;
    u32 b5 : 8;
    u32 h : 2;
    u32 b0 : 3;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x320 - 0x2F0];
    u8 unk320;
    u8 pad321[0x390 - 0x321];
    u8 unk390;
} func_80366D28_Struct;

typedef struct func_80366D28_Struct2 {
    u8 pad0[0x5C];
    void *unk5C;
} func_80366D28_Struct2;

typedef struct func_80366D28_Struct3 {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
    s16 unk82;
} func_80366D28_Struct3;

void func_80366EC0(s32 arg0, s32 arg1);
extern u8 D_80386878[];
extern u8 D_80386888[];
extern u8 D_803868A8[];

void func_80366D28(s32 arg0, s32 arg1, u8 arg2) {
    func_80366D28_Struct *a;
    func_80366D28_Struct *b;
    func_80366D28_Struct3 *p;

    if (arg0 == D_801BBCCC) {
        a = (func_80366D28_Struct *)&D_801BC03C;
    } else {
        a = (func_80366D28_Struct *)&D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        b = (func_80366D28_Struct *)&D_801BC03C;
    } else {
        b = (func_80366D28_Struct *)&D_801BC3D8;
    }
    p = ((func_80366D28_Struct2 *)arg0)->unk5C;
    func_802237B0(arg0, 1);
    a->unk320 = arg2;
    a->b24 = 1;
    a->g = 0;
    b->unk2DE = 0;
    b->unk2EC = 1.0f;
    if (a->unk2 <= 0) {
        a->f1 = 1;
    }
    func_80011198(arg1, p);
    if (a->f1 != 0) {
        func_80366F88(arg0, arg1);
    } else {
        if (a->h != 0 && a->unk390 == 2) {
            p->unk7C = D_803868A8;
        } else if (arg2 < 2) {
            p->unk7C = D_80386878;
        } else {
            p->unk7C = D_80386888;
        }
        p->unk82 = 5;
        p->unk80 = 3;
        func_8013B808((void *)arg0, arg1, 2);
        func_800058DC(arg0, (void *)func_80366EC0);
    }
}

#define D_801BC03C D_801BC03C__func_80366EC0
#define D_801BC3D8 D_801BC3D8__func_80366EC0
#define func_800058DC func_800058DC__func_80366EC0
#define func_80366F88 func_80366F88__func_80366EC0

typedef struct func_80366EC0_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 pad31[0x392 - 0x31];
    u8 unk392;
} func_80366EC0_Struct;

extern void func_800058DC(s32 arg0, void *arg1);
extern void func_80366F88(s32 arg0, s32 arg1);
extern func_80366EC0_Struct D_801BC03C;
extern func_80366EC0_Struct D_801BC3D8;

void func_80366EC0(s32 arg0, s32 arg1) {
    func_80366EC0_Struct *var_v1;

    if (arg0 == D_801BBCCC) {
        var_v1 = &D_801BC03C;
    } else {
        var_v1 = &D_801BC3D8;
    }
    var_v1->unk392 = 0;
    if (func_801DB6B8(arg0, arg1, 0) != 0) {
        func_80225540(arg0);
        var_v1->unk30 = var_v1->unk30 & 0xFFFE;
        if (var_v1->unk2 <= 0 || ((*(u32 *) &var_v1->unk30 << 1) >> 0x1E) != 0) {
            var_v1->unk30 = (var_v1->unk30 & 0xFF9F) | 0x20;
            func_80366F88(arg0, arg1);
            return;
        }
        func_800058DC(arg0, func_8036265C);
    }
}
#undef D_801BC03C
#undef D_801BC3D8
#undef func_800058DC
#undef func_80366F88

#define func_80367050 func_80367050__func_80366F88

extern void func_80367050();

typedef struct func_80366F88_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x390 - 0x34];
    u8 unk390;
    u8 pad391;
    u8 unk392;
} func_80366F88_Struct;

typedef struct func_80366F88_Struct2 {
    u8 pad0[0x7C];
    void *unk7C;
    s16 unk80;
    s16 unk82;
} func_80366F88_Struct2;

void func_80366F88(s32 arg0, s32 arg1) {
    func_80366F88_Struct *var_v0;
    func_80366F88_Struct2 *temp_a1;
    if (arg0 == D_801BBCCC) {
        var_v0 = (func_80366F88_Struct *) &D_801BC03C;
    } else {
        var_v0 = (func_80366F88_Struct *) &D_801BC3D8;
    }
    temp_a1 = *(func_80366F88_Struct2 **) (arg0 + 0x5C);
    var_v0->unk392 = 0;
    func_80011198(arg1, temp_a1);
    if ((((u32) var_v0->unk30 << 27) >> 30) != 0 && (var_v0->unk390 == 2 || var_v0->unk390 == 2)) {
        temp_a1->unk7C = D_803868C8;
    } else {
        temp_a1->unk7C = D_803868D8;
    }
    temp_a1->unk82 = 5;
    temp_a1->unk80 = 3;
    func_800058DC(arg0, (void *) func_80367050);
}
#undef func_80367050

typedef struct func_80367050_StructP {
    s32 unk0;
    u16 unk4;
} func_80367050_StructP;
typedef struct func_80367050_StructB {
    u8 pad0[0x80];
    u16 unk80;
} func_80367050_StructB;
typedef struct func_80367050_StructA {
    u8 pad0[0x5C];
    func_80367050_StructB *unk5C;
} func_80367050_StructA;
typedef struct func_80367050_StructS {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad31[0x2F8 - 0x31];
    u8 unk2F8;
    u8 pad2F9[0x392 - 0x2F9];
    u8 unk392;
} func_80367050_StructS;

void func_80367050(func_80367050_StructA *arg0, s32 arg1) {
    func_80367050_StructS *s;
    func_80367050_StructB *b;
    func_80367050_StructP *p;

    if ((s32)arg0 == D_801BBCCC) {
        s = (func_80367050_StructS *)&D_801BC03C;
    } else {
        s = (func_80367050_StructS *)&D_801BC3D8;
    }
    b = arg0->unk5C;
    s->unk392 = 0;
    p = (func_80367050_StructP *)((u8 *)b + 0x1C);
    if (b->unk80 == 0) {
        if (p->unk0 == 0x0191009F && p->unk4 == func_80011590(1)) {
            func_8013B808(arg0, arg1, 2);
        } else if (p->unk0 == 0x019100A5) {
            if (p->unk4 == func_80011590(1)) {
                func_80226710(arg0, 0x262, 1.0f);
                func_8013B808(arg0, arg1, 5);
                s->unk2F8 = 3;
                func_80371DF4(arg0, arg1);
            }
        }
    }
    if (func_801DB6B8((s32)arg0, arg1, 0) != 0) {
        func_80225540((s32)arg0);
        s->unk30 &= 0xFFFE;
        s->unk30 = (s->unk30 & 0x9F) | 0x20;
        func_800058DC((s32)arg0, func_80222E84);
    }
}

#define func_80367288_Vec func_80367288_Vec__func_803671A0
typedef struct func_80367288_Vec { f32 x, y, z; } func_80367288_Vec;

#if __LINE__ == 3
#define func_803671A0_Vec func_80367288_Vec
#else
typedef struct func_803671A0_Vec { f32 x, y, z; } func_803671A0_Vec;
#endif

extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern f32 func_8002FC20(f32, f32);

typedef struct func_803671A0_C { u8 pad0[0x12]; s16 unk12; } func_803671A0_C;
typedef struct func_803671A0_B { u8 pad0[0x2C]; func_803671A0_C *unk2C; } func_803671A0_B;
typedef struct func_803671A0_A { u8 pad0[0x24]; func_803671A0_B *unk24; } func_803671A0_A;
typedef struct func_803671A0_Dst {
    u8 pad0[0x365];
    u8 unk365;
    u8 pad366[2];
    func_803671A0_Vec unk368;
} func_803671A0_Dst;

void func_803671A0(s32 arg0, void *arg1, func_803671A0_Vec arg2, u8 arg3) {
    f32 d;
    s32 raw;

    d = func_8002FC20(arg2.x * arg2.x + arg2.z * arg2.z, arg2.x);
    if (d <= 1.0) {
        raw = ((func_803671A0_A *)arg0)->unk24->unk2C->unk12 + 0x1000;
        arg2.x = func_8001EAD0((s16)raw);
        arg2.z = func_8001EB64((s16)raw);
        arg2.y = 0.0f;
    } else {
        arg2.x /= d;
        arg2.y /= d;
        arg2.z /= d;
    }
    ((func_803671A0_Dst *)arg1)->unk368 = arg2;
    ((func_803671A0_Dst *)arg1)->unk365 = arg3;
}
#undef func_803671A0_Vec
#undef func_80367288_Vec

typedef struct func_80367288_Vec { f32 x, y, z; } func_80367288_Vec;
typedef struct func_80367288_Ent { u8 pad0[0x2D8]; u8 unk2D8; u8 pad2D9[0x365-0x2D9]; u8 unk365; u8 pad366[2]; f32 unk368; u8 pad36C[4]; f32 unk370; } func_80367288_Ent;
typedef struct func_80367288_Ent2 { u8 pad0[0x314]; f32 unk314; f32 unk318; f32 unk31C; } func_80367288_Ent2;
typedef struct func_80367288_Base { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } func_80367288_Base;
#define func_803671A0 func_803671A0__decl544
extern void func_803671A0(s32, void *, func_80367288_Vec, u8);

#undef func_803671A0
#define D_801BBBF0 D_801BBBF0__func_80367288
#define func_803671A0 func_803671A0__func_80367288
#define func_803671A0_Vec func_803671A0_Vec__func_80367288
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80367288
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_803671A0_Vec { f32 x, y, z; } func_803671A0_Vec;
void func_803671A0(s32 arg0, void *arg1, func_803671A0_Vec arg2, u8 arg3);

typedef struct func_80367288_StructEnt { u8 pad0[0x2D8]; u8 unk2D8; u8 pad2D9[0x365-0x2D9]; u8 unk365; u8 pad366[2]; f32 unk368; u8 pad36C[4]; f32 unk370; } func_80367288_StructEnt;
typedef struct func_80367288_StructEnt2 { u8 pad0[0x314]; f32 unk314; f32 unk318; f32 unk31C; } func_80367288_StructEnt2;
typedef struct func_80367288_StructBase { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } func_80367288_StructBase;
typedef struct func_80367288_StructInput { s32 entity, joint; } func_80367288_StructInput;

void func_80367288(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp44;
    u8 *sp40;
    void *sp3C;
    func_803671A0_Vec sp30;
    u8 state;
    func_80367288_StructInput input;

    input.entity = arg0;
    input.joint = arg1;
    if (arg0 != ((func_80367288_StructBase *)&D_801BBBF0)->unkDC) {
        sp44 = ((func_80367288_StructBase *)&D_801BBBF0)->unkDC;
    } else {
        sp44 = ((func_80367288_StructBase *)&D_801BBBF0)->unkEC;
    }
    if (arg0 == ((func_80367288_StructBase *)&D_801BBBF0)->unkDC) {
        sp40 = (u8 *)&D_801BC03C;
    } else {
        sp40 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != ((func_80367288_StructBase *)&D_801BBBF0)->unkDC) {
        sp3C = &D_801BC03C;
    } else {
        sp3C = &D_801BC3D8;
    }
    state = sp40[0x2D8];
    if (state == 0xA || state == 9) {
        ((func_80367288_StructEnt *)sp3C)->unk370 = 0.0f;
        ((func_80367288_StructEnt *)sp40)->unk365 = 0;
        ((func_80367288_StructEnt *)sp40)->unk368 = 0.0f;
        ((func_80367288_StructEnt *)sp40)->unk370 = 0.0f;
        return;
    }
    func_80360400(&sp30, input.entity, input.joint);
    sp30.x -= ((func_80367288_StructEnt2 *)sp40)->unk314;
    sp30.y -= ((func_80367288_StructEnt2 *)sp40)->unk318;
    sp30.z -= ((func_80367288_StructEnt2 *)sp40)->unk31C;
    func_803671A0(sp44, sp3C, sp30, arg2);
}
#undef D_801BBBF0
#undef func_803671A0
#undef func_803671A0_Vec
#undef func_803673B4_StructGlobal
#define func_803671A0 func_803671A0__decl544
#undef func_803671A0

#define D_801BBBF0 D_801BBBF0__func_803673B4
#define func_80360400 func_80360400__func_803673B4
#define func_80367288 func_80367288__func_803673B4

typedef struct func_803673B4_StructVec {
    s32 x, y, z;
} func_803673B4_StructVec;

typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;

extern func_803673B4_StructGlobal D_801BBBF0;
extern void func_80360400(func_803673B4_StructVec *, s32, s32);
extern void func_803709D0(s32, func_803673B4_StructVec, s32);
extern void func_80367288(s32, s32, u8);

void func_803673B4(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp34;
    func_803673B4_StructVec sp28;

    if (arg0 != D_801BBBF0.unkDC) {
        sp34 = D_801BBBF0.unkDC;
    } else {
        sp34 = D_801BBBF0.unkEC;
    }
    func_80360400(&sp28, arg0, arg1);
    func_803709D0(sp34, sp28, 0);
    func_80020718(0x3AC);
    func_802254F8(sp34, arg2, 2);
    func_80367288(arg0, arg1, arg2);
}
#undef D_801BBBF0
#undef func_80360400
#undef func_80367288


typedef struct func_80367460_Struct {
    u8 pad0[0x365];
    u8 unk365;
    u8 pad366[2];
    f32 unk368;
    u8 pad36C[4];
    f32 unk370;
} func_80367460_Struct;

typedef struct func_80367460_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} func_80367460_Inner;

typedef struct func_80367460_Outer {
    u8 pad0[0x2C];
    func_80367460_Inner *unk2C;
} func_80367460_Outer;


void func_80367460(s32 arg0, void **arg1) {
    func_80367460_Struct *var_v0;
    f32 temp_fv0;
    u8 temp_a1;
    func_80367460_Inner *temp_v1;

    if (arg0 == D_801BBCCC) {
        var_v0 = (func_80367460_Struct *) &D_801BC03C;
    } else {
        var_v0 = (func_80367460_Struct *) &D_801BC3D8;
    }
    temp_a1 = var_v0->unk365;
    temp_v1 = ((func_80367460_Outer *) *arg1)->unk2C;
    if ((s32) temp_a1 > 0) {
        temp_fv0 = (f32) ((f64) (f32) temp_a1 / 15.0);
        temp_v1->unk4 = (f32) (temp_v1->unk4 + (var_v0->unk368 * temp_fv0));
        temp_v1->unkC = (f32) (temp_v1->unkC + (var_v0->unk370 * temp_fv0));
        var_v0->unk365 = (u8) (var_v0->unk365 - 1);
        func_801CD3FC(arg0, temp_a1, arg1);
    }
}

#define D_801BBBF0 D_801BBBF0__func_80367518
#define D_803868E8 D_803868E8__func_80367518
#define D_8038AA08 D_8038AA08__func_80367518
#define func_80005670 func_80005670__func_80367518
#define func_8013A334 func_8013A334__func_80367518
#define func_8036445C_StructA0 func_8036445C_StructA0__func_80367518
#define func_8036445C_StructA1 func_8036445C_StructA1__func_80367518
#define func_8036445C_StructAnim func_8036445C_StructAnim__func_80367518
#define func_8036445C_StructJ func_8036445C_StructJ__func_80367518
#define func_8036445C_StructK func_8036445C_StructK__func_80367518
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80367518
#define arg0 ((func_8036445C_StructA0 *)arg0_)
#define arg1 ((func_8036445C_StructA1 *)arg1_)
#define ACAT2(a, b) a##b
#define ACAT(a, b) ACAT2(a, b)
#define func_8036445C_StructA0 ACAT(SA0_, __LINE__)
#define func_8036445C_StructA1 ACAT(SA1_, __LINE__)
#define arg0_ ACAT(P0_, __LINE__)
#define arg1_ ACAT(P1_, __LINE__)
#define SA0_109 func_8036445C_StructA0
#define SA0_114 func_8036445C_StructA0
#define SA1_123 func_8036445C_StructA1
#define SA1_127 func_8036445C_StructA1
#define P0_141 arg0_
#define P1_141 arg1_
#define Z0 *q0)(int
#define Z1 *q1)(int
#define SA0_172 Z0
#define SA0_188 Z0
#define SA0_247 Z0
#define SA0_268 Z0
#define SA0_281 Z0
#define SA0_324 Z0
#define SA0_376 Z0
#define SA0_404 Z0
#define SA0_412 Z0
#define SA0_432 Z0
#define SA0_452 Z0
#define SA0_461 Z0
#define SA0_487 Z0
#define SA0_524 Z0
#define SA0_525 Z0
#define SA0_529 Z0
#define SA0_544 Z0
#define SA0_545 Z0
#define SA0_546 Z0
#define SA0_547 Z0
#define SA0_550 Z0
#define SA0_573 Z0
#define SA0_598 Z0
#define SA0_616 Z0
#define SA0_623 Z0
#define SA0_644 Z0
#define SA0_668 Z0
#define SA0_697 Z0
#define SA0_727 Z0
#define SA0_728 Z0
#define SA0_730 Z0
#define SA0_731 Z0
#define SA1_172 Z1
#define SA1_247 Z1
#define SA1_268 Z1
#define SA1_281 Z1
#define SA1_324 Z1
#define SA1_376 Z1
#define SA1_404 Z1
#define SA1_412 Z1
#define SA1_432 Z1
#define SA1_452 Z1
#define SA1_461 Z1
#define SA1_487 Z1
#define SA1_524 Z1
#define SA1_525 Z1
#define SA1_529 Z1
#define SA1_544 Z1
#define SA1_545 Z1
#define SA1_547 Z1
#define SA1_550 Z1
#define SA1_573 Z1
#define SA1_598 Z1
#define SA1_616 Z1
#define SA1_623 Z1
#define SA1_644 Z1
#define SA1_668 Z1
#define SA1_697 Z1
#define SA1_727 Z1
#define SA1_728 Z1
#define SA1_730 Z1
#define SA1_731 Z1
#define P0_172
#define P0_188
#define P0_247
#define P0_268
#define P0_281
#define P0_324
#define P0_376
#define P0_404
#define P0_412
#define P0_432
#define P0_452
#define P0_461
#define P0_487
#define P0_524
#define P0_525
#define P0_529
#define P0_544
#define P0_545
#define P0_546
#define P0_547
#define P0_550
#define P0_573
#define P0_598
#define P0_616
#define P0_623
#define P0_644
#define P0_668
#define P0_697
#define P0_727
#define P0_728
#define P0_730
#define P0_731
#define P1_172
#define P1_247
#define P1_268
#define P1_281
#define P1_324
#define P1_376
#define P1_404
#define P1_412
#define P1_432
#define P1_452
#define P1_461
#define P1_487
#define P1_524
#define P1_525
#define P1_529
#define P1_544
#define P1_545
#define P1_547
#define P1_550
#define P1_573
#define P1_598
#define P1_616
#define P1_623
#define P1_644
#define P1_668
#define P1_697
#define P1_727
#define P1_728
#define P1_730
#define P1_731
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_8036445C_StructAnim {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad84[0x9C - 0x84];
    u8 unk9C;
} func_8036445C_StructAnim;
typedef struct func_8036445C_StructA0 {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_8036445C_StructAnim *unk5C;
} func_8036445C_StructA0;
#define arg0 ((func_8036445C_StructA0 *)arg0_)
typedef struct func_8036445C_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} func_8036445C_StructJ;
typedef struct func_8036445C_StructK {
    u8 pad0[0x2C];
    func_8036445C_StructJ *unk2C;
} func_8036445C_StructK;
typedef struct func_8036445C_StructA1 {
    func_8036445C_StructK *unk0;
    u8 pad4[0x4C - 4];
    struct { u8 pad[0x22]; u8 unk22; } *unk4C;
} func_8036445C_StructA1;
#define arg1 ((func_8036445C_StructA1 *)arg1_)
extern s32 func_8013A334(void *, s32, s32, s32);
#undef arg0
#undef arg1
#undef arg0_
#undef arg1_

typedef struct func_80367518_StructSource {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} func_80367518_StructSource;

typedef struct func_80367518_StructLink {
    u8 pad0[0x2C];
    func_80367518_StructSource *unk2C;
} func_80367518_StructLink;

typedef struct func_80367518_StructArg {
    u8 pad0[0x4C];
    func_80367518_StructLink *unk4C;
    u8 pad50[0xC];
    s32 unk5C;
} func_80367518_StructArg;

typedef struct func_80367518_StructResult {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[4];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} func_80367518_StructResult;

typedef struct func_80367518_StructGlobal {
    u8 pad0[0x1038];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_80367518_StructGlobal;
extern void *func_80005670(void *, void *);
extern u8 D_803868E8[];
#define GL ((func_80367518_StructGlobal *)&D_801BBBF0)
extern f64 D_8038AA08;

#undef ACAT
#undef ACAT2
#undef D_801BBBF0
#undef D_803868E8
#undef D_8038AA08
#undef GL
#undef P0_141
#undef P0_172
#undef P0_188
#undef P0_247
#undef P0_268
#undef P0_281
#undef P0_324
#undef P0_376
#undef P0_404
#undef P0_412
#undef P0_432
#undef P0_452
#undef P0_461
#undef P0_487
#undef P0_524
#undef P0_525
#undef P0_529
#undef P0_544
#undef P0_545
#undef P0_546
#undef P0_547
#undef P0_550
#undef P0_573
#undef P0_598
#undef P0_616
#undef P0_623
#undef P0_644
#undef P0_668
#undef P0_697
#undef P0_727
#undef P0_728
#undef P0_730
#undef P0_731
#undef P1_141
#undef P1_172
#undef P1_247
#undef P1_268
#undef P1_281
#undef P1_324
#undef P1_376
#undef P1_404
#undef P1_412
#undef P1_432
#undef P1_452
#undef P1_461
#undef P1_487
#undef P1_524
#undef P1_525
#undef P1_529
#undef P1_544
#undef P1_545
#undef P1_547
#undef P1_550
#undef P1_573
#undef P1_598
#undef P1_616
#undef P1_623
#undef P1_644
#undef P1_668
#undef P1_697
#undef P1_727
#undef P1_728
#undef P1_730
#undef P1_731
#undef SA0_109
#undef SA0_114
#undef SA0_172
#undef SA0_188
#undef SA0_247
#undef SA0_268
#undef SA0_281
#undef SA0_324
#undef SA0_376
#undef SA0_404
#undef SA0_412
#undef SA0_432
#undef SA0_452
#undef SA0_461
#undef SA0_487
#undef SA0_524
#undef SA0_525
#undef SA0_529
#undef SA0_544
#undef SA0_545
#undef SA0_546
#undef SA0_547
#undef SA0_550
#undef SA0_573
#undef SA0_598
#undef SA0_616
#undef SA0_623
#undef SA0_644
#undef SA0_668
#undef SA0_697
#undef SA0_727
#undef SA0_728
#undef SA0_730
#undef SA0_731
#undef SA1_123
#undef SA1_127
#undef SA1_172
#undef SA1_247
#undef SA1_268
#undef SA1_281
#undef SA1_324
#undef SA1_376
#undef SA1_404
#undef SA1_412
#undef SA1_432
#undef SA1_452
#undef SA1_461
#undef SA1_487
#undef SA1_524
#undef SA1_525
#undef SA1_529
#undef SA1_544
#undef SA1_545
#undef SA1_547
#undef SA1_550
#undef SA1_573
#undef SA1_598
#undef SA1_616
#undef SA1_623
#undef SA1_644
#undef SA1_668
#undef SA1_697
#undef SA1_727
#undef SA1_728
#undef SA1_730
#undef SA1_731
#undef Z0
#undef Z1
#undef func_80005670
#undef func_8013A334
#undef func_8036445C_StructA0
#undef func_8036445C_StructA1
#undef func_8036445C_StructAnim
#undef func_8036445C_StructJ
#undef func_8036445C_StructK
#undef func_803673B4_StructGlobal
#define D_801BBBF0 D_801BBBF0__func_80367518_2f4cffe4
#define D_803868E8 D_803868E8__func_80367518_2f4cffe4
#define func_80005670 func_80005670__func_80367518_2f4cffe4
#define func_8013A334 func_8013A334__func_80367518_2f4cffe4
#define func_8036445C_StructA0 func_8036445C_StructA0__func_80367518_2f4cffe4
#define func_8036445C_StructA1 func_8036445C_StructA1__func_80367518_2f4cffe4
#define func_8036445C_StructAnim func_8036445C_StructAnim__func_80367518_2f4cffe4
#define func_8036445C_StructJ func_8036445C_StructJ__func_80367518_2f4cffe4
#define func_8036445C_StructK func_8036445C_StructK__func_80367518_2f4cffe4
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80367518_2f4cffe4
#define func_80367518_StructArg func_80367518_StructArg__func_80367518_2f4cffe4
#define func_80367518_StructGlobal func_80367518_StructGlobal__func_80367518_2f4cffe4
#define func_80367518_StructLink func_80367518_StructLink__func_80367518_2f4cffe4
#define func_80367518_StructResult func_80367518_StructResult__func_80367518_2f4cffe4
#define func_80367518_StructSource func_80367518_StructSource__func_80367518_2f4cffe4
#define arg0 ((func_8036445C_StructA0 *)arg0_)
#define arg1 ((func_8036445C_StructA1 *)arg1_)
#define ACAT2(a, b) a##b
#define ACAT(a, b) ACAT2(a, b)
#define func_8036445C_StructA0 ACAT(SA0_, __LINE__)
#define func_8036445C_StructA1 ACAT(SA1_, __LINE__)
#define arg0_ ACAT(P0_, __LINE__)
#define arg1_ ACAT(P1_, __LINE__)
#define SA0_109 func_8036445C_StructA0
#define SA0_114 func_8036445C_StructA0
#define SA1_123 func_8036445C_StructA1
#define SA1_127 func_8036445C_StructA1
#define P0_141 arg0_
#define P1_141 arg1_
#define Z0 *q0)(int
#define Z1 *q1)(int
#define SA0_172 Z0
#define SA0_188 Z0
#define SA0_247 Z0
#define SA0_268 Z0
#define SA0_281 Z0
#define SA0_324 Z0
#define SA0_376 Z0
#define SA0_404 Z0
#define SA0_412 Z0
#define SA0_432 Z0
#define SA0_452 Z0
#define SA0_461 Z0
#define SA0_487 Z0
#define SA0_524 Z0
#define SA0_525 Z0
#define SA0_529 Z0
#define SA0_544 Z0
#define SA0_545 Z0
#define SA0_546 Z0
#define SA0_547 Z0
#define SA0_550 Z0
#define SA0_573 Z0
#define SA0_598 Z0
#define SA0_616 Z0
#define SA0_623 Z0
#define SA0_644 Z0
#define SA0_668 Z0
#define SA0_697 Z0
#define SA0_727 Z0
#define SA0_728 Z0
#define SA0_730 Z0
#define SA0_731 Z0
#define SA1_172 Z1
#define SA1_247 Z1
#define SA1_268 Z1
#define SA1_281 Z1
#define SA1_324 Z1
#define SA1_376 Z1
#define SA1_404 Z1
#define SA1_412 Z1
#define SA1_432 Z1
#define SA1_452 Z1
#define SA1_461 Z1
#define SA1_487 Z1
#define SA1_524 Z1
#define SA1_525 Z1
#define SA1_529 Z1
#define SA1_544 Z1
#define SA1_545 Z1
#define SA1_547 Z1
#define SA1_550 Z1
#define SA1_573 Z1
#define SA1_598 Z1
#define SA1_616 Z1
#define SA1_623 Z1
#define SA1_644 Z1
#define SA1_668 Z1
#define SA1_697 Z1
#define SA1_727 Z1
#define SA1_728 Z1
#define SA1_730 Z1
#define SA1_731 Z1
#define P0_172
#define P0_188
#define P0_247
#define P0_268
#define P0_281
#define P0_324
#define P0_376
#define P0_404
#define P0_412
#define P0_432
#define P0_452
#define P0_461
#define P0_487
#define P0_524
#define P0_525
#define P0_529
#define P0_544
#define P0_545
#define P0_546
#define P0_547
#define P0_550
#define P0_573
#define P0_598
#define P0_616
#define P0_623
#define P0_644
#define P0_668
#define P0_697
#define P0_727
#define P0_728
#define P0_730
#define P0_731
#define P1_172
#define P1_247
#define P1_268
#define P1_281
#define P1_324
#define P1_376
#define P1_404
#define P1_412
#define P1_432
#define P1_452
#define P1_461
#define P1_487
#define P1_524
#define P1_525
#define P1_529
#define P1_544
#define P1_545
#define P1_547
#define P1_550
#define P1_573
#define P1_598
#define P1_616
#define P1_623
#define P1_644
#define P1_668
#define P1_697
#define P1_727
#define P1_728
#define P1_730
#define P1_731
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
typedef struct func_8036445C_StructAnim {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad84[0x9C - 0x84];
    u8 unk9C;
} func_8036445C_StructAnim;
typedef struct func_8036445C_StructA0 {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_8036445C_StructAnim *unk5C;
} func_8036445C_StructA0;
#define arg0 ((func_8036445C_StructA0 *)arg0_)
typedef struct func_8036445C_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} func_8036445C_StructJ;
typedef struct func_8036445C_StructK {
    u8 pad0[0x2C];
    func_8036445C_StructJ *unk2C;
} func_8036445C_StructK;
typedef struct func_8036445C_StructA1 {
    func_8036445C_StructK *unk0;
    u8 pad4[0x4C - 4];
    struct { u8 pad[0x22]; u8 unk22; } *unk4C;
} func_8036445C_StructA1;
#define arg1 ((func_8036445C_StructA1 *)arg1_)
extern s32 func_8013A334(void *, s32, s32, s32);
#undef arg0
#undef arg1
#undef arg0_
#undef arg1_

typedef struct func_80367518_StructSource {
    u16 unk0;
    u8 pad2[0x22];
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} func_80367518_StructSource;

typedef struct func_80367518_StructLink {
    u8 pad0[0x2C];
    func_80367518_StructSource *unk2C;
} func_80367518_StructLink;

typedef struct func_80367518_StructArg {
    u8 pad0[0x4C];
    func_80367518_StructLink *unk4C;
    u8 pad50[0xC];
    s32 unk5C;
} func_80367518_StructArg;

typedef struct func_80367518_StructResult {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[4];
    s32 unk40;
    s32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} func_80367518_StructResult;

typedef struct func_80367518_StructGlobal {
    u8 pad0[0x1038];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_80367518_StructGlobal;
extern void *func_80005670(void *, void *);
extern u8 D_803868E8[];
#define GL ((func_80367518_StructGlobal *)&D_801BBBF0)

void func_80367518(func_80367518_StructArg *arg0, func_80367518_StructArg *arg1) {
    s32 sp34;
    func_80367518_StructResult *sp30;
    func_80367518_StructSource *temp_v1;
    f32 v[3];
    f64 temp_fv0;

    sp34 = arg0->unk5C;
    sp30 = func_80005670(arg0, D_803868E8);
    if (sp30 != NULL) {
        func_8013A334(v, (s32)arg1, sp34, 0x13);
        sp30->unk2C = v[0];
        sp30->unk30 = v[1];
        sp30->unk34 = v[2];
        temp_v1 = arg1->unk4C->unk2C;
        sp30->unk38 = temp_v1->unk0;
        sp30->unk3A = temp_v1->unk2C;
        sp30->unk40 = temp_v1->unk28;
        sp30->unk44 = temp_v1->unk24;
        sp30->unk48 = GL->unk1038;
        temp_fv0 = (f64) GL->unk103C;
        sp30->unk4C = (0.1 < temp_fv0) ? 0.1 : temp_fv0;
        sp30->unk50 = GL->unk1040;
    }
}
#undef ACAT2
#undef ACAT
#undef SA0_109
#undef SA0_114
#undef SA1_123
#undef SA1_127
#undef P0_141
#undef P1_141
#undef Z0
#undef Z1
#undef SA0_172
#undef SA0_188
#undef SA0_247
#undef SA0_268
#undef SA0_281
#undef SA0_324
#undef SA0_376
#undef SA0_404
#undef SA0_412
#undef SA0_432
#undef SA0_452
#undef SA0_461
#undef SA0_487
#undef SA0_524
#undef SA0_525
#undef SA0_529
#undef SA0_544
#undef SA0_545
#undef SA0_546
#undef SA0_547
#undef SA0_550
#undef SA0_573
#undef SA0_598
#undef SA0_616
#undef SA0_623
#undef SA0_644
#undef SA0_668
#undef SA0_697
#undef SA0_727
#undef SA0_728
#undef SA0_730
#undef SA0_731
#undef SA1_172
#undef SA1_247
#undef SA1_268
#undef SA1_281
#undef SA1_324
#undef SA1_376
#undef SA1_404
#undef SA1_412
#undef SA1_432
#undef SA1_452
#undef SA1_461
#undef SA1_487
#undef SA1_524
#undef SA1_525
#undef SA1_529
#undef SA1_544
#undef SA1_545
#undef SA1_547
#undef SA1_550
#undef SA1_573
#undef SA1_598
#undef SA1_616
#undef SA1_623
#undef SA1_644
#undef SA1_668
#undef SA1_697
#undef SA1_727
#undef SA1_728
#undef SA1_730
#undef SA1_731
#undef P0_172
#undef P0_188
#undef P0_247
#undef P0_268
#undef P0_281
#undef P0_324
#undef P0_376
#undef P0_404
#undef P0_412
#undef P0_432
#undef P0_452
#undef P0_461
#undef P0_487
#undef P0_524
#undef P0_525
#undef P0_529
#undef P0_544
#undef P0_545
#undef P0_546
#undef P0_547
#undef P0_550
#undef P0_573
#undef P0_598
#undef P0_616
#undef P0_623
#undef P0_644
#undef P0_668
#undef P0_697
#undef P0_727
#undef P0_728
#undef P0_730
#undef P0_731
#undef P1_172
#undef P1_247
#undef P1_268
#undef P1_281
#undef P1_324
#undef P1_376
#undef P1_404
#undef P1_412
#undef P1_432
#undef P1_452
#undef P1_461
#undef P1_487
#undef P1_524
#undef P1_525
#undef P1_529
#undef P1_544
#undef P1_545
#undef P1_547
#undef P1_550
#undef P1_573
#undef P1_598
#undef P1_616
#undef P1_623
#undef P1_644
#undef P1_668
#undef P1_697
#undef P1_727
#undef P1_728
#undef P1_730
#undef P1_731
#undef GL
#undef D_801BBBF0
#undef D_803868E8
#undef func_80005670
#undef func_8013A334
#undef func_8036445C_StructA0
#undef func_8036445C_StructA1
#undef func_8036445C_StructAnim
#undef func_8036445C_StructJ
#undef func_8036445C_StructK
#undef func_803673B4_StructGlobal
#undef func_80367518_StructArg
#undef func_80367518_StructGlobal
#undef func_80367518_StructLink
#undef func_80367518_StructResult
#undef func_80367518_StructSource
#define ACAT(a, b) ACAT2(a, b)
#define ACAT2(a, b) a##b
#define D_801BBBF0 D_801BBBF0__func_80367518
#define D_803868E8 D_803868E8__func_80367518
#define D_8038AA08 D_8038AA08__func_80367518
#define GL ((func_80367518_StructGlobal *)&D_801BBBF0)
#define P0_141 arg0_
#define P0_172
#define P0_188
#define P0_247
#define P0_268
#define P0_281
#define P0_324
#define P0_376
#define P0_404
#define P0_412
#define P0_432
#define P0_452
#define P0_461
#define P0_487
#define P0_524
#define P0_525
#define P0_529
#define P0_544
#define P0_545
#define P0_546
#define P0_547
#define P0_550
#define P0_573
#define P0_598
#define P0_616
#define P0_623
#define P0_644
#define P0_668
#define P0_697
#define P0_727
#define P0_728
#define P0_730
#define P0_731
#define P1_141 arg1_
#define P1_172
#define P1_247
#define P1_268
#define P1_281
#define P1_324
#define P1_376
#define P1_404
#define P1_412
#define P1_432
#define P1_452
#define P1_461
#define P1_487
#define P1_524
#define P1_525
#define P1_529
#define P1_544
#define P1_545
#define P1_547
#define P1_550
#define P1_573
#define P1_598
#define P1_616
#define P1_623
#define P1_644
#define P1_668
#define P1_697
#define P1_727
#define P1_728
#define P1_730
#define P1_731
#define SA0_109 func_8036445C_StructA0
#define SA0_114 func_8036445C_StructA0
#define SA0_172 Z0
#define SA0_188 Z0
#define SA0_247 Z0
#define SA0_268 Z0
#define SA0_281 Z0
#define SA0_324 Z0
#define SA0_376 Z0
#define SA0_404 Z0
#define SA0_412 Z0
#define SA0_432 Z0
#define SA0_452 Z0
#define SA0_461 Z0
#define SA0_487 Z0
#define SA0_524 Z0
#define SA0_525 Z0
#define SA0_529 Z0
#define SA0_544 Z0
#define SA0_545 Z0
#define SA0_546 Z0
#define SA0_547 Z0
#define SA0_550 Z0
#define SA0_573 Z0
#define SA0_598 Z0
#define SA0_616 Z0
#define SA0_623 Z0
#define SA0_644 Z0
#define SA0_668 Z0
#define SA0_697 Z0
#define SA0_727 Z0
#define SA0_728 Z0
#define SA0_730 Z0
#define SA0_731 Z0
#define SA1_123 func_8036445C_StructA1
#define SA1_127 func_8036445C_StructA1
#define SA1_172 Z1
#define SA1_247 Z1
#define SA1_268 Z1
#define SA1_281 Z1
#define SA1_324 Z1
#define SA1_376 Z1
#define SA1_404 Z1
#define SA1_412 Z1
#define SA1_432 Z1
#define SA1_452 Z1
#define SA1_461 Z1
#define SA1_487 Z1
#define SA1_524 Z1
#define SA1_525 Z1
#define SA1_529 Z1
#define SA1_544 Z1
#define SA1_545 Z1
#define SA1_547 Z1
#define SA1_550 Z1
#define SA1_573 Z1
#define SA1_598 Z1
#define SA1_616 Z1
#define SA1_623 Z1
#define SA1_644 Z1
#define SA1_668 Z1
#define SA1_697 Z1
#define SA1_727 Z1
#define SA1_728 Z1
#define SA1_730 Z1
#define SA1_731 Z1
#define Z0 *q0)(int
#define Z1 *q1)(int
#define func_80005670 func_80005670__func_80367518
#define func_8013A334 func_8013A334__func_80367518
#define func_8036445C_StructA0 ACAT(SA0_, __LINE__)
#define func_8036445C_StructA1 ACAT(SA1_, __LINE__)
#define func_8036445C_StructAnim func_8036445C_StructAnim__func_80367518
#define func_8036445C_StructJ func_8036445C_StructJ__func_80367518
#define func_8036445C_StructK func_8036445C_StructK__func_80367518
#define func_803673B4_StructGlobal func_803673B4_StructGlobal__func_80367518
#undef ACAT2
#undef ACAT
#undef SA0_109
#undef SA0_114
#undef SA1_123
#undef SA1_127
#undef P0_141
#undef P1_141
#undef Z0
#undef Z1
#undef SA0_172
#undef SA0_188
#undef SA0_247
#undef SA0_268
#undef SA0_281
#undef SA0_324
#undef SA0_376
#undef SA0_404
#undef SA0_412
#undef SA0_432
#undef SA0_452
#undef SA0_461
#undef SA0_487
#undef SA0_524
#undef SA0_525
#undef SA0_529
#undef SA0_544
#undef SA0_545
#undef SA0_546
#undef SA0_547
#undef SA0_550
#undef SA0_573
#undef SA0_598
#undef SA0_616
#undef SA0_623
#undef SA0_644
#undef SA0_668
#undef SA0_697
#undef SA0_727
#undef SA0_728
#undef SA0_730
#undef SA0_731
#undef SA1_172
#undef SA1_247
#undef SA1_268
#undef SA1_281
#undef SA1_324
#undef SA1_376
#undef SA1_404
#undef SA1_412
#undef SA1_432
#undef SA1_452
#undef SA1_461
#undef SA1_487
#undef SA1_524
#undef SA1_525
#undef SA1_529
#undef SA1_544
#undef SA1_545
#undef SA1_547
#undef SA1_550
#undef SA1_573
#undef SA1_598
#undef SA1_616
#undef SA1_623
#undef SA1_644
#undef SA1_668
#undef SA1_697
#undef SA1_727
#undef SA1_728
#undef SA1_730
#undef SA1_731
#undef P0_172
#undef P0_188
#undef P0_247
#undef P0_268
#undef P0_281
#undef P0_324
#undef P0_376
#undef P0_404
#undef P0_412
#undef P0_432
#undef P0_452
#undef P0_461
#undef P0_487
#undef P0_524
#undef P0_525
#undef P0_529
#undef P0_544
#undef P0_545
#undef P0_546
#undef P0_547
#undef P0_550
#undef P0_573
#undef P0_598
#undef P0_616
#undef P0_623
#undef P0_644
#undef P0_668
#undef P0_697
#undef P0_727
#undef P0_728
#undef P0_730
#undef P0_731
#undef P1_172
#undef P1_247
#undef P1_268
#undef P1_281
#undef P1_324
#undef P1_376
#undef P1_404
#undef P1_412
#undef P1_432
#undef P1_452
#undef P1_461
#undef P1_487
#undef P1_524
#undef P1_525
#undef P1_529
#undef P1_544
#undef P1_545
#undef P1_547
#undef P1_550
#undef P1_573
#undef P1_598
#undef P1_616
#undef P1_623
#undef P1_644
#undef P1_668
#undef P1_697
#undef P1_727
#undef P1_728
#undef P1_730
#undef P1_731
#undef GL
#undef D_801BBBF0
#undef D_803868E8
#undef D_8038AA08
#undef func_80005670
#undef func_8013A334
#undef func_8036445C_StructA0
#undef func_8036445C_StructA1
#undef func_8036445C_StructAnim
#undef func_8036445C_StructJ
#undef func_8036445C_StructK
#undef func_803673B4_StructGlobal

#define func_803676B8 func_803676B8__func_803675F8
#define func_80367788 func_80367788__func_803675F8

typedef struct func_803675F8_Struct {
    u8 pad0[0x2C];
    f32 x, y, z;
    u16 unk38, unk3A;
    u8 pad3C[4];
    s32 unk40;
    u8 pad44[0x10];
    u8 unk54;
} func_803675F8_Struct;

typedef struct func_803675F8_StructData {
    f32 x, y, z;
    s16 unkC, unkE, unk10;
    u8 pad12[2];
    s32 unk14;
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u16 unk20;
    u8 pad22[0xE];
    f32 unk30, unk34, unk38;
} func_803675F8_StructData;

extern void func_803676B8();
extern void func_80367788(s32, s32);
extern func_803675F8_StructData D_8038CC20;

void func_803675F8(func_803675F8_Struct *arg0, s32 arg1) {
    D_8038CC20.x = arg0->x;
    D_8038CC20.y = arg0->y;
    D_8038CC20.z = arg0->z;
    D_8038CC20.unk10 = 0;
    D_8038CC20.unkE = D_8038CC20.unk10;
    D_8038CC20.unkC = D_8038CC20.unk10;
    D_8038CC20.unk18 = arg0->unk38;
    D_8038CC20.unk20 = arg0->unk3A;
    D_8038CC20.unk1C = arg0->unk40;
    D_8038CC20.unk14 = 0x15;
    D_8038CC20.unk38 = (0.009999999776482582f);
    D_8038CC20.unk34 = D_8038CC20.unk38;
    D_8038CC20.unk30 = D_8038CC20.unk38;
    if (func_80005E44(arg0, D_803868FC) != 0) {
        arg0->unk54 = 0;
        func_800058DC((s32) arg0, func_803676B8);
        return;
    }
    func_800058DC((s32) arg0, func_80367788);
}
#undef func_803676B8
#undef func_80367788

#define func_80367788 func_80367788__func_803676B8

typedef struct func_803676B8_StructPos {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s16 rx;
    s16 ry;
} func_803676B8_StructPos;

typedef struct func_803676B8_StructLink {
    u8 pad0[0x2C];
    func_803676B8_StructPos *pos;
    func_803676B8_StructPos *other;
} func_803676B8_StructLink;

typedef struct func_803676B8_StructParent {
    u8 pad0[0x24];
    func_803676B8_StructLink *link;
} func_803676B8_StructParent;

typedef struct func_803676B8_Struct {
    u8 pad0[0xC];
    func_803676B8_StructParent *parent;
    u8 pad10[0x38];
    f32 x;
    f32 y;
    f32 z;
    u8 count;
} func_803676B8_Struct;

extern void func_80367788(s32 arg0, s32 arg1);

void func_803676B8(func_803676B8_Struct *arg0, func_803676B8_StructLink **arg1) {
    func_803676B8_StructPos *pos;
    f32 x, z;
    u8 *counter;

    pos = (*arg1)->other;
    arg0->y = (f32)((f64)arg0->y - (0.01));
    x = arg0->x;
    z = arg0->z;
    pos->x += x;
    pos->y += arg0->y;
    pos->z += z;
    pos->rx += 0x50;
    pos->ry += 0x70;
    counter = &arg0->count;
    if ((pos->y <= arg0->parent->link->pos->y) ||
        (++*counter >= 0x97)) {
        func_800058DC((s32)arg0, func_80367788);
    }
}
#undef func_80367788



void func_80367788(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    func_80005700(arg0, *p);
}


/* Original readonly objects; named loads retain their original addresses. */

/* hh-owned-pool func_80367518 8038AA08 8038AA10 */
/* hh-owned-pool func_803675F8 8038AA10 8038AA14 */
/* hh-owned-pool func_803676B8 8038AA18 8038AA20 */

static const unsigned char rodata_80364340_8038A6F0[] = {
    0xA5, 0xD2, 0xA5, 0xC3, 0xA5, 0xC8, 0xB9, 0xE2, 0xA4, 0xB5, 0x20, 0x3D, 0x20, 0x25, 0x66, 0x20,
    0xBF, 0xAC, 0x20, 0x25, 0x66, 0x20, 0xBC, 0xF3, 0x20, 0x25, 0x66, 0x20, 0x20, 0xB9, 0xE2, 0xA4,
    0xB5, 0xA5, 0xEC, 0xA5, 0xD9, 0xA5, 0xEB, 0x20, 0x20, 0x3D, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00,
    0x62, 0x77, 0x70, 0x2D, 0x3E, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6C, 0x65, 0x76, 0x65,
    0x6C, 0x20, 0x25, 0x64, 0x20, 0x20, 0x6A, 0x66, 0x67, 0x2E, 0x64, 0x65, 0x61, 0x64, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0xB6, 0xF5, 0xC3, 0xE6, 0xC9, 0xE2, 0xCD, 0xB7, 0x20, 0xBF, 0xE1, 0xA4,
    0xC3, 0xC8, 0xF4, 0xA4, 0xD3, 0x20, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00,
    0xA5, 0xA2, 0xA5, 0xC3, 0xA5, 0xD1, 0xA1, 0xBC, 0x20, 0xBF, 0xE1, 0xA4, 0xC3, 0xC8, 0xF4, 0xA4,
    0xD3, 0x20, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0x0A, 0x00, 0x64, 0x61, 0x67, 0x65,
    0x6B, 0x69, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D, 0x6F, 0x74, 0x69, 0x6F, 0x6E,
    0x5F, 0x73, 0x65, 0x74, 0x20, 0x20, 0x20, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6C, 0x65,
    0x76, 0x65, 0x6C, 0x20, 0xC2, 0xD4, 0xA4, 0xC1, 0x0A, 0x00, 0x00, 0x00, 0xCA, 0xC9, 0xA4, 0xCB,
    0xC5, 0xF6, 0xA4, 0xC3, 0xA4, 0xBF, 0x0A, 0x00, 0xA4, 0xB7, 0xA4, 0xEA, 0xA4, 0xE2, 0xA4, 0xC1,
    0xB2, 0xBB, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00, 0x00, 0x00, 0xC3, 0xCF, 0xCC, 0xCC,
    0xA5, 0xD2, 0xA5, 0xC3, 0xA5, 0xC8, 0xB2, 0xBB, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00,
    0x39, 0x30, 0xC5, 0xD9, 0xB2, 0xF3, 0xC5, 0xBE, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xA4,
    0xA5, 0xB9, 0x20, 0xB9, 0xC5, 0xC4, 0xBE, 0xC3, 0xE6, 0x6E, 0x00, 0x00, 0xA5, 0xC0, 0xA5, 0xA6,
    0xA5, 0xF3, 0x20, 0xA5, 0xD4, 0xA5, 0xE8, 0xA4, 0xEA, 0xC3, 0xE6, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xA5, 0xC0, 0xA5, 0xA6, 0xA5, 0xF3, 0xC3, 0xE6, 0x20, 0x77, 0x61, 0x69, 0x74, 0x5F, 0x74, 0x69,
    0x6D, 0x65, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x50, 0x72, 0x65, 0x73, 0x73, 0x20, 0x54, 0x52,
    0x47, 0x5F, 0x5A, 0x20, 0xB5, 0xB6, 0xA5, 0xD4, 0xA5, 0xE8, 0xA4, 0xEA, 0x0A, 0x00, 0x00, 0x00,
    0xA5, 0xA2, 0xA5, 0xA4, 0xA5, 0xB9, 0x20, 0xB9, 0xC5, 0xC4, 0xBE, 0xC3, 0xE6, 0x6E, 0x00, 0x00,
    0xA5, 0xC0, 0xA5, 0xA6, 0xA5, 0xF3, 0x20, 0xA5, 0xD4, 0xA5, 0xE8, 0xA4, 0xEA, 0xC3, 0xE6, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xCE, 0xA9, 0xA4, 0xC1, 0x20, 0xA5, 0xD4, 0xA5, 0xE8, 0xA4, 0xEA, 0xBD,
    0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xCE, 0xA9, 0xA4, 0xC1, 0x20, 0xA5, 0xD4, 0xA5,
    0xE8, 0xA4, 0xEA, 0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xA4,
    0xA5, 0xB9, 0x20, 0xC9, 0xB9, 0xB7, 0xEB, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00, 0x00,
    0xA5, 0xA2, 0xA5, 0xA4, 0xA5, 0xB9, 0x20, 0xC9, 0xB9, 0xB7, 0xEB, 0xC3, 0xE6, 0x20, 0x25, 0x64,
    0x0A, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xA4, 0xA5, 0xB9, 0x20, 0xC9, 0xB9, 0xB7, 0xEB, 0xBD,
    0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA4, 0xAF, 0xA4, 0xE9, 0xA4, 0xA4, 0xCA, 0xFD,
    0xB8, 0xFE, 0x20, 0x78, 0x20, 0x25, 0x66, 0x20, 0x7A, 0x20, 0x25, 0x66, 0x20, 0xC2, 0xE7, 0xA4,
    0xAD, 0xA4, 0xB5, 0x20, 0x25, 0x66, 0x0A, 0x00, 0xB3, 0xEA, 0xA4, 0xEA, 0xCA, 0xFD, 0xB8, 0xFE,
    0x20, 0x78, 0x20, 0x25, 0x66, 0x20, 0x7A, 0x20, 0x25, 0x66, 0x20, 0xBB, 0xFE, 0xB4, 0xD6, 0x20,
    0x25, 0x64, 0x0A, 0x00, 0xA5, 0xB5, 0xA5, 0xF3, 0xA5, 0xB0, 0xA5, 0xE9, 0xA5, 0xB9, 0xC8, 0xAF,
    0xC0, 0xB8, 0xA1, 0xAA, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB5, 0xA5, 0xF3, 0xA5, 0xB0, 0xA5, 0xE9,
    0xA5, 0xB9, 0x20, 0x25, 0x64, 0x20, 0x78, 0x3A, 0x25, 0x66, 0x20, 0x79, 0x3A, 0x25, 0x66, 0x20,
    0x7A, 0x3A, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB5, 0xA5, 0xF3, 0xA5, 0xB0, 0xA5, 0xE9,
    0xA5, 0xB9, 0xBE, 0xC3, 0xB5, 0xEE, 0x0A, 0x00,
};
static const unsigned char rodata_80364340_8038A9DC[] = {
    0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file057/80364340 */
/* hh-placed-function func_80365410 */
/* hh-rodata-layout [816,[[0,0,600],[600,748,4],[604,600,148],[752,752,64]]] */
