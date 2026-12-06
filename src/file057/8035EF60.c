#include "common.h"

extern f32 D_8036153C(void *);
extern s32 D_801BBCCC;
extern s32 func_80010550(s32, s32);
extern s32 func_80224AC4();
extern s32 func_80224F5C(s32, s32);
extern s32 func_80367288(void *, s32, s32, void *);
extern s8 D_80360588(s32, s32);
extern u16 D_80385E64[];
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80385E6C[];
extern void *func_8035FF0C(u8);
extern void *func_8035FFA8(void *arg0);
extern void D_8013AE20(void *, s32, s32);
extern void func_800058DC(s32 arg0, void (*arg1)(void));
extern void func_800112B0(s32, s32, s32, void *);
extern void func_80020718(s32 arg0);
extern void func_8013A334(void *, s32, s32, u16);
extern void func_80222708();
extern void func_8022310C(void *arg0, s32 arg1);
extern void func_8022C0A0(s32 arg0);
extern void func_80231CEC(s32 arg0);
extern void func_8035FEC0(s32 arg0);
#define func_8035FEC8 func_8035FEC8__decl
extern void func_8035FEC8(u8 arg0, void *arg1);
extern void func_803602D4(s32 arg0, s32 arg1);
#define func_8036048C func_8036048C__decl
extern void func_8036048C();
extern void func_80360818(s32 arg0, s32 arg1);
extern void func_80360D0C();
#define func_8036153C func_8036153C__decl
extern void func_8036153C();
extern void func_80362234();
extern void func_803622EC();
extern void func_803639F0();
extern void func_80363D5C();
extern void func_80363FFC(s32 arg0, s32 arg1);
extern void func_80364024();
extern void func_80364D2C();
extern void func_803673B4(void *, s32, s32);
extern void func_8036CA40();

#define D_8008DA88 D_8008DA88__func_8035EF60
#define func_800058DC func_800058DC__func_8035EF60
#define func_80006214 func_80006214__func_8035EF60
#define func_802237B0 func_802237B0__func_8035EF60
#define func_802264D0 func_802264D0__func_8035EF60
#define func_8035F224 func_8035F224__func_8035EF60
#define func_8035F6B4 func_8035F6B4__func_8035EF60
#define func_803711E8 func_803711E8__func_8035EF60

typedef struct func_8035EF60_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 hi : 3;
    u32 pad30c : 13;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 pad38b : 28;
} func_8035EF60_StructB;

typedef struct func_8035EF60_Obj {
    u8 pad[0x5C];
    u8 *unk5C;
} func_8035EF60_Obj;

typedef struct func_8035EF60_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035EF60_Arg;

typedef struct func_8035EF60_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xEC - 0xE0];
    void *unkEC;
} func_8035EF60_Globals;

extern void func_803711E8();
extern void func_802264D0();
extern void func_80006214();
extern void func_802237B0();
extern void func_800058DC();
extern void func_8035F224();
extern void func_8035F6B4();
extern u8 D_8008DA88[];
extern void B_8013A28C(s32, func_8035EF60_Arg);

typedef struct func_8035EF60_P {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
    u8 padC[0x1C - 0xC];
    s32 unk1C;
} func_8035EF60_P;


#undef D_8008DA88
#undef func_800058DC
#undef func_80006214
#undef func_802237B0
#undef func_802264D0
#undef func_8035F224
#undef func_8035F6B4
#undef func_803711E8
#define B_8013A28C B_8013A28C__func_8035EF60_754c53b0
#define D_8008DA88 D_8008DA88__func_8035EF60_754c53b0
#define func_800058DC func_800058DC__func_8035EF60_754c53b0
#define func_80006214 func_80006214__func_8035EF60_754c53b0
#define func_802237B0 func_802237B0__func_8035EF60_754c53b0
#define func_802264D0 func_802264D0__func_8035EF60_754c53b0
#define func_8035EF60_Arg func_8035EF60_Arg__func_8035EF60_754c53b0
#define func_8035EF60_Globals func_8035EF60_Globals__func_8035EF60_754c53b0
#define func_8035EF60_Obj func_8035EF60_Obj__func_8035EF60_754c53b0
#define func_8035EF60_P func_8035EF60_P__func_8035EF60_754c53b0
#define func_8035EF60_StructB func_8035EF60_StructB__func_8035EF60_754c53b0
#define func_8035F224 func_8035F224__func_8035EF60_754c53b0
#define func_8035F6B4 func_8035F6B4__func_8035EF60_754c53b0
#define func_803711E8 func_803711E8__func_8035EF60_754c53b0



typedef struct func_8035EF60_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 hi : 3;
    u32 pad30c : 13;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 pad38b : 28;
} func_8035EF60_StructB;

typedef struct func_8035EF60_Obj {
    u8 pad[0x5C];
    u8 *unk5C;
} func_8035EF60_Obj;

typedef struct func_8035EF60_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035EF60_Arg;

typedef struct func_8035EF60_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xEC - 0xE0];
    void *unkEC;
} func_8035EF60_Globals;
extern void func_803711E8();
extern void func_802264D0();
extern void func_80006214();
extern void func_802237B0();
extern void func_800058DC();
extern void func_8035F224();
extern void func_8035F6B4();
extern u8 D_8008DA88[];
extern void B_8013A28C(s32, func_8035EF60_Arg);

typedef struct func_8035EF60_P {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
    u8 padC[0x1C - 0xC];
    s32 unk1C;
} func_8035EF60_P;


#undef D_8008DA88
#undef func_800058DC
#undef func_80006214
#undef func_802237B0
#undef func_802264D0
#undef func_8035F224
#undef func_8035F6B4
#undef func_803711E8
#define D_8008DA88 D_8008DA88__func_8035EF60_2569439c
#define func_800058DC func_800058DC__func_8035EF60_2569439c
#define func_80006214 func_80006214__func_8035EF60_2569439c
#define func_8013A28C func_8013A28C__func_8035EF60_2569439c
#define func_802237B0 func_802237B0__func_8035EF60_2569439c
#define func_802264D0 func_802264D0__func_8035EF60_2569439c
#define func_8035F224 func_8035F224__func_8035EF60_2569439c
#define func_8035F6B4 func_8035F6B4__func_8035EF60_2569439c
#define func_8035FCF8_Copy func_8035FCF8_Copy__func_8035EF60_2569439c
#define func_8035FCF8_Sub func_8035FCF8_Sub__func_8035EF60_2569439c
#define func_80360EF8_Struct func_80360EF8_Struct__func_8035EF60_2569439c
#define func_803711E8 func_803711E8__func_8035EF60_2569439c
void func_800058DC(void *arg0, void *arg1);
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802237B0(void *arg0, s32 arg1);
void func_8035F224(void *arg0, s32 arg1);
extern void func_8035F6B4();
typedef struct func_8035FCF8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035FCF8_Copy;
typedef struct func_8035FCF8_Sub {
    u8 pad0[0x1C];
    func_8035FCF8_Copy unk1C;
} func_8035FCF8_Sub;


typedef struct func_8035EF60_StructFlags {
    u8 pad[0x30];
    u32 :9; u32 mode:2; u32 :5; u32 hi:3; u32 :13;
    u32 unk34;
    u32 f7:1; u32 f56:2; u32 f4:1;
} Flags;
typedef struct func_8035EF60_StructObj {
    u8 pad[0x5C];
    func_8035FCF8_Sub *data;
} Obj;
typedef struct func_8035EF60_StructGlobals {
    u8 pad[0xDC]; Obj *first; u8 padE0[0xC]; Obj *second;
} Globals;
extern void func_803711E8();
extern void func_802264D0();
extern void func_80006214();
extern u8 D_8008DA88[];

void func_8035EF60(Obj *arg0, s32 arg1) {
    func_8035FCF8_Sub *selfData;
    Flags *b;
    Flags *a;
    func_8035FCF8_Copy *p;
    Obj *other;
    func_8035FCF8_Sub *otherData;

    selfData = arg0->data;
    if (arg0 == ((Globals *)D_801BBBF0)->first) b = (Flags *)D_801BC03C;
    else b = (Flags *)D_801BC3D8;
    if (arg0 == ((Globals *)D_801BBBF0)->first) a = (Flags *)D_801BC3D8;
    else a = (Flags *)D_801BC03C;
    if (arg0 != ((Globals *)D_801BBBF0)->first) other = ((Globals *)D_801BBBF0)->first;
    else other = ((Globals *)D_801BBBF0)->second;
    otherData = other->data;
    func_803711E8(arg0, arg1, 1);
    func_802264D0(arg0, 0x3AB);
    a->f7 = 0;
    b->f7 = a->f7;
    a->f56 = 2;
    b->f56 = a->f56;
    a->hi = 1;
    b->hi = a->hi;
    func_802237B0(arg0, 1);
    p = &selfData->unk1C;
    if (!b->f4) p->unk0 = 0x190007E;
    else p->unk0 = 0x19000C8;
    p->unk4 = 0;
    p->unk8 = 1.0f;
    p->unk6 = 0;
    if (b->mode == 3) p->unk6 ^= 0x10;
    func_8013A28C(arg1, *(func_80360EF8_Struct *)p);
    func_800058DC(arg0, func_8035F6B4);
    p = &otherData->unk1C;
    if (!b->f4) p->unk0 = 0x190007F;
    else p->unk0 = 0x19000C7;
    p->unk4 = 0;
    p->unk8 = 1.0f;
    p->unk6 = 0;
    if (a->mode == 3) p->unk6 ^= 0x10;
    func_80006214(other);
    func_8013A28C((s32)D_8008DA88, *(func_80360EF8_Struct *)p);
    func_80006214(arg0);
    func_800058DC(other, func_8035F224);
}
#undef D_8008DA88
#undef func_800058DC
#undef func_80006214
#undef func_8013A28C
#undef func_802237B0
#undef func_802264D0
#undef func_8035F224
#undef func_8035F6B4
#undef func_8035FCF8_Copy
#undef func_8035FCF8_Sub
#undef func_80360EF8_Struct
#undef func_803711E8
#define D_8008DA88 D_8008DA88__func_8035EF60_754c53b0
#define func_800058DC func_800058DC__func_8035EF60_754c53b0
#define func_80006214 func_80006214__func_8035EF60_754c53b0
#define func_802237B0 func_802237B0__func_8035EF60_754c53b0
#define func_802264D0 func_802264D0__func_8035EF60_754c53b0
#define func_8035F224 func_8035F224__func_8035EF60_754c53b0
#define func_8035F6B4 func_8035F6B4__func_8035EF60_754c53b0
#define func_803711E8 func_803711E8__func_8035EF60_754c53b0
#undef g
#undef B_8013A28C
#undef D_8008DA88
#undef func_800058DC
#undef func_80006214
#undef func_802237B0
#undef func_802264D0
#undef func_8035EF60_Arg
#undef func_8035EF60_Globals
#undef func_8035EF60_Obj
#undef func_8035EF60_P
#undef func_8035EF60_StructB
#undef func_8035F224
#undef func_8035F6B4
#undef func_803711E8
#define D_8008DA88 D_8008DA88__func_8035EF60
#define func_800058DC func_800058DC__func_8035EF60
#define func_80006214 func_80006214__func_8035EF60
#define func_802237B0 func_802237B0__func_8035EF60
#define func_802264D0 func_802264D0__func_8035EF60
#define func_8035F224 func_8035F224__func_8035EF60
#define func_8035F6B4 func_8035F6B4__func_8035EF60
#define func_803711E8 func_803711E8__func_8035EF60
#undef g
#undef D_8008DA88
#undef func_800058DC
#undef func_80006214
#undef func_802237B0
#undef func_802264D0
#undef func_8035F224
#undef func_8035F6B4
#undef func_803711E8

#define func_80011590 func_80011590__func_8035F224
#define func_802233B0 func_802233B0__func_8035F224
#define func_802237B0 func_802237B0__func_8035F224
#define func_802320DC func_802320DC__func_8035F224
#define func_8035F544 func_8035F544__func_8035F224
#define func_8035F6B4 func_8035F6B4__func_8035F224
#define func_8035F8D8 func_8035F8D8__func_8035F224
extern s32 func_802233B0();
extern void func_802237B0(void *arg0, s32 arg1);

extern s32 func_802320DC();
extern u16 func_80011590();
extern void func_8035F8D8();
extern void func_8035F544();
extern void func_8035F6B4();

typedef struct func_8035F224_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8035F224_Globals;

typedef struct func_8035F224_Arg {
    u8 pad[0x5C];
    s32 unk5C;
} func_8035F224_Arg;

typedef struct func_8035F224_StructE {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 r30 : 29;
    u8 pad2[4];
    u32 hi : 1;
    u32 mode : 2;
    u32 flag : 1;
    u32 rest : 28;
} func_8035F224_StructE;

typedef struct func_8035F224_Sub {
    u8 pad0[4];
    u16 unk4;
} func_8035F224_Sub;

typedef struct func_8035F224_Obj {
    u8 pad0[0x24];
    f32 unk24;
} func_8035F224_Obj;

#undef func_80011590
#undef func_802233B0
#undef func_802237B0
#undef func_802320DC
#undef func_8035F544
#undef func_8035F6B4
#undef func_8035F8D8
#define func_800058DC func_800058DC__func_8035F224_4a73c6f4
#define func_80011590 func_80011590__func_8035F224_4a73c6f4
#define func_802233B0 func_802233B0__func_8035F224_4a73c6f4
#define func_802237B0 func_802237B0__func_8035F224_4a73c6f4
#define func_802320DC func_802320DC__func_8035F224_4a73c6f4
#define func_8035F224_Arg func_8035F224_Arg__func_8035F224_4a73c6f4
#define func_8035F224_Globals func_8035F224_Globals__func_8035F224_4a73c6f4
#define func_8035F224_StructE func_8035F224_StructE__func_8035F224_4a73c6f4
#define func_8035F544 func_8035F544__func_8035F224_4a73c6f4
#define func_8035F6B4 func_8035F6B4__func_8035F224_4a73c6f4
#define func_8035F8D8 func_8035F8D8__func_8035F224_4a73c6f4
#define func_8035FCF8_Copy func_8035FCF8_Copy__func_8035F224_4a73c6f4
#define func_8035FCF8_Sub func_8035FCF8_Sub__func_8035F224_4a73c6f4
typedef struct func_8035FCF8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035FCF8_Copy;
typedef struct func_8035FCF8_Sub {
    u8 pad0[0x1C];
    func_8035FCF8_Copy unk1C;
} func_8035FCF8_Sub;

void func_800058DC(void *arg0, void *arg1);
extern s32 func_802233B0();
extern void func_802237B0(void *arg0, s32 arg1);
extern s32 func_802320DC();
extern u16 func_80011590();
extern void func_8035F8D8();
extern void func_8035F544();
extern void func_8035F6B4();

typedef struct func_8035F224_StructGlobals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8035F224_Globals;
typedef struct func_8035F224_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_8035F224_Arg;
typedef struct func_8035F224_StructE {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 r30 : 29;
    u8 pad2[4];
    u32 hi : 1;
    u32 mode : 2;
    u32 flag : 1;
    u32 rest : 28;
} func_8035F224_StructE;
void func_8035F224(void *arg0, s32 arg1) {
    func_8035FCF8_Sub *objSave;
    func_8035F224_StructE *entry;
    void *other;
    func_8035FCF8_Copy *sub;
    u16 sp1E;

    objSave = (func_8035FCF8_Sub *)((func_8035F224_Arg *)arg0)->unk5C;
    sub = &objSave->unk1C;
    entry = (func_8035F224_StructE *)((arg0 == ((func_8035F224_Globals *)D_801BBBF0)->unkDC) ? D_801BC03C : D_801BC3D8);
    if (arg0 != ((func_8035F224_Globals *)D_801BBBF0)->unkDC) {
        other = D_801BC03C;
    } else {
        other = D_801BC3D8;
    }
    if (entry->unk2 <= 0 || entry->bf2 != 0) {
        func_802233B0(arg0, arg1, entry);
        return;
    }
    if (((func_8035F224_Globals *)D_801BBBF0)->unk1031 != 0xF) {
        func_802237B0(arg0, 1);
        entry->mode = 2;
        sp1E = func_80010550(arg1, (s32)objSave);
        if (!entry->flag) {
            if (func_80011590((u16)(u32)(sub->unk8 * 30.0f)) < sub->unk4) {
                if (func_802320DC(other) == 0) {
                    func_8035F8D8(arg0, arg1);
                    return;
                }
                func_800058DC(arg0, func_8035F544);
                return;
            }
        }
        sub = &objSave->unk1C;
        if (entry->flag == 1) {
            if (func_80011590((u16)(u32)(sub->unk8 * 13.0f)) == sub->unk4 && func_802320DC(other) == 0) {
                func_8035F8D8(arg0, arg1);
                return;
            }
            if (sp1E != 0) {
                func_800058DC(arg0, func_8035F6B4);
            }
        }
    }
}
#undef func_800058DC
#undef func_80011590
#undef func_802233B0
#undef func_802237B0
#undef func_802320DC
#undef func_8035F224_Arg
#undef func_8035F224_Globals
#undef func_8035F224_StructE
#undef func_8035F544
#undef func_8035F6B4
#undef func_8035F8D8
#undef func_8035FCF8_Copy
#undef func_8035FCF8_Sub
#define func_80011590 func_80011590__func_8035F224
#define func_802233B0 func_802233B0__func_8035F224
#define func_802237B0 func_802237B0__func_8035F224
#define func_802320DC func_802320DC__func_8035F224
#define func_8035F544 func_8035F544__func_8035F224
#define func_8035F6B4 func_8035F6B4__func_8035F224
#define func_8035F8D8 func_8035F8D8__func_8035F224
#undef func_80011590
#undef func_802233B0
#undef func_802237B0
#undef func_802320DC
#undef func_8035F544
#undef func_8035F6B4
#undef func_8035F8D8

#define D_80385680 D_80385680__func_8035F544
#define func_80011140 func_80011140__func_8035F544
#define func_802233B0 func_802233B0__func_8035F544
#define func_802237B0 func_802237B0__func_8035F544
#define func_8022397C func_8022397C__func_8035F544
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035F544
#define func_8035F544_Copy func_8035F544_Copy__func_8035F544
#define func_8035F6B4 func_8035F6B4__func_8035F544
extern void func_802237B0(void *arg0, s32 arg1);
typedef struct func_8035F544_Copy { s32 unk0; s32 unk4; s32 unk8; } func_8035F544_Copy;
typedef struct func_8035CDA8_Obj { u8 pad[0x5C]; s32 unk5C; } func_8035CDA8_Obj;
typedef struct func_8035CDA8_Words { s32 unk0; s32 unk4; s32 unk8; } func_8035CDA8_Words;
typedef struct func_8035CDA8_Sub { u8 pad[0x12]; u16 unk12; } func_8035CDA8_Sub;
typedef struct func_8035CDA8_Mid { u8 pad[0x2C]; func_8035CDA8_Sub *unk2C; } func_8035CDA8_Mid;

typedef struct func_8035F544_Obj {
    u8 pad[0x5C];
    s32 unk5C;
} func_8035F544_Obj;

typedef struct func_8035F544_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 unk30;
    u8 pad2[0x4];
    u8 unk38;
    u8 pad3[0x392 - 0x39];
    u8 unk392;
} func_8035F544_Entry;



extern s32 func_802233B0();
extern s32 func_8022397C();
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
extern void func_8035F6B4();
extern func_8035F544_Copy D_80385680;

void func_8035F544(func_8035F544_Obj *arg0, s32 arg1) {
    s32 sp3C;
    func_8035F544_Entry *var_v0;
    func_8035F544_Copy sp2C;

    sp3C = arg0->unk5C;
    if (arg0 == *(void **) (D_801BBBF0 + 0xDC)) {
        var_v0 = (func_8035F544_Entry *) D_801BC03C;
    } else {
        var_v0 = (func_8035F544_Entry *) D_801BC3D8;
    }
    sp2C = D_80385680;
    var_v0->unk392 = 0;
    if ((var_v0->unk2 <= 0) || (((u32) (var_v0->unk30 * 2) >> 0x1E) != 0)) {
        func_802233B0(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] != 0xF) {
        func_802237B0(arg0, 1);
        var_v0->unk38 = (var_v0->unk38 & 0xFF9F) | 0x40;
        if ((((u16 *) &var_v0->unk30)[0] & 7) == 5) {
            var_v0->unk38 = (u8) (var_v0->unk38 & 0x9F);
            func_8022397C(arg0);
            return;
        }
        if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
            ((u16 *) &sp2C.unk4)[1] ^= 0x10;
        }
        if (func_80011140(arg1, sp3C, sp2C, 6) != 0) {
            func_800058DC(arg0, func_8035F6B4);
        }
    }
}
#undef D_80385680
#undef func_80011140
#undef func_802233B0
#undef func_802237B0
#undef func_8022397C
#undef func_8035CDA8_Obj
#undef func_8035F544_Copy
#undef func_8035F6B4

#define D_8013A28C D_8013A28C__func_8035F6B4
#define func_802233B0 func_802233B0__func_8035F6B4
#define func_802237B0 func_802237B0__func_8035F6B4
#define func_8022397C func_8022397C__func_8035F6B4
extern s32 func_802233B0();
extern void func_802237B0();
extern s32 func_8022397C();

typedef struct func_8035F6B4_Flags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
} func_8035F6B4_Flags;

typedef struct func_8035F6B4_Sub {
    s32 a;
    s16 b;
    s16 c;
    f32 d;
} func_8035F6B4_Sub;

typedef struct func_8035F6B4_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F6B4_Arg;

extern void D_8013A28C(s32, func_8035F6B4_Arg);

#define B38 (*((u8 *)p + 0x38))

#undef B38
#undef D_8013A28C
#define D_8013A28C D_8013A28C__func_8035F6B4_b9c16605
#define func_8035F6B4_Arg func_8035F6B4_Arg__func_8035F6B4_b9c16605
#define func_8035F6B4_Flags func_8035F6B4_Flags__func_8035F6B4_b9c16605
#define func_8035F6B4_Sub func_8035F6B4_Sub__func_8035F6B4_b9c16605

typedef struct func_8035F6B4_Flags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
} func_8035F6B4_Flags;

typedef struct func_8035F6B4_Sub {
    s32 a;
    s16 b;
    s16 c;
    f32 d;
} func_8035F6B4_Sub;

typedef struct func_8035F6B4_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F6B4_Arg;

extern void D_8013A28C(s32, func_8035F6B4_Arg);

#define B38 (*((u8 *)p + 0x38))

#undef B38
#undef func_802233B0
#undef func_802237B0
#undef func_8022397C
#define func_800058DC func_800058DC__func_8035F6B4_bc9cc3bb
#define func_8013A28C func_8013A28C__func_8035F6B4_bc9cc3bb
#define func_802233B0 func_802233B0__func_8035F6B4_bc9cc3bb
#define func_802237B0 func_802237B0__func_8035F6B4_bc9cc3bb
#define func_8022397C func_8022397C__func_8035F6B4_bc9cc3bb
#define func_8035F224_Globals func_8035F224_Globals__func_8035F6B4_bc9cc3bb
#define func_8035F224_StructGlobals func_8035F224_StructGlobals__func_8035F6B4_bc9cc3bb
#define func_8035F544_Obj func_8035F544_Obj__func_8035F6B4_bc9cc3bb
#define func_8035F994_StructAnim func_8035F994_StructAnim__func_8035F6B4_bc9cc3bb
#define func_80360EF8_Struct func_80360EF8_Struct__func_8035F6B4_bc9cc3bb
extern void func_800058DC();
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern s32 func_802233B0();
extern void func_802237B0();
extern s32 func_8022397C();
typedef struct func_8035F224_StructGlobals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8035F224_Globals;
typedef struct func_8035F544_Obj {
    u8 pad[0x5C];
    s32 unk5C;
} func_8035F544_Obj;
typedef struct func_8035F994_StructAnim {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035F994_StructAnim;


typedef struct func_8035F6B4_StructFlags {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 a30 : 1;
    u32 b30 : 2;
    u32 c30 : 6;
    u32 d30 : 2;
    u32 e30 : 2;
    u32 f30 : 3;
    u8 g32 : 3;
    u8 h32 : 5;
    u8 pad33;
    u8 pad34[4];
    u32 x38 : 3;
    u32 t38 : 1;
    u32 u38 : 2;
    u32 rest38 : 26;
    u8 pad3C[0x392 - 0x3C];
    u8 unk392;
} func_8035F6B4_StructFlags;

#define B38 (*((u8 *)p + 0x38))

void func_8035F6B4(func_8035F544_Obj *arg0, void **arg1)
{
    s32 data;
    func_8035F6B4_StructFlags *p;
    func_8035F994_StructAnim *q;

    data = arg0->unk5C;
    q = (func_8035F994_StructAnim *)(data + 0x1C);
    if (arg0 == ((func_8035F224_Globals *)D_801BBBF0)->unkDC) {
        p = (func_8035F6B4_StructFlags *)D_801BC03C;
    } else {
        p = (func_8035F6B4_StructFlags *)D_801BC3D8;
    }
    p->unk392 = 0;
    if (p->unk2 <= 0 || p->b30 != 0) {
        func_802233B0(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] == 0xF) {
        return;
    }
        func_802237B0(arg0, 1);
        B38 = (B38 & 0xFF9F) | 0x40;
        if (p->f30 == 5) {
            B38 &= 0x9F;
            p->g32 = 0;
            func_8022397C(arg0);
            return;
        }
        if (func_80010550((s32)arg1, data) != 0) {
            if (*(f32 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x50) == 0.0f) {
                if (p->t38 == 1 && p->u38 == 2) {
                    q->unk0 = 0x019000CB;
                    q->unk4 = 0;
                    q->unk6 = 0;
                    q->unk8 = 1.0f;
                    if (p->d30 == 3) {
                        q->unk6 ^= 0x10;
                    }
                    func_8013A28C((s32)arg1, *(func_80360EF8_Struct *)q);
                    func_80010550((s32)arg1, data);
                    *(s16 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x12) += 0x1000;
                    *(s16 *)(*(u8 **)((u8 *)*arg1 + 0x2C) + 0x12) &= 0x1FFF;
                }
            }
            B38 &= 0xFF9F;
            B38 &= 0x7F;
            B38 &= 0xEF;
            p->g32 = 0;
            func_800058DC(arg0, func_80222708);
        }
}
#undef B38
#undef func_800058DC
#undef func_8013A28C
#undef func_802233B0
#undef func_802237B0
#undef func_8022397C
#undef func_8035F224_Globals
#undef func_8035F224_StructGlobals
#undef func_8035F544_Obj
#undef func_8035F994_StructAnim
#undef func_80360EF8_Struct
#define B38 (*((u8 *)p + 0x38))
#define func_802233B0 func_802233B0__func_8035F6B4
#define func_802237B0 func_802237B0__func_8035F6B4
#define func_8022397C func_8022397C__func_8035F6B4
#undef sp1C
#undef B38
#undef D_8013A28C
#undef func_8035F6B4_Arg
#undef func_8035F6B4_Flags
#undef func_8035F6B4_Sub
#define B38 (*((u8 *)p + 0x38))
#define D_8013A28C D_8013A28C__func_8035F6B4
#undef sp1C
#undef B38
#undef D_8013A28C
#undef func_802233B0
#undef func_802237B0
#undef func_8022397C

#define D_8008DA88 D_8008DA88__func_8035F8D8
#define func_80006214 func_80006214__func_8035F8D8
#define func_8035D660 func_8035D660__func_8035F8D8
#define func_8035DF74 func_8035DF74__func_8035F8D8
extern u8 D_8008DA88[];
extern void func_80006214();
typedef struct func_8035F8D8_Struct { u8 pad[0x5C]; s32 unk5C; } func_8035F8D8_Struct;
extern void func_8035D660();
extern void func_8035DF74();
#undef D_8008DA88
#undef func_80006214
#undef func_8035D660
#undef func_8035DF74
#define D_8008DA88 D_8008DA88__func_8035F8D8_37891f42
#define func_800058DC func_800058DC__func_8035F8D8_37891f42
#define func_80006214 func_80006214__func_8035F8D8_37891f42
#define func_802254F8 func_802254F8__func_8035F8D8_37891f42
#define func_8035D660 func_8035D660__func_8035F8D8_37891f42
#define func_8035DF74 func_8035DF74__func_8035F8D8_37891f42
#define func_8035F8D8_Struct func_8035F8D8_Struct__func_8035F8D8_37891f42
extern void func_80006214();
extern void func_802254F8(void *, s32, u8);

extern u8 D_8008DA88[];
void func_800058DC(void *arg0, void *arg1);

typedef struct func_8035F8D8_Struct { u8 pad[0x5C]; s32 unk5C; } func_8035F8D8_Struct;
extern void func_8035D660();
extern void func_8035DF74();
void func_8035F8D8(func_8035F8D8_Struct *arg0, s32 arg1) {
    func_8035F8D8_Struct *other;
    s32 sp28;
    s32 sp24;
    func_8035F8D8_Struct *s0;
extern void func_800112B0();

    other = *(func_8035F8D8_Struct **)(D_801BBBF0 + 0xDC);
    if (arg0 != other) {
        s0 = other;
    } else {
        s0 = *(func_8035F8D8_Struct **)(D_801BBBF0 + 0xEC);
    }
    sp28 = arg0->unk5C;
    sp24 = s0->unk5C;
    func_802254F8(s0, 0x14, 2);
    func_800112B0(arg1, sp28 + 0x22);
    func_80006214(s0);
    func_800112B0(D_8008DA88, sp24 + 0x22);
    func_80006214(arg0);
    func_800058DC(arg0, func_8035D660);
    func_800058DC(s0, func_8035DF74);
}
#undef D_8008DA88
#undef func_800058DC
#undef func_80006214
#undef func_802254F8
#undef func_8035D660
#undef func_8035DF74
#undef func_8035F8D8_Struct
#define D_8008DA88 D_8008DA88__func_8035F8D8
#define func_80006214 func_80006214__func_8035F8D8
#define func_8035D660 func_8035D660__func_8035F8D8
#define func_8035DF74 func_8035DF74__func_8035F8D8
#undef D_8008DA88
#undef func_80006214
#undef func_8035D660
#undef func_8035DF74

#define D_8008DA88 D_8008DA88__func_8035F994
#define D_8038568C D_8038568C__func_8035F994
#define D_80385694 D_80385694__func_8035F994
#define func_800058DC func_800058DC__func_8035F994
#define func_80006214 func_80006214__func_8035F994
#define func_8013A28C func_8013A28C__func_8035F994
#define func_802237B0 func_802237B0__func_8035F994
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035F994
#define func_8035E290 func_8035E290__func_8035F994
#define func_8035FCF8 func_8035FCF8__func_8035F994
#define func_80360EF8_Struct func_80360EF8_Struct__func_8035F994
extern u8 D_8008DA88[];
extern void func_800058DC();
extern void func_80006214();
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802237B0();
typedef struct func_8035CDA8_Obj { u8 pad[0x5C]; s32 unk5C; } func_8035CDA8_Obj;
void func_8035FCF8(func_8035CDA8_Obj *arg0, s32 *arg1);


typedef struct func_8035F994_StructAnim {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035F994_StructAnim;

typedef struct func_8035F994_StructSub {
    u8 pad0[0x1C];
    func_8035F994_StructAnim anim;
} func_8035F994_StructSub;

typedef struct func_8035F994_StructObj {
    u8 pad0[0x5C];
    func_8035F994_StructSub *unk5C;
} func_8035F994_StructObj;

typedef struct func_8035F994_StructGlobals {
    u8 pad0[0xDC];
    func_8035F994_StructObj *unkDC;
    u8 padE0[0xC];
    func_8035F994_StructObj *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} func_8035F994_StructGlobals;

typedef struct func_8035F994_StructState {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 flags32 : 3;
    u32 pad30c : 13;
    u8 pad34[4];
    u32 flag38a : 1;
    u32 flag38b : 2;
    u32 flag38c : 1;
    u32 flag38d : 2;
    u32 flag38e : 26;
    u8 pad3C[8];
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329;
    s16 unk32A;
} func_8035F994_StructState;

typedef struct func_8035F994_StructPair {
    s32 value[2];
} func_8035F994_StructPair;

extern func_8035F994_StructPair D_8038568C;
extern func_8035F994_StructPair D_80385694;
extern void func_8035E290();

void func_8035F994(func_8035F994_StructObj *arg0, s32 arg1)
{
    func_8035F994_StructObj *other;
    func_8035F994_StructSub *sub;
    func_8035F994_StructState *state;
    func_8035F994_StructState *otherState;
    func_8035F994_StructAnim *anim;
    s16 angle;
    u8 direction;
    s32 delta;
    s16 side;
    s16 bearing;
    s32 table1[2];
    s32 table2[2];
    s16 heading;
    s16 diff;

    if (arg0 != ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        other = ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC;
    } else {
        other = ((func_8035F994_StructGlobals *)D_801BBBF0)->unkEC;
    }
    sub = arg0->unk5C;
    anim = &sub->anim;
    if (arg0 == ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        state = (func_8035F994_StructState *)D_801BC03C;
    } else {
        state = (func_8035F994_StructState *)D_801BC3D8;
    }
    if (arg0 != ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        otherState = (func_8035F994_StructState *)D_801BC03C;
    } else {
        otherState = (func_8035F994_StructState *)D_801BC3D8;
    }
    angle = (s16)((s16)(0x2800 - ((func_8035F994_StructGlobals *)D_801BBBF0)->unk232) & 0x1FFF);
    if (arg0 == ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        side = 0;
    } else {
        side = 0x1000;
    }
    bearing = (s16)(side + ((func_8035F994_StructGlobals *)D_801BBBF0)->unkB98) & 0xFFFF;
    *(func_8035F994_StructPair *)table1 = D_8038568C;
    *(func_8035F994_StructPair *)table2 = D_80385694;
    heading = state->unk32A + angle;
    diff = (s16)(heading - bearing) & 0xFFFF;
    delta = (s16)(diff + 0x400);
    direction = (delta & 0x1FFF) / 2048;
    if (state->mode == 3) {
        direction = (4 - direction) % 4;
    }
    if (!(direction & 1)) {
        state->unk328 = 0;
        func_8035E290(arg0, arg1);
        return;
    }
    direction = direction / 2;
    anim->unk0 = table1[direction];
    anim->unk6 = 0;
    anim->unk4 = 0;
    if (state->mode == 3) {
        anim->unk6 ^= 0x10;
    }
    anim->unk8 = 1.0f;
    func_8013A28C(arg1, *(func_80360EF8_Struct *)anim);
    state->flags32 = 3;
    state->flag38b = 1;
    state->flag38d = 1;
    state->unk328 = 4;
    func_802237B0(arg0, 1);
    state->unk44 += 10;
    func_800058DC(arg0, func_8035FCF8);
    sub = other->unk5C;
    sub->anim.unk0 = table2[direction];
    sub->anim.unk6 = 0;
    sub->anim.unk4 = 0;
    anim = &sub->anim;
    if (otherState->mode == 3) {
        anim->unk6 ^= 0x10;
    }
    anim->unk8 = 1.0f;
    func_80006214(other);
    func_8013A28C((s32)D_8008DA88, *(func_80360EF8_Struct *)anim);
    otherState->flags32 = 0;
    otherState->flag38b = 1;
    otherState->flag38d = 2;
    func_802237B0(other, 1);
    func_800058DC(other, func_8035FCF8);
}
#undef D_8008DA88
#undef D_8038568C
#undef D_80385694
#undef func_800058DC
#undef func_80006214
#undef func_8013A28C
#undef func_802237B0
#undef func_8035CDA8_Obj
#undef func_8035E290
#undef func_8035FCF8
#undef func_80360EF8_Struct

#define D_80385650 D_80385650__func_8035FCF8
#define func_800058DC func_800058DC__func_8035FCF8
#define func_8013A28C func_8013A28C__func_8035FCF8
#define func_802233B0 func_802233B0__func_8035FCF8
#define func_802237B0 func_802237B0__func_8035FCF8
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035FCF8
#define func_8035CDA8_Words func_8035CDA8_Words__func_8035FCF8
#define func_8035DF80 func_8035DF80__func_8035FCF8
#define func_80360EF8_Struct func_80360EF8_Struct__func_8035FCF8
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
void func_800058DC(void *arg0, void *arg1);
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern s32 func_802233B0();
extern void func_802237B0(void *arg0, s32 arg1);
typedef struct func_8035CDA8_Obj { u8 pad[0x5C]; s32 unk5C; } func_8035CDA8_Obj;
typedef struct func_8035CDA8_Words { s32 unk0; s32 unk4; s32 unk8; } func_8035CDA8_Words;

typedef struct func_8035FCF8_StructV {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 f30a : 1;
    u32 f30b : 2;
    u32 f30c : 6;
    u32 f30d : 2;
    u32 f30e1 : 5;
    u32 f32 : 3;
    u32 f30e2 : 13;
    u8 pad34[2];
    u8 unk36;
    u8 unk37;
    u32 f38a : 1;
    u32 f38b : 2;
    u32 f38c : 1;
    u32 f38d : 2;
    u32 f38e : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} func_8035FCF8_StructV;

typedef struct func_8035FCF8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035FCF8_Copy;

typedef struct func_8035FCF8_Sub {
    u8 pad0[0x1C];
    func_8035FCF8_Copy unk1C;
} func_8035FCF8_Sub;

typedef struct func_8035FCF8_Glob {
    u8 pad0[0xDC];
    func_8035CDA8_Obj *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_8035FCF8_Glob;

typedef struct func_8035FCF8_S12 {
    u8 pad0[0x12];
    s16 unk12;
} func_8035FCF8_S12;

typedef struct func_8035FCF8_Mid {
    u8 pad0[0x2C];
    func_8035FCF8_S12 *unk2C;
} func_8035FCF8_Mid;

extern u8 D_80385650[];
extern u8 func_8035DF80[];

void func_8035FCF8(func_8035CDA8_Obj *arg0, s32 *arg1) {
    func_8035FCF8_Sub *sp1C;
    func_8035FCF8_StructV *v;
    func_8035FCF8_Copy *t0;

    sp1C = (func_8035FCF8_Sub *)arg0->unk5C;
    if (arg0 == ((func_8035FCF8_Glob *)D_801BBBF0)->unkDC) {
        v = (func_8035FCF8_StructV *)D_801BC03C;
    } else {
        v = (func_8035FCF8_StructV *)D_801BC3D8;
    }
    if (v->unk2 <= 0 || v->f30b != 0) {
        func_802233B0(arg0, arg1);
        return;
    }
    if (((func_8035FCF8_Glob *)D_801BBBF0)->unk1031 != 0xF) {
        v->f38b = 1;
        func_802237B0(arg0, 1);
        if (func_80010550((s32)arg1, (s32)sp1C) != 0) {
            v->unk328 = 0;
            v->f32 = 0;
            v->f38c = 1;
            *(func_8035CDA8_Words *)&sp1C->unk1C = *(func_8035CDA8_Words *)D_80385650;
            t0 = &sp1C->unk1C;
            if (v->f38d == 1) {
                t0->unk0 = 0x19000C9;
                (*(func_8035FCF8_Mid **)arg1)->unk2C->unk12 += 0x1000;
                (*(func_8035FCF8_Mid **)arg1)->unk2C->unk12 &= 0x1FFF;
            } else {
                t0->unk0 = 0x19000CA;
            }
            t0->unk8 = 1.0f;
            if (v->f30d == 3) {
                t0->unk6 ^= 0x10;
            }
            func_8013A28C((s32)arg1, *(func_80360EF8_Struct *)t0);
            func_80010550((s32)arg1, (s32)sp1C);
            func_800058DC(arg0, func_8035DF80);
        }
    }
}
#undef D_80385650
#undef func_800058DC
#undef func_8013A28C
#undef func_802233B0
#undef func_802237B0
#undef func_8035CDA8_Obj
#undef func_8035CDA8_Words
#undef func_8035DF80
#undef func_80360EF8_Struct


void func_8035FEC0(s32 arg0) {

}

#undef func_8035FEC8

u8 *func_8035FEC8(u8 arg0, u8 *arg1) {
    while (*arg1 != 0x57) {
        if (arg0 == *arg1) {
            return arg1;
        }
        arg1 += 0x20;
    }
    return NULL;
}
#define func_8035FEC8 func_8035FEC8__decl



void *func_8035FF0C(u8 arg0) {
    func_8035FEC8(arg0, D_80385E6C);
}

#define D_8038638C D_8038638C__func_8035FF38


extern u8 D_8038638C[];

u8 func_8035FF38(arg0)
u8 arg0;
{
    u8 *p;

    p = D_8038638C;
    while (p[0] != 0x57) {
        if (arg0 == p[0]) {
            arg0 = p[1];
            break;
        }
        if (arg0 == p[1]) {
            arg0 = p[0];
            break;
        }
        p += 2;
    }
    return arg0;
}
#undef D_8038638C

#define func_8035FF0C func_8035FF0C__func_8035FFA8
#define func_8035FF38 func_8035FF38__func_8035FFA8
void *func_8035FF0C(u8 arg0);

typedef struct func_8035FFA8_Struct {
    u8 pad0[0x30];
    u32 pad30:9;
    u32 mode:2;
    u32 pad30b:21;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
} func_8035FFA8_Struct;

u8 func_8035FF38(u8 arg0);

void *func_8035FFA8(void *arg0) {
    u8 id;
    void *entry;

    id = ((func_8035FFA8_Struct *)arg0)->unk2D9;
    if (((func_8035FFA8_Struct *)arg0)->mode == 3) {
        id = func_8035FF38(id);
    }
    entry = func_8035FF0C(id);
    if (entry != NULL) {
        return entry;
    }
    ((func_8035FFA8_Struct *)arg0)->unk2D9 = 0;
    ((func_8035FFA8_Struct *)arg0)->unk2DC = 0;
    return func_8035FFA8(arg0);
}
#undef func_8035FF0C
#undef func_8035FF38



typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;

typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;

void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1) {
    s32 var_a0;
    u16 temp_v0;
    u8 temp_v0_2;

    temp_v0 = arg0->unk36;
    if (temp_v0 == 0xF6 || temp_v0 == 0xF4 || temp_v0 == 0xF5) {
        var_a0 = 0x229;
    } else {
        temp_v0_2 = arg1->unk2D9;
        if ((s32) temp_v0_2 < 0xE || temp_v0_2 == 0x54 || temp_v0_2 == 0x55) {
            var_a0 = 0x3BA;
        } else {
            var_a0 = 0x3B6;
        }
    }
    func_80020718(var_a0);
}




#define D_803863B0 D_803863B0__func_80360090
#define D_8038A690 D_8038A690__func_80360090
#define D_8038A698 D_8038A698__func_80360090
#define D_8038A6A0 D_8038A6A0__func_80360090
#define D_8038A6A8 D_8038A6A8__func_80360090
#define D_8038A6B0 D_8038A6B0__func_80360090
#define D_8038A6B8 D_8038A6B8__func_80360090
#define func_8035AFEC func_8035AFEC__func_80360090
#define func_8035FF0C func_8035FF0C__func_80360090
#define func_8035FF38 func_8035FF38__func_80360090
extern void func_8035AFEC();
void *func_8035FF0C(u8 arg0);

#undef func_8035AFEC

typedef struct func_80360090_StructB {
    u8 pad0[0x30];
    u32 pad:9;
    u32 mode:2;
} func_80360090_StructB;
typedef struct func_80360090_StructA {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
} func_80360090_StructA;
typedef struct func_80360090_StructC {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[0xA];
    f32 unkC;
} func_80360090_StructC;
typedef struct func_80360090_StructD {
    f32 a[3];
} func_80360090_StructD;
typedef struct func_80360090_StructE {
    func_80360090_StructD d[5];
} func_80360090_StructE;
typedef struct func_80360090_StructArg {
    u8 pad0[0x5C];
    func_80360090_StructA *unk5C;
} func_80360090_StructArg;
extern u8 func_8035FF38();
extern u8 D_803863B0[];
extern f64 D_8038A690;
extern f64 D_8038A698;
extern f64 D_8038A6A0;
extern f64 D_8038A6A8;
extern f64 D_8038A6B0;
extern f64 D_8038A6B8;

#undef D_803863B0
#undef func_8035FF0C
#undef func_8035FF38
#define D_803863B0 D_803863B0__func_80360090_f0f6a73a
#define func_8035AFEC func_8035AFEC__func_80360090_f0f6a73a
#define func_8035FF0C func_8035FF0C__func_80360090_f0f6a73a
#define func_8035FF38 func_8035FF38__func_80360090_f0f6a73a
#define func_80360090_StructA func_80360090_StructA__func_80360090_f0f6a73a
#define func_80360090_StructArg func_80360090_StructArg__func_80360090_f0f6a73a
#define func_80360090_StructB func_80360090_StructB__func_80360090_f0f6a73a
#define func_80360090_StructC func_80360090_StructC__func_80360090_f0f6a73a
#define func_80360090_StructD func_80360090_StructD__func_80360090_f0f6a73a
#define func_80360090_StructE func_80360090_StructE__func_80360090_f0f6a73a
extern void func_8035AFEC();
void *func_8035FF0C(u8 arg0);

#undef func_8035AFEC

typedef struct func_80360090_StructB {
    u8 pad0[0x30];
    u32 pad:9;
    u32 mode:2;
} func_80360090_StructB;
typedef struct func_80360090_StructA {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
} func_80360090_StructA;
typedef struct func_80360090_StructC {
    u8 pad0[1];
    u8 unk1;
    u8 pad2[0xA];
    f32 unkC;
} func_80360090_StructC;
typedef struct func_80360090_StructD {
    f32 a[3];
} func_80360090_StructD;
typedef struct func_80360090_StructE {
    func_80360090_StructD d[5];
} func_80360090_StructE;
typedef struct func_80360090_StructArg {
    u8 pad0[0x5C];
    func_80360090_StructA *unk5C;
} func_80360090_StructArg;
extern u8 func_8035FF38();
extern u8 D_803863B0[];
s32 func_80360090(void *arg0, u8 arg1) {
    func_80360090_StructB *b;
    func_80360090_StructA *a;
    u8 t;
    f32 v1;
    f32 v0;
    func_80360090_StructE sp28;
    s32 idx;

    if ((s32)arg0 == D_801BBCCC) {
        b = (func_80360090_StructB *)D_801BC03C;
    } else {
        b = (func_80360090_StructB *)D_801BC3D8;
    }
    a = ((func_80360090_StructArg *)arg0)->unk5C;
    sp28 = *(func_80360090_StructE *)D_803863B0;
    arg0 = func_8035FF0C(arg1);
    t = ((func_80360090_StructC *)arg0)->unk1;
    idx = t & 3;
    if (idx == 4) {
        v0 = a->unk64 / (10.659357);
    } else if (idx == 0) {
        v0 = a->unk5C / (6.744093);
    } else if (idx == 1) {
        v0 = a->unk58 / (6.769922);
    } else {
        v0 = (a->unk60 * 100.0f) / (1266.3279);
    }
    if (b->mode == 3) {
        arg1 = func_8035FF38(arg1, a, t, b);
        arg0 = func_8035FF0C(arg1);
        t = ((func_80360090_StructC *)arg0)->unk1;
    }
    idx = t & 0xFF;
    v1 = (((func_80360090_StructC *)arg0)->unkC * v0) * (0.8);
    if (arg1 == 0x23) {
        idx = 3;
    }
    if (arg1 == 0x24) {
        v1 = ((func_80360090_StructC *)arg0)->unkC * (0.9);
    }
    if (((f64)((func_80360090_StructD *)&sp28)[idx].a[2] + (f64)v1 * 1.25) < (f64)*(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 0;
    }
    if (((func_80360090_StructD *)&sp28)[idx].a[1] + v1 < *(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 1;
    }
    if (((func_80360090_StructD *)&sp28)[idx].a[0] + v1 < *(f32 *)(D_801BC3D8 + 0x3A8)) {
        return 2;
    }
    return 3;
}
#undef D_803863B0
#undef func_8035AFEC
#undef func_8035FF0C
#undef func_8035FF38
#undef func_80360090_StructA
#undef func_80360090_StructArg
#undef func_80360090_StructB
#undef func_80360090_StructC
#undef func_80360090_StructD
#undef func_80360090_StructE
#define D_803863B0 D_803863B0__func_80360090
#define func_8035FF0C func_8035FF0C__func_80360090
#define func_8035FF38 func_8035FF38__func_80360090
#undef D_803863B0
#undef D_8038A690
#undef D_8038A698
#undef D_8038A6A0
#undef D_8038A6A8
#undef D_8038A6B0
#undef D_8038A6B8
#undef func_8035AFEC
#undef func_8035FF0C
#undef func_8035FF38


typedef struct func_803602D4_StructCount {
    u8 pad[0xC];
    u16 count;
} func_803602D4_StructCount;

typedef struct func_803602D4_StructArg {
    u8 pad[0x5C];
    func_803602D4_StructCount *data;
} func_803602D4_StructArg;

typedef struct func_803602D4_StructFlags {
    u8 pad[0x6C];
    u16 flags;
} func_803602D4_StructFlags;

typedef struct func_803602D4_StructEntry {
    u8 pad[0x2C];
    func_803602D4_StructFlags *data;
} func_803602D4_StructEntry;

#define func_803602D4_StructArg func_803602D4_StructArg__func_803602D4
#define func_803602D4_StructCount func_803602D4_StructCount__func_803602D4
#define func_803602D4_StructEntry func_803602D4_StructEntry__func_803602D4
#define func_803602D4_StructFlags func_803602D4_StructFlags__func_803602D4


typedef struct func_803602D4_StructCount {
    u8 pad[0xC];
    u16 count;
} func_803602D4_StructCount;

typedef struct func_803602D4_StructArg {
    u8 pad[0x5C];
    func_803602D4_StructCount *data;
} func_803602D4_StructArg;

typedef struct func_803602D4_StructFlags {
    u8 pad[0x6C];
    u16 flags;
} func_803602D4_StructFlags;

typedef struct func_803602D4_StructEntry {
    u8 pad[0x2C];
    func_803602D4_StructFlags *data;
} func_803602D4_StructEntry;

void func_803602D4(s32 arg0, s32 arg1) {
    s32 i;
    s32 count;
    func_803602D4_StructCount *header;

    header = ((func_803602D4_StructArg *)arg0)->data;
    count = header->count;
    for (i = 0; i < count; i++) {
        ((func_803602D4_StructEntry **)arg1)[i]->data->flags &= ~0x200;
    }
}
#undef func_803602D4_StructArg
#undef func_803602D4_StructCount
#undef func_803602D4_StructEntry
#undef func_803602D4_StructFlags


typedef struct func_80360394_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360394_Struct;

typedef struct func_80360394_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_80360394_Quad;

extern func_80360394_Quad D_803863EC;

void func_80360394(void *arg0, func_80360394_Struct *arg1, s32 arg2, u8 arg3) {
    s32 val;
    func_80360394_Quad local;

    val = arg1->unk5C;
    local = D_803863EC;
    func_8013A334(arg0, arg2, val, ((u16 *) &local)[arg3]);
}


typedef struct func_80360400_Struct {
    u8 pad[0x30];
    s32 unk30;
} func_80360400_Struct;


void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2) {
    func_80360400_Struct *sp1C;
    u8 var_a3;

    if (arg1 == D_801BBCCC) {
        sp1C = (func_80360400_Struct *) D_801BC03C;
    } else {
        sp1C = (func_80360400_Struct *) D_801BC3D8;
    }
    var_a3 = ((u8 *) func_8035FFA8(sp1C))[1];
    if ((((u32) sp1C->unk30 << 9) >> 0x1E) == 3 && (s32) var_a3 < 4) {
        var_a3 = (var_a3 ^ 1) & 0xFF;
    }
    func_80360394((void *) arg0, (func_80360394_Struct *) arg1, arg2, var_a3);
}

#undef func_8036048C
#define func_8001EF38 func_8001EF38__func_8036048C

typedef struct func_8036048C_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8036048C_Leaf;
typedef struct func_8036048C_Mid {
    u8 pad0[0x2C];
    func_8036048C_Leaf *unk2C;
} func_8036048C_Mid;
typedef struct func_8036048C_Obj {
    u8 pad0[0x24];
    func_8036048C_Mid *unk24;
} func_8036048C_Obj;
typedef struct func_8036048C_Globals {
    u8 pad0[0xDC];
    func_8036048C_Obj *unkDC;
    u8 pad1[0xEC - 0xE0];
    func_8036048C_Obj *unkEC;
    u8 pad2[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_8036048C_Globals;
typedef struct func_8036048C_Table {
    u8 pad0[0x314];
    f32 unk314;
    f32 unk318;
    f32 unk31C;
} func_8036048C_Table;
extern s32 func_8001EF38(f32, f32);

#define G8C ((func_8036048C_Globals *) D_801BBBF0)

#undef G8C
#undef func_8001EF38
#define func_8001EF38 func_8001EF38__func_8036048C_b23729e9
#define func_8035AFEC func_8035AFEC__func_8036048C_b23729e9
#define func_8036048C_Globals func_8036048C_Globals__func_8036048C_b23729e9
#define func_8036048C_Leaf func_8036048C_Leaf__func_8036048C_b23729e9
#define func_8036048C_Mid func_8036048C_Mid__func_8036048C_b23729e9
#define func_8036048C_Obj func_8036048C_Obj__func_8036048C_b23729e9
#define func_8036048C_Table func_8036048C_Table__func_8036048C_b23729e9


typedef struct func_8036048C_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8036048C_Leaf;
typedef struct func_8036048C_Mid {
    u8 pad0[0x2C];
    func_8036048C_Leaf *unk2C;
} func_8036048C_Mid;
typedef struct func_8036048C_Obj {
    u8 pad0[0x24];
    func_8036048C_Mid *unk24;
} func_8036048C_Obj;
typedef struct func_8036048C_Globals {
    u8 pad0[0xDC];
    func_8036048C_Obj *unkDC;
    u8 pad1[0xEC - 0xE0];
    func_8036048C_Obj *unkEC;
    u8 pad2[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_8036048C_Globals;
typedef struct func_8036048C_Table {
    u8 pad0[0x314];
    f32 unk314;
    f32 unk318;
    f32 unk31C;
} func_8036048C_Table;
extern s32 func_8001EF38(f32, f32);

#define G8C ((func_8036048C_Globals *) D_801BBBF0)

s32 func_8036048C(func_8036048C_Obj *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    func_8036048C_Table *tbl;
    func_8036048C_Obj *obj;
    s32 ret;
    s16 ang;

    if (arg0 != G8C->unkDC) {
        obj = G8C->unkDC;
    } else {
        obj = G8C->unkEC;
    }
    if (arg0 == G8C->unkDC) {
        tbl = (func_8036048C_Table *) D_801BC03C;
    } else {
        tbl = (func_8036048C_Table *) D_801BC3D8;
    }
    ang = obj->unk24->unk2C->unk12;
    G8C->unk1038 = arg2 - tbl->unk314;
    G8C->unk103C = arg3 - tbl->unk318;
    G8C->unk1040 = arg4 - tbl->unk31C;
    if (G8C->unk1038 * G8C->unk1038 + G8C->unk1040 * G8C->unk1040 != 0.0f) {
        ret = ((s16) (ang - func_8001EF38(G8C->unk1038, G8C->unk1040) + 0x400) & 0x1FFF) / 2048 & 0xFF;
    } else {
        ret = 2;
    }
    return ret;
}
#undef G8C
#undef func_8001EF38
#undef func_8035AFEC
#undef func_8036048C_Globals
#undef func_8036048C_Leaf
#undef func_8036048C_Mid
#undef func_8036048C_Obj
#undef func_8036048C_Table
#define G8C ((func_8036048C_Globals *) D_801BBBF0)
#define func_8001EF38 func_8001EF38__func_8036048C
#undef G8C
#undef func_8001EF38
#define func_8036048C func_8036048C__decl

#define func_80360400 func_80360400__func_80360588

typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;

extern void func_80360400(func_80360588_Struct *arg0, s32 arg1, s32 arg2);

void func_80360588(s32 arg0, s32 arg1) {
    func_80360588_Struct sp24;

    func_80360400(&sp24, arg0, arg1);
    func_8036048C(arg0, arg1, sp24);
}
#undef func_80360400



#define func_80360588_Struct func_80360588_Struct__func_803605E4
#define func_8036104C_Data func_8036104C_Data__func_803605E4
#define func_8036104C_State func_8036104C_State__func_803605E4
#define func_8036153C_StructB func_8036153C_StructB__func_803605E4
#define func_80363340_StructActor func_80363340_StructActor__func_803605E4
#define func_80363340_StructEffect func_80363340_StructEffect__func_803605E4
#define func_80363340_StructFlags func_80363340_StructFlags__func_803605E4
#define func_80363340_StructGlobals func_80363340_StructGlobals__func_803605E4
#define func_80363340_StructSub func_80363340_StructSub__func_803605E4
#define func_80363340_StructValue func_80363340_StructValue__func_803605E4
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
typedef struct func_8036153C_StructB {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_8036153C_StructB;
#define b ((func_8036153C_StructB *)arg0)
typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;
typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;
typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;
typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;
typedef struct func_80363340_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80363340_StructEffect;
typedef struct func_80363340_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80363340_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80363340_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80363340_StructEffect *unk1118;
} func_80363340_StructGlobals;
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
typedef struct func_8036104C_Data {
    u8 pad0[0x12];
    u16 unk12;
} func_8036104C_Data;
typedef struct func_8036104C_State {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    func_8036104C_Data *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x2F9 - 0x2F0];
    u8 unk2F9;
    u8 pad2FA[0x314 - 0x2FA];
    func_80360588_Struct unk314;
    u8 pad320[0x392 - 0x320];
    u8 unk392;
} func_8036104C_State;


#undef b
#undef G

/* arg1 is the state struct (context.h's func_8036104C_State: bitfield f = bits 21-22 of word 0x30,
   byte unk2D9).  arg0 is a table of node pointers; arg2 is used directly (no local copy). */

typedef struct func_803605E4_Flags {
    u8 pad0[0x6C];
    u16 flags;
} func_803605E4_Flags;

typedef struct func_803605E4_Mid {
    u8 pad0[0x2C];
    func_803605E4_Flags *flags;
} func_803605E4_Mid;

typedef struct func_803605E4_Node {
    u8 pad0[4];
    func_803605E4_Mid *p4;
    func_803605E4_Mid *p8;
    func_803605E4_Mid *pC;
    u8 pad10[0x18 - 0x10];
    func_803605E4_Mid *p18;
    func_803605E4_Mid *p1C;
    func_803605E4_Mid *p20;
    func_803605E4_Mid *p24;
    func_803605E4_Mid *p28;
    func_803605E4_Mid *p2C;
    func_803605E4_Mid *p30;
    u8 pad34[0x38 - 0x34];
    func_803605E4_Mid *p38;
    func_803605E4_Mid *p3C;
    u8 pad40[0x44 - 0x40];
    func_803605E4_Mid *p44;
    func_803605E4_Mid *p48;
    u8 pad4C[0x58 - 0x4C];
    func_803605E4_Mid *p58;
    func_803605E4_Mid *p5C;
    func_803605E4_Mid *p60;
} func_803605E4_Node;

#define ND ((func_803605E4_Node *) arg0)
#define ST ((func_8036104C_State *) arg1)

void func_803605E4(s32 arg0, void *arg1, u8 arg2)
{
    u8 v;

    if (ST->f == 3 && arg2 < 4) {
        arg2 ^= 1;
    }
    switch (arg2) {
    case 0:
        ND->p20->flags->flags = (u16) (ND->p20->flags->flags | 0x200);
        ND->p24->flags->flags = (u16) (ND->p24->flags->flags | 0x200);
        v = ST->unk2D9;
        if (v != 6 && v != 7) {
            return;
        }
        ND->p1C->flags->flags = (u16) (ND->p1C->flags->flags | 0x200);
        return;
    case 1:
        ND->p2C->flags->flags = (u16) (ND->p2C->flags->flags | 0x200);
        ND->p30->flags->flags = (u16) (ND->p30->flags->flags | 0x200);
        v = ST->unk2D9;
        if (v == 6 || v == 7) {
            ND->p28->flags->flags = (u16) (ND->p28->flags->flags | 0x200);
        }
        return;
    case 6:
        ND->p44->flags->flags = (u16) (ND->p44->flags->flags | 0x200);
        ND->p48->flags->flags = (u16) (ND->p48->flags->flags | 0x200);
        /* fallthrough */
    case 2:
        ND->p38->flags->flags = (u16) (ND->p38->flags->flags | 0x200);
        ND->p3C->flags->flags = (u16) (ND->p3C->flags->flags | 0x200);
        return;
    case 3:
        ND->p44->flags->flags = (u16) (ND->p44->flags->flags | 0x200);
        ND->p48->flags->flags = (u16) (ND->p48->flags->flags | 0x200);
        return;
    case 5:
        ND->p4->flags->flags = (u16) (ND->p4->flags->flags | 0x200);
        ND->p8->flags->flags = (u16) (ND->p8->flags->flags | 0x200);
        ND->pC->flags->flags = (u16) (ND->pC->flags->flags | 0x200);
        return;
    case 4:
        ND->p58->flags->flags = (u16) (ND->p58->flags->flags | 0x200);
        ND->p5C->flags->flags = (u16) (ND->p5C->flags->flags | 0x200);
        ND->p60->flags->flags = (u16) (ND->p60->flags->flags | 0x200);
        return;
    case 7:
        ND->p18->flags->flags = (u16) (ND->p18->flags->flags | 0x200);
        return;
    default:
        ND->p18->flags->flags = (u16) (ND->p18->flags->flags | 0x200);
        break;
    }
}
#undef ND
#undef ST
#undef func_80360588_Struct
#undef func_8036104C_Data
#undef func_8036104C_State
#undef func_8036153C_StructB
#undef func_80363340_StructActor
#undef func_80363340_StructEffect
#undef func_80363340_StructFlags
#undef func_80363340_StructGlobals
#undef func_80363340_StructSub
#undef func_80363340_StructValue

#define D_801842A0 D_801842A0__func_80360818
#define func_800058DC func_800058DC__func_80360818
#define func_80011198 func_80011198__func_80360818
#define func_8021B790 func_8021B790__func_80360818
#define func_80360AA8 func_80360AA8__func_80360818
#define func_80360D0C func_80360D0C__func_80360818
#define func_8036104C func_8036104C__func_80360818
#define func_8036104C_Arg func_8036104C_Arg__func_80360818
#define func_8036104C_Node func_8036104C_Node__func_80360818
#define func_8036104C_Sub func_8036104C_Sub__func_80360818
extern u8 D_801842A0[];
extern void func_800058DC();
void func_80360AA8(void *arg0, s32 arg1);
extern void func_80360D0C();
typedef struct func_8036104C_Node {
    u8 pad0[6];
    s16 unk6;
    struct func_8036104C_Node *unk8;
} func_8036104C_Node;
typedef struct func_8036104C_Sub {
    u8 pad0[0x7C];
    func_8036104C_Node *unk7C;
    s16 unk80;
    u16 unk82;
} func_8036104C_Sub;
typedef struct func_8036104C_Arg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    func_8036104C_Sub *unk5C;
} func_8036104C_Arg;
void func_8036104C(func_8036104C_Arg *arg0, s32 arg1);
extern void func_80011198(s32, void *);
extern void func_8021B790(void);

typedef struct func_80360818_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80360818_StructFlags;

typedef struct func_80360818_StructData {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x84 - 0xE];
    u8 unk84;
} func_80360818_StructData;

typedef struct func_80360818_StructArg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80360818_StructData *unk5C;
    u8 pad60[8];
    func_80360818_StructFlags *unk68;
} func_80360818_StructArg;

typedef struct func_80360818_StructTable {
    u8 data[0x1C];
} func_80360818_StructTable;

typedef struct func_80360818_StructState {
    u8 pad0[0x32];
    u8 bits32 : 3;
    u8 rest32 : 5;
    u8 pad33[0x44 - 0x33];
    s16 unk44;
    u8 pad46[0x2D4 - 0x46];
    func_80360818_StructTable *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[3];
    u8 unk2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
    u8 pad2F0[4];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x391 - 0x32D];
    u8 unk391;
    u8 pad392;
    u8 unk393;
    u8 unk394;
} func_80360818_StructState;

typedef struct func_80360818_StructGlobals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    func_80360818_StructArg *unkDC;
    u8 padE0[0x1030 - 0xE0];
    u8 unk1030;
} func_80360818_StructGlobals;

#define G_80360818 ((func_80360818_StructGlobals *)D_801BBBF0)
#define ARG_80360818 ((func_80360818_StructArg *)arg0)

void func_80360818(s32 arg0, s32 arg1) {
    func_80360818_StructState *state;
    func_80360818_StructState *other;
    func_80360818_StructData *data;
    func_80360818_StructFlags *flags;

    if (ARG_80360818 == G_80360818->unkDC) {
        state = (func_80360818_StructState *)D_801BC03C;
    } else {
        state = (func_80360818_StructState *)D_801BC3D8;
    }
    if (ARG_80360818 != G_80360818->unkDC) {
        other = (func_80360818_StructState *)D_801BC03C;
    } else {
        other = (func_80360818_StructState *)D_801BC3D8;
    }
    data = ARG_80360818->unk5C;
    flags = ARG_80360818->unk68;
    state->unk2E8 = 0;
    state->unk32C = 0;
    state->bits32 = 0;
    state->unk2DE = 0;
    state->unk394 = 0;
    state->unk2EC = 1.0f;
    func_803602D4(arg0, arg1);
    data->unk84 = 0;
    if (G_80360818->unk2C == 10 && (flags->unk2 & 4)) {
        if (data->unkC >= 0x18 && state->unk2D8 == 1) {
            state->unk2D9 = 0x23;
            state->unk2D4 = &((func_80360818_StructTable *)D_801842A0)[state->unk2D9];
        }
        if (ARG_80360818->unk36 == 0xF3 || ARG_80360818->unk36 == 0x149) {
            state->unk391 = 1;
            state->unk44 += 10;
        }
    }
    if (ARG_80360818->unk36 == 0x11D) {
        if (state->unk2D9 != 0x24) {
            state->unk2D9 = 0x24;
        }
    } else {
        if (state->unk2D9 == 0x24) {
            state->unk2D9 = 8;
        }
        if (state->unk2D9 == 0x23 && data->unkC < 0x18) {
            state->unk2D9 = 8;
        }
    }
    state->unk2F4 = 0.0f;
    func_80011198(arg1, data);
    func_8021B790();
    if (other->unk393 != 0 || other->unk2D8 == 0xC) {
        if (ARG_80360818 != G_80360818->unkDC) {
            G_80360818->unk1030 = 0;
        } else {
            G_80360818->unk1030 = 1;
        }
        state->unk2DD = 1;
        func_800058DC(ARG_80360818, func_80360AA8);
        return;
    }
    if (ARG_80360818 == G_80360818->unkDC) {
        G_80360818->unk1030 = 0;
    } else {
        G_80360818->unk1030 = 1;
    }
    if (state->unk391 != 0) {
        func_800058DC(ARG_80360818, func_80360D0C);
        return;
    }
    func_800058DC(ARG_80360818, func_8036104C);
}
#undef G_80360818
#undef ARG_80360818
#undef D_801842A0
#undef func_800058DC
#undef func_80011198
#undef func_8021B790
#undef func_80360AA8
#undef func_80360D0C
#undef func_8036104C
#undef func_8036104C_Arg
#undef func_8036104C_Node
#undef func_8036104C_Sub

#define func_80360BDC func_80360BDC__func_80360AA8
extern void func_80360BDC(void *arg0, void *arg1);
typedef struct { int unk0; int unk4; int unk8; } func_8035F544_Copy;
typedef struct { int unk0; } func_8035CDA8_Obj;

typedef struct func_80360AA8_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} func_80360AA8_Struct;

#undef func_80360BDC
#define func_800058DC func_800058DC__func_80360AA8_1169e9c0
#define func_80011140 func_80011140__func_80360AA8_1169e9c0
#define func_802256E4 func_802256E4__func_80360AA8_1169e9c0
#define func_8035F544_Copy func_8035F544_Copy__func_80360AA8_1169e9c0
#define func_80360AA8_Struct func_80360AA8_Struct__func_80360AA8_1169e9c0
#define func_80360BDC func_80360BDC__func_80360AA8_1169e9c0
#define func_80360EF8_Struct func_80360EF8_Struct__func_80360AA8_1169e9c0
extern void func_800058DC();
typedef struct func_8035F544_Copy { s32 unk0; s32 unk4; s32 unk8; } func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
typedef struct func_80360AA8_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} func_80360AA8_Struct;
void func_80360BDC(void *arg0, void *arg1);


typedef struct func_80360AA8_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80360AA8_Vec;

void func_80360AA8(void *arg0, s32 arg1) {
    s32 sp44;
    func_80360AA8_Struct *v;
    func_80360AA8_Vec sp2C;

    sp44 = *(s32 *) ((u8 *) arg0 + 0x5C);
    v = (func_80360AA8_Struct *) ((s32) arg0 == D_801BBCCC ? D_801BC03C : D_801BC3D8);
    if (*(u16 *) ((u8 *) arg0 + 0x36) != 0x11D) {
        func_80224AC4(arg0, 0);
    }
    if (v->f == 0) {
        v->f = v->unk2F9 + 2;
    }
    func_802256E4((void *) &sp2C, (s32) arg0, 0);
    if (func_80011140(arg1, sp44, *(func_8035F544_Copy *) &sp2C, v->f != 0 ? 3 : 0xA) & 0xFF) {
        func_800058DC(arg0, (void *) func_80360BDC);
    }
    v->unk392 = 0;
}
#undef func_800058DC
#undef func_80011140
#undef func_802256E4
#undef func_8035F544_Copy
#undef func_80360AA8_Struct
#undef func_80360BDC
#undef func_80360EF8_Struct
#define func_80360BDC func_80360BDC__func_80360AA8
#undef func_80360BDC

typedef struct func_8036104C_Node {
    u8 pad0[6];
    s16 unk6;
    struct func_8036104C_Node *unk8;
} func_8036104C_Node;
typedef struct func_8036104C_Sub {
    u8 pad0[0x7C];
    func_8036104C_Node *unk7C;
    s16 unk80;
    u16 unk82;
} func_8036104C_Sub;
typedef struct func_8036104C_Arg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    func_8036104C_Sub *unk5C;
} func_8036104C_Arg;
void func_8036104C(func_8036104C_Arg *arg0, s32 arg1);


void func_80360BDC(void *arg0, void *arg1) {
    u8 *var_a3;
    u8 *var_a2;
    s32 var_v1;

    if (arg0 == *(void **)(D_801BBBF0 + 0xDC)) {
        var_a3 = D_801BC03C;
    } else {
        var_a3 = D_801BC3D8;
    }
    if (arg0 != *(void **)(D_801BBBF0 + 0xDC)) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    var_a3[0x392] = 0;
    if (*(u16 *)((u8 *)arg0 + 0x36) == 0x11D) {
        var_v1 = 0;
    } else {
        var_v1 = func_80224F5C((s32)arg0, (s32)arg1) & 0xFFFF;
    }
    if (!(var_a2[0x30] & 1) && (var_v1 == 0)) {
        if (arg0 == *(void **)(D_801BBBF0 + 0xDC)) {
            D_801BBBF0[0x1030] = 0;
        } else {
            D_801BBBF0[0x1030] = 1;
        }
        var_a3[0x2DD] = 0;
        if (var_a2[0x393] != 0) {
            var_a2[0x393] = 0;
            func_8022C0A0((s32)arg0);
        }
        if (var_a3[0x391] != 0) {
            func_800058DC(arg0, func_80360D0C);
        } else {
            func_800058DC(arg0, func_8036104C);
        }
    }
    var_a3[0x392] = 0;
}

#define func_800058DC func_800058DC__func_80360D0C
#define func_80011140 func_80011140__func_80360D0C
#define func_8013A28C func_8013A28C__func_80360D0C
#define func_802237B0 func_802237B0__func_80360D0C
#define func_80224BEC func_80224BEC__func_80360D0C
#define func_8022560C func_8022560C__func_80360D0C
#define func_802256E4 func_802256E4__func_80360D0C
#define func_8035AFEC func_8035AFEC__func_80360D0C
#define func_8035F544_Copy func_8035F544_Copy__func_80360D0C
#define func_80360020_Struct0 func_80360020_Struct0__func_80360D0C
#define func_80360394_Struct func_80360394_Struct__func_80360D0C
#define func_80360AA8_Struct func_80360AA8_Struct__func_80360D0C
#define func_80360EF8 func_80360EF8__func_80360D0C
#define func_80360EF8_Struct func_80360EF8_Struct__func_80360D0C
#define func_80360F9C func_80360F9C__func_80360D0C
#define ZQ(a, b) a##_##b
#define ZP(a, b) ZQ(a, b)
typedef union func_80359F54_Flags {
    s32 word;
    struct {
        u8 bit7 : 1;
        u8 rest0 : 6;
        u8 bit0 : 1;
        u8 bit15 : 1;
        u8 rest1 : 4;
        u8 low3 : 3;
        u8 pad[2];
    } b;
} func_80359F54_Flags;
void func_800058DC(void *arg0, void *arg1);
typedef struct func_8035F544_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
typedef struct func_80360EF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802237B0(void *arg0, s32 arg1);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
extern void func_8035AFEC();
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360394_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360394_Struct;
typedef struct func_80360AA8_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} func_80360AA8_Struct;
void func_80360EF8(s32 arg0, s32 arg1);
extern void func_80360F9C();
extern s32 func_8022560C(s32);
extern void func_80224BEC(void *, s32);

#undef func_800058DC
#undef func_80011140
#undef func_8013A28C
#undef func_802237B0
#undef func_80224BEC
#undef func_8022560C
#undef func_802256E4
#undef func_8035F544_Copy
#undef func_80360020_Struct0
#undef func_80360394_Struct
#undef func_80360AA8_Struct
#undef func_80360EF8
#undef func_80360EF8_Struct
#undef func_80360F9C
#define func_800058DC func_800058DC__func_80360D0C_916c1541
#define func_80011140 func_80011140__func_80360D0C_916c1541
#define func_8013A28C func_8013A28C__func_80360D0C_916c1541
#define func_802237B0 func_802237B0__func_80360D0C_916c1541
#define func_80224BEC func_80224BEC__func_80360D0C_916c1541
#define func_8022560C func_8022560C__func_80360D0C_916c1541
#define func_802256E4 func_802256E4__func_80360D0C_916c1541
#define func_8035F544_Copy func_8035F544_Copy__func_80360D0C_916c1541
#define func_80360020_Struct0 func_80360020_Struct0__func_80360D0C_916c1541
#define func_80360394_Struct func_80360394_Struct__func_80360D0C_916c1541
#define func_80360AA8_Struct func_80360AA8_Struct__func_80360D0C_916c1541
#define func_80360EF8 func_80360EF8__func_80360D0C_916c1541
#define func_80360EF8_Struct func_80360EF8_Struct__func_80360D0C_916c1541
#define func_80360F9C func_80360F9C__func_80360D0C_916c1541
void func_800058DC(void *arg0, void *arg1);
typedef struct func_8035F544_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
typedef struct func_80360EF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802237B0(void *arg0, s32 arg1);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360394_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360394_Struct;
typedef struct func_80360AA8_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} func_80360AA8_Struct;
void func_80360EF8(s32 arg0, s32 arg1);
extern void func_80360F9C();
extern s32 func_8022560C(s32);
extern void func_80224BEC(void *, s32);

void func_80360D0C(func_80360020_Struct0 *arg0, s32 arg1) {
    s32 sp44;
    s32 mode;
    u16 var_v1;
    u8 sp3D;
    func_80360AA8_Struct *var_s0;
    func_80360EF8_Struct sp2C;

    sp44 = ((func_80360394_Struct *)arg0)->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_s0 = (func_80360AA8_Struct *)D_801BC03C;
    } else {
        var_s0 = (func_80360AA8_Struct *)D_801BC3D8;
    }
    func_802237B0(arg0, 1);
    if (arg0->unk36 == 0x11D) {
        sp3D = 0;
    } else {
        sp3D = func_80224AC4(arg0, 0);
    }
    if (func_8022560C(sp44) == 0) {
        var_v1 = 1;
    } else {
        if (var_s0->f == 0) {
            var_s0->f = var_s0->unk2F9 + 2;
        }
        func_802256E4(&sp2C, (s32)arg0, 0);
        mode = (var_s0->f != 0) ? 3 : 10; var_v1 = func_80011140(arg1, sp44, *(func_8035F544_Copy *)&sp2C, mode);
    }
    if (var_v1 != 0) {
        if (var_s0->f == 0) {
            var_s0->f = var_s0->unk2F9 + 2;
        }
        if (sp3D != 0) {
            func_80224BEC(arg0, arg1);
            func_800058DC(arg0, func_80360EF8);
        } else {
            func_802256E4(&sp2C, (s32)arg0, 0x1D);
            func_8013A28C(arg1, sp2C);
            func_800058DC(arg0, func_80360F9C);
        }
    }
    var_s0->unk392 = 0;
}
#undef func_800058DC
#undef func_80011140
#undef func_8013A28C
#undef func_802237B0
#undef func_80224BEC
#undef func_8022560C
#undef func_802256E4
#undef func_8035F544_Copy
#undef func_80360020_Struct0
#undef func_80360394_Struct
#undef func_80360AA8_Struct
#undef func_80360EF8
#undef func_80360EF8_Struct
#undef func_80360F9C
#define func_800058DC func_800058DC__func_80360D0C
#define func_80011140 func_80011140__func_80360D0C
#define func_8013A28C func_8013A28C__func_80360D0C
#define func_802237B0 func_802237B0__func_80360D0C
#define func_80224BEC func_80224BEC__func_80360D0C
#define func_8022560C func_8022560C__func_80360D0C
#define func_802256E4 func_802256E4__func_80360D0C
#define func_8035F544_Copy func_8035F544_Copy__func_80360D0C
#define func_80360020_Struct0 func_80360020_Struct0__func_80360D0C
#define func_80360394_Struct func_80360394_Struct__func_80360D0C
#define func_80360AA8_Struct func_80360AA8_Struct__func_80360D0C
#define func_80360EF8 func_80360EF8__func_80360D0C
#define func_80360EF8_Struct func_80360EF8_Struct__func_80360D0C
#define func_80360F9C func_80360F9C__func_80360D0C
#undef ZQ
#undef ZP
#undef func_800058DC
#undef func_80011140
#undef func_8013A28C
#undef func_802237B0
#undef func_80224BEC
#undef func_8022560C
#undef func_802256E4
#undef func_8035AFEC
#undef func_8035F544_Copy
#undef func_80360020_Struct0
#undef func_80360394_Struct
#undef func_80360AA8_Struct
#undef func_80360EF8
#undef func_80360EF8_Struct
#undef func_80360F9C

#define func_802256E4 func_802256E4__func_80360EF8
#define func_80360F9C func_80360F9C__func_80360EF8
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
typedef struct func_80360F9C_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360F9C_StructArg;
extern void func_80360F9C(func_80360F9C_StructArg *arg0, s32 arg1);

extern void func_802256E4(func_80360EF8_Struct *, s32, s32);

#undef func_802256E4
#undef func_80360F9C
#define func_8013A28C func_8013A28C__func_80360EF8_cf0dc7aa
#define func_802256E4 func_802256E4__func_80360EF8_cf0dc7aa
#define func_80360EF8_Struct func_80360EF8_Struct__func_80360EF8_cf0dc7aa
#define func_80360F9C func_80360F9C__func_80360EF8_cf0dc7aa
#define func_80360F9C_StructArg func_80360F9C_StructArg__func_80360EF8_cf0dc7aa
typedef struct func_80360EF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
typedef struct func_80360F9C_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360F9C_StructArg;
void func_80360F9C(func_80360F9C_StructArg *arg0, s32 arg1);

typedef struct func_80360EF8_State {
    u8 pad[0x392];
    u8 unk392;
} func_80360EF8_State;
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);

void func_80360EF8(s32 arg0, s32 arg1) {
    func_80360EF8_State *state;
    func_80360EF8_Struct sp18;

    if (arg0 == D_801BBCCC) {
        state = (func_80360EF8_State *)D_801BC03C;
    } else {
        state = (func_80360EF8_State *)D_801BC3D8;
    }
    if (func_80224F5C(arg0, arg1) == 0) {
        func_802256E4(&sp18, arg0, 0x1D);
        func_8013A28C(arg1, sp18);
        func_800058DC(arg0, (void (*)(void))func_80360F9C);
    }
    state->unk392 = 0;
}
#undef func_8013A28C
#undef func_802256E4
#undef func_80360EF8_Struct
#undef func_80360F9C
#undef func_80360F9C_StructArg
#define func_802256E4 func_802256E4__func_80360EF8
#define func_80360F9C func_80360F9C__func_80360EF8
#undef func_802256E4
#undef func_80360F9C

#define func_802256E4 func_802256E4__func_80360F9C
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_80360F9C
#define func_8035F544_Copy func_8035F544_Copy__func_80360F9C
#define func_80360F9C_StructArg func_80360F9C_StructArg__func_80360F9C
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
typedef struct func_8035F544_Copy { s32 a; s32 b; s32 c; } func_8035F544_Copy;
typedef struct func_8035CDA8_Obj { u8 pad[0x5C]; s32 unk5C; } func_8035CDA8_Obj;

typedef struct func_80360F9C_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360F9C_StructArg;

#undef func_802256E4
#undef func_80360F9C_StructArg
#define func_800058DC func_800058DC__func_80360F9C_dcaea131
#define func_8013A28C func_8013A28C__func_80360F9C_dcaea131
#define func_802256E4 func_802256E4__func_80360F9C_dcaea131
#define func_80360EF8_Struct func_80360EF8_Struct__func_80360F9C_dcaea131
#define func_80360F9C_StructArg func_80360F9C_StructArg__func_80360F9C_dcaea131
#define func_8036104C func_8036104C__func_80360F9C_dcaea131
typedef struct func_80360EF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360EF8_Struct;
void func_800058DC(void *arg0, void *arg1);
void func_8036104C();
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);

typedef struct func_80360F9C_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80360F9C_StructArg;

typedef struct func_80360F9C_State {
    u8 pad[0x392];
    u8 unk392;
} func_80360F9C_State;

void func_80360F9C(func_80360F9C_StructArg *arg0, s32 arg1) {
    s32 hit;
    func_80360F9C_State *state;
    s32 temp_a2;
    func_80360EF8_Struct position;

    temp_a2 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (func_80360F9C_State *)D_801BC03C;
    } else {
        state = (func_80360F9C_State *)D_801BC3D8;
    }
    hit = func_80010550(arg1, temp_a2);
    if (hit != 0) {
        func_802256E4(&position, (s32)arg0, 0);
        func_8013A28C(arg1, position);
        func_800058DC(arg0, func_8036104C);
    }
    state->unk392 = 0;
}
#undef func_800058DC
#undef func_8013A28C
#undef func_802256E4
#undef func_80360EF8_Struct
#undef func_80360F9C_StructArg
#undef func_8036104C
#define func_802256E4 func_802256E4__func_80360F9C
#define func_80360F9C_StructArg func_80360F9C_StructArg__func_80360F9C
#undef func_802256E4
#undef func_8035CDA8_Obj
#undef func_8035F544_Copy
#undef func_80360F9C_StructArg

#define D_803863FC D_803863FC__func_8036104C
#define func_80360090 func_80360090__func_8036104C
#define func_803605E4 func_803605E4__func_8036104C
#define func_80361BCC func_80361BCC__func_8036104C
#define func_80363340 func_80363340__func_8036104C


typedef struct func_8036104C_Tbl {
    func_8036104C_Node *e[5][3];
} func_8036104C_Tbl;



typedef struct func_8036104C_Info {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    u16 unk8;
    u8 padA[6];
    func_8036104C_Node *unk10;
} func_8036104C_Info;

typedef struct func_8036104C_Data {
    u8 pad0[0x12];
    u16 unk12;
} func_8036104C_Data;

typedef struct func_8036104C_State {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    func_8036104C_Data *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x2F9 - 0x2F0];
    u8 unk2F9;
    u8 pad2FA[0x314 - 0x2FA];
    func_80360588_Struct unk314;
    u8 pad320[0x392 - 0x320];
    u8 unk392;
} func_8036104C_State;

extern func_8036104C_Tbl D_803863FC;
extern s32 func_80360090(void *, u8);
extern void func_803605E4(s32, void *, u8);
extern void func_80361BCC();
extern void func_80363340();

void func_8036104C(func_8036104C_Arg *arg0, s32 arg1) {
    func_8036104C_Sub *sub;
    func_8036104C_State *s;
    func_8036104C_Info *info;
    u16 ok;
    s32 ret;
    func_8036104C_Tbl tbl;
    func_8036104C_Node *old;
    u16 n;
    u8 res;
    func_8035F544_Copy pos;
    extern void func_8013AE20();

    sub = arg0->unk5C;
    if (arg0 == (func_8036104C_Arg *)D_801BBCCC) {
        s = (func_8036104C_State *)D_801BC03C;
    } else {
        s = (func_8036104C_State *)D_801BC3D8;
    }
    if (s->f == 0) {
        func_802256E4((func_80360EF8_Struct *)&pos, (s32)arg0, 0);
        ret = func_80011140(arg1, (s32)sub, pos, 0xA);
        ok = ret;
        if (ret != 0) {
            if (s->f == 0) {
                s->f = s->unk2F9 + 2;
            }
        } else if (arg0->unk36 == 0x11D) {
        } else {
            func_80224AC4(arg0, 0);
        }
    } else {
        ok = 1;
    }
    if (ok != 0) {
        if (arg0->unk36 == 0x11D) {
            res = 0;
        } else {
            res = func_80224F5C((s32)arg0, arg1);
        }
        if (res == 0) {
            if (s->f == 0) {
                s->f = s->unk2F9 + 2;
            }
            info = func_8035FFA8(s);
            func_803605E4(arg1, s, info->unk1);
            sub->unk7C = info->unk10;
            sub->unk80 = info->unk8 != 0 ? 3 : 2;
            sub->unk82 = info->unk8;
            func_80360400(&s->unk314, (s32)arg0, arg1);
            func_8013AE20(arg0, arg1, 0);
            s->unk2DE = 0;
            s->unk2EC = (f32)s->unk2D4->unk12 / 100.0;
            if (s->unk2D9 != 0x24) {
                tbl = D_803863FC;
                ret = func_80360090(arg0, s->unk2D9);
                if (ret == 3) {
                    s->unk2DC = 0;
                    n = 5;
                } else if ((u8)ret == 2) {
                    s->unk2DC = 1;
                    n = 3;
                    if (((u8 *)func_8035FF0C(s->unk2D9))[1] == 0) {
                        n = 4;
                    }
                } else {
                    s->unk2DC = 2;
                    n = 5;
                }
                old = sub->unk7C;
                sub->unk7C = tbl.e[info->unk1 % 5][s->unk2DC];
                sub->unk7C->unk8 = old;
                sub->unk7C->unk6 = 0;
                sub->unk80 = 3;
                if (info->unk1 == 1 || info->unk1 == 0) {
                    sub->unk82 = n * s->unk18;
                } else {
                    sub->unk82 = n * s->unk1C;
                }
            }
            if (s->unk2D8 == 0xA || s->unk2D8 == 9) {
                func_800058DC(arg0, func_80363340);
            } else {
                func_800058DC(arg0, func_80361BCC);
            }
        }
    }
    s->unk392 = 0;
}
#undef D_803863FC
#undef func_80360090
#undef func_803605E4
#undef func_80361BCC
#undef func_80363340

#undef func_8036153C
#define func_80011590 func_80011590__func_8036153C
#define func_8035FFA8 func_8035FFA8__func_8036153C
extern u16 func_80011590();


typedef struct func_8036153C_StructA {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 pad8[0x8];
    s32 *unk10;
    u8 pad14[4];
    s32 *unk18;
} func_8036153C_StructA;

typedef struct func_8036153C_StructB {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_8036153C_StructB;

typedef struct func_8036153C_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} func_8036153C_StructC;

typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
extern void *func_8035FFA8(void *);

#define b ((func_8036153C_StructB *)arg0)

#undef b
#undef func_80011590
#undef func_8035FFA8
#define func_80011590 func_80011590__func_8036153C_acf80111
#define func_8035FFA8 func_8035FFA8__func_8036153C_acf80111
#define func_8036153C_Obj func_8036153C_Obj__func_8036153C_acf80111
#define func_8036153C_StructA func_8036153C_StructA__func_8036153C_acf80111
#define func_8036153C_StructB func_8036153C_StructB__func_8036153C_acf80111
#define func_8036153C_StructC func_8036153C_StructC__func_8036153C_acf80111
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
typedef struct func_8036153C_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} func_8036153C_StructC;

extern u16 func_80011590();


typedef struct func_8036153C_StructA {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 pad8[0x8];
    s32 *unk10;
    u8 pad14[4];
    s32 *unk18;
} func_8036153C_StructA;

typedef struct func_8036153C_StructB {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} func_8036153C_StructB;
extern void *func_8035FFA8(void *);

#define ANIM_RATE 1
#define DPRINT(args)

#define b ((func_8036153C_StructB *)arg0)

f32 func_8036153C(func_8036153C_Obj *arg0) {
    u8 *t0;
    s32 v1;
    func_8036153C_StructC *c;
    func_8036153C_StructA *a;

    t0 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        c = (func_8036153C_StructC *)D_801BC03C;
    } else {
        c = (func_8036153C_StructC *)D_801BC3D8;
    }
    a = func_8035FFA8(c);
    c->unk2F4 = 0.0f;
    arg0 = (func_8036153C_Obj *)(t0 + 0x1C);
    if (arg0) {
        DPRINT((arg0));
    }
    v1 = b->unk0;
    if (t0) {
        DPRINT((t0));
    }
    if (v1 == *a->unk10) {
        if (b->unk4 < func_80011590((u32)((f32)a->unk4 * b->unk8) & 0xFFFF) - 1) {
            c->unk2F4 = 0.0f;
        } else {
            if (b->unk4 < func_80011590((u32)((f32)a->unk6 * b->unk8) & 0xFFFF)) {
                if (a->unk6 - a->unk4 > 0) {
                    c->unk2F4 = ((f64)(f32)b->unk4 - (f64)((f32)a->unk4 * b->unk8) * ANIM_RATE) / (f64)(f32)((f64)((f32)(a->unk6 - a->unk4) * b->unk8) * ANIM_RATE);
                } else {
                    c->unk2F4 = 0.5f;
                }
            } else {
                c->unk2F4 = 1.0f;
            }
        }
    } else if (v1 == *a->unk18) {
        if (b->unk4 < 2) {
            c->unk2F4 = 1.0 - (((f64)b->unk4 + 1.0) / 3.0);
        }
    }
    return c->unk2F4;
}
#undef ANIM_RATE
#undef DPRINT
#undef b
#undef func_80011590
#undef func_8035FFA8
#undef func_8036153C_Obj
#undef func_8036153C_StructA
#undef func_8036153C_StructB
#undef func_8036153C_StructC
#define b ((func_8036153C_StructB *)arg0)
#define func_80011590 func_80011590__func_8036153C
#define func_8035FFA8 func_8035FFA8__func_8036153C
#undef b
#undef func_80011590
#undef func_8035FFA8
#define func_8036153C func_8036153C__decl



void func_803618B0(s32 arg0) {
    u8 *var_v0;

    if (arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (var_v0[0x2D8] == 8) {
        func_8036CA40();
        return;
    }
    func_8036153C();
}



#define func_80011590 func_80011590__func_80361910
#define func_8013AE20 func_8013AE20__func_80361910
#define func_8013B808 func_8013B808__func_80361910
extern u16 func_80011590();


typedef struct func_80361910_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80361910_Copy;

typedef struct func_80361910_Inner {
    u8 pad0[0x1C];
    func_80361910_Copy unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
} func_80361910_Inner;

typedef struct func_80361910_Arg0 {
    u8 pad0[0x5C];
    func_80361910_Inner *unk5C;
} func_80361910_Arg0;

typedef struct func_80361910_Arg2 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x10 - 6];
    s32 unk10;
} func_80361910_Arg2;

typedef struct func_80361910_Arg3 {
    u8 pad0[8];
    s16 unk8;
    u8 padA[0x2D8 - 0xA];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x300 - 0x2F8];
    u16 unk300;
    u16 unk302;
    u8 pad304[0x32C - 0x304];
    u8 unk32C;
    u8 pad32D[0x375 - 0x32D];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x394 - 0x377];
    u8 unk394;
} func_80361910_Arg3;

typedef struct func_80361910_Arg4 {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 unk30;
    u8 pad34[0x2F8 - 0x34];
    u8 unk2F8;
} func_80361910_Arg4;
extern void func_8013AE20();
extern void func_8013B808(void *, s32, u16);

void func_80361910(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4) {
    func_80361910_Arg2 *a2;
    func_80361910_Arg3 *a3;
    s16 cur;
    u16 max;
    func_80361910_Copy *copy;
    u16 var_s0;

    a2 = (func_80361910_Arg2 *) arg2;
    a3 = (func_80361910_Arg3 *) arg3;
    var_s0 = 0;
    if ((((func_80361910_Arg0 *) arg0)->unk5C->unk80 == 0) && (((func_80361910_Arg0 *) arg0)->unk5C->unk7C == a2->unk10)) {
        copy = &((func_80361910_Arg0 *) arg0)->unk5C->unk1C;
        if (copy->unk4 == func_80011590((u16) ((f32) (u32) a2->unk4 * copy->unk8))) {
            a3->unk2DE = 1;
            a3->unk2E8 = 0;
            a3->unk32C = 0;
            a3->unk394 = 0;
            a3->unk2F4 = 0.0f;
            if (((((func_80361910_Arg4 *) arg4)->unk30 * 2 >> 30) == 0) && (((func_80361910_Arg4 *) arg4)->unk2 > 0)) {
                ((func_80361910_Arg4 *) arg4)->unk2F8 = 0;
            }
            func_8013AE20(arg0, arg1, 1);
            if ((a3->unk2D8 == 9) || (a3->unk2D8 == 0xA)) {
                if (a3->unk375 >= a3->unk376) {
                    var_s0 = 4;
                } else {
                    var_s0 = 1;
                }
            } else if (a3->unk300 >= 0x64) {
                cur = a3->unk8;
                max = a3->unk302;
                if (cur == max) {
                    var_s0 = 4;
                } else {
                    if ((f64) cur * 0.8 <= (f64) (u32) max) {
                        var_s0 = 1;
                    }
                }
            }
            if (var_s0 != 0) {
                func_8013B808(arg0, arg1, var_s0);
            }
        }
    }
}
#undef func_80011590
#undef func_8013AE20
#undef func_8013B808

#define func_803602D4 func_803602D4__func_80361B50

typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;

extern void func_803602D4(s32 arg0, s32 arg1);

void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2) {
    arg2->unk2DE = 0;
    arg2->unk2EC = 1.0f;
    func_803602D4(arg0, arg1);
}
#undef func_803602D4


typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;

typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;

typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;

void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2) {
    arg1->unk80 = 2;
    if (arg0->unk2D8 == 0xD && arg0->unk2DB != 0) {
        arg1->unk7C = arg2->unk1C;
        arg1->unk84 = 4;
        return;
    }
    arg1->unk7C = arg2->unk14;
    arg1->unk84 = 1;
}

#undef func_8036153C
#define D_800112B0 D_800112B0__func_80361BCC
#define D_80367288 D_80367288__func_80361BCC
#define func_800058DC func_800058DC__func_80361BCC
#define func_80011590 func_80011590__func_80361BCC
#define func_8012C6B4 func_8012C6B4__func_80361BCC
#define func_801DB480 func_801DB480__func_80361BCC
#define func_802237B0 func_802237B0__func_80361BCC
#define func_802254F8 func_802254F8__func_80361BCC
#define func_80360090 func_80360090__func_80361BCC
#define func_80360400 func_80360400__func_80361BCC
#define func_80360588_Struct func_80360588_Struct__func_80361BCC
#define func_8036153C func_8036153C__func_80361BCC
#define func_8036153C_Obj func_8036153C_Obj__func_80361BCC
#define func_8036153C_StructB func_8036153C_StructB__func_80361BCC
#define func_80361910 func_80361910__func_80361BCC
#define func_80361B50 func_80361B50__func_80361BCC
#define func_80361B50_Struct func_80361B50_Struct__func_80361BCC
#define func_80361B7C func_80361B7C__func_80361BCC
#define func_80361B7C_StructA func_80361B7C_StructA__func_80361BCC
#define func_80361B7C_StructB func_80361B7C_StructB__func_80361BCC
#define func_80361B7C_StructC func_80361B7C_StructC__func_80361BCC
#define func_803621A8 func_803621A8__func_80361BCC
#define func_80363340_StructActor func_80363340_StructActor__func_80361BCC
#define func_80363340_StructEffect func_80363340_StructEffect__func_80361BCC
#define func_80363340_StructFlags func_80363340_StructFlags__func_80361BCC
#define func_80363340_StructGlobals func_80363340_StructGlobals__func_80361BCC
#define func_80363340_StructSub func_80363340_StructSub__func_80361BCC
#define func_80363340_StructValue func_80363340_StructValue__func_80361BCC
#define func_80374F04 func_80374F04__func_80361BCC
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
#define b ((func_8036153C_StructB *)arg0)
#define HHEAT(x) xbz))
typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;
typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;
typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;
typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;
typedef struct func_80363340_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80363340_StructEffect;
typedef struct func_80363340_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80363340_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80363340_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80363340_StructEffect *unk1118;
} func_80363340_StructGlobals;
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
#define b ((func_8036153C_StructB *)arg0)
extern void func_800058DC();
extern u16 func_80011590();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void func_802237B0();
extern void func_802254F8(void *, s32, u8);
s32 func_80360090(void *arg0, u8 arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
f32 func_8036153C(func_8036153C_Obj *arg0);
extern void func_80361910(void *, s32, void *, void *, void *);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
void func_803621A8(u8 *arg0, s32 arg1);
extern void func_80374F04(void *, f32);

#undef b
#undef G

typedef struct func_80361BCC_Val {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80361BCC_Val;

typedef struct func_80361BCC_Sub {
    u8 pad0[0x1C];
    func_80361BCC_Val unk1C;
    u8 pad28[0x74 - 0x28];
    u8 unk74;
    u8 pad75[0x7C - 0x75];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80361BCC_Sub;

typedef struct func_80361BCC_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80361BCC_Sub *unk5C;
} func_80361BCC_Obj;

typedef struct func_80361BCC_Res {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
} func_80361BCC_Res;

typedef struct func_80361BCC_Eff {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80361BCC_Eff;

typedef struct func_80361BCC_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80361BCC_State;

typedef struct func_80361BCC_Globals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80361BCC_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80361BCC_Obj *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80361BCC_Eff *unk1118;
} func_80361BCC_Globals;

#define GL ((func_80361BCC_Globals *)D_801BBBF0)
extern s32 func_8012C6B4();
extern s32 D_80367288(void *, s32, s32);
extern void D_800112B0(s32, void *);

#undef D_800112B0
#undef D_80367288
#undef GL
#undef func_800058DC
#undef func_80011590
#undef func_8012C6B4
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360090
#undef func_80360400
#undef func_80360588_Struct
#undef func_8036153C
#undef func_8036153C_Obj
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_803621A8
#undef func_80374F04
#define D_800112B0 D_800112B0__func_80361BCC_ac14ee81
#define D_80367288 D_80367288__func_80361BCC_ac14ee81
#define func_800058DC func_800058DC__func_80361BCC_ac14ee81
#define func_80011590 func_80011590__func_80361BCC_ac14ee81
#define func_8012C6B4 func_8012C6B4__func_80361BCC_ac14ee81
#define func_801DB480 func_801DB480__func_80361BCC_ac14ee81
#define func_802237B0 func_802237B0__func_80361BCC_ac14ee81
#define func_802254F8 func_802254F8__func_80361BCC_ac14ee81
#define func_80360090 func_80360090__func_80361BCC_ac14ee81
#define func_80360400 func_80360400__func_80361BCC_ac14ee81
#define func_80360588_Struct func_80360588_Struct__func_80361BCC_ac14ee81
#define func_8036153C func_8036153C__func_80361BCC_ac14ee81
#define func_8036153C_Obj func_8036153C_Obj__func_80361BCC_ac14ee81
#define func_80361910 func_80361910__func_80361BCC_ac14ee81
#define func_80361B50 func_80361B50__func_80361BCC_ac14ee81
#define func_80361B50_Struct func_80361B50_Struct__func_80361BCC_ac14ee81
#define func_80361B7C func_80361B7C__func_80361BCC_ac14ee81
#define func_80361B7C_StructA func_80361B7C_StructA__func_80361BCC_ac14ee81
#define func_80361B7C_StructB func_80361B7C_StructB__func_80361BCC_ac14ee81
#define func_80361B7C_StructC func_80361B7C_StructC__func_80361BCC_ac14ee81
#define func_80361BCC_Eff func_80361BCC_Eff__func_80361BCC_ac14ee81
#define func_80361BCC_Globals func_80361BCC_Globals__func_80361BCC_ac14ee81
#define func_80361BCC_Obj func_80361BCC_Obj__func_80361BCC_ac14ee81
#define func_80361BCC_Res func_80361BCC_Res__func_80361BCC_ac14ee81
#define func_80361BCC_State func_80361BCC_State__func_80361BCC_ac14ee81
#define func_80361BCC_Sub func_80361BCC_Sub__func_80361BCC_ac14ee81
#define func_80361BCC_Val func_80361BCC_Val__func_80361BCC_ac14ee81
#define func_803621A8 func_803621A8__func_80361BCC_ac14ee81
#define func_80374F04 func_80374F04__func_80361BCC_ac14ee81
extern void func_800058DC();
extern u16 func_80011590();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void func_802237B0();
extern void func_802254F8(void *, s32, u8);
s32 func_80360090(void *arg0, u8 arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
f32 func_8036153C(func_8036153C_Obj *arg0);
void func_80361910(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
void func_803621A8(u8 *arg0, s32 arg1);
extern void func_80374F04(void *, f32);


typedef struct func_80361BCC_Val {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80361BCC_Val;

typedef struct func_80361BCC_Sub {
    u8 pad0[0x1C];
    func_80361BCC_Val unk1C;
    u8 pad28[0x74 - 0x28];
    u8 unk74;
    u8 pad75[0x7C - 0x75];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80361BCC_Sub;

typedef struct func_80361BCC_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80361BCC_Sub *unk5C;
} func_80361BCC_Obj;

typedef struct func_80361BCC_Res {
    u8 pad0[6];
    u16 unk6;
    u8 pad8[8];
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
} func_80361BCC_Res;

typedef struct func_80361BCC_Eff {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80361BCC_Eff;

typedef struct func_80361BCC_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80361BCC_State;

typedef struct func_80361BCC_Globals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80361BCC_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80361BCC_Obj *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80361BCC_Eff *unk1118;
} func_80361BCC_Globals;

#define GL ((func_80361BCC_Globals *)D_801BBBF0)
extern s32 func_8012C6B4();
extern s32 D_80367288(void *, s32, s32);
extern void D_800112B0(s32, void *);

#undef D_800112B0
#undef D_80367288
#undef GL
#undef func_800058DC
#undef func_80011590
#undef func_8012C6B4
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360090
#undef func_80360400
#undef func_80360588_Struct
#undef func_8036153C
#undef func_8036153C_Obj
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_803621A8
#undef func_80363340_StructActor
#undef func_80363340_StructFlags
#undef func_80363340_StructSub
#undef func_80363340_StructValue
#undef func_80374F04
#define D_800112B0 D_800112B0__func_80361BCC_6362f8a5
#define D_8013AE20 D_8013AE20__func_80361BCC_6362f8a5
#define D_80360588 D_80360588__func_80361BCC_6362f8a5
#define D_80367288 D_80367288__func_80361BCC_6362f8a5
#define func_800058DC func_800058DC__func_80361BCC_6362f8a5
#define func_80011590 func_80011590__func_80361BCC_6362f8a5
#define func_8012C6B4 func_8012C6B4__func_80361BCC_6362f8a5
#define func_801DB480 func_801DB480__func_80361BCC_6362f8a5
#define func_802237B0 func_802237B0__func_80361BCC_6362f8a5
#define func_802254F8 func_802254F8__func_80361BCC_6362f8a5
#define func_80360090 func_80360090__func_80361BCC_6362f8a5
#define func_80360400 func_80360400__func_80361BCC_6362f8a5
#define func_80360588_Struct func_80360588_Struct__func_80361BCC_6362f8a5
#define func_8036153C func_8036153C__func_80361BCC_6362f8a5
#define func_8036153C_Obj func_8036153C_Obj__func_80361BCC_6362f8a5
#define func_80361910 func_80361910__func_80361BCC_6362f8a5
#define func_80361B50 func_80361B50__func_80361BCC_6362f8a5
#define func_80361B50_Struct func_80361B50_Struct__func_80361BCC_6362f8a5
#define func_80361B7C func_80361B7C__func_80361BCC_6362f8a5
#define func_80361B7C_StructA func_80361B7C_StructA__func_80361BCC_6362f8a5
#define func_80361B7C_StructB func_80361B7C_StructB__func_80361BCC_6362f8a5
#define func_80361B7C_StructC func_80361B7C_StructC__func_80361BCC_6362f8a5
#define func_803621A8 func_803621A8__func_80361BCC_6362f8a5
#define func_803622EC func_803622EC__func_80361BCC_6362f8a5
#define func_80363340_StructActor func_80363340_StructActor__func_80361BCC_6362f8a5
#define func_80363340_StructFlags func_80363340_StructFlags__func_80361BCC_6362f8a5
#define func_80363340_StructSub func_80363340_StructSub__func_80361BCC_6362f8a5
#define func_80363340_StructValue func_80363340_StructValue__func_80361BCC_6362f8a5
#define func_803673B4 func_803673B4__func_80361BCC_6362f8a5
#define func_80374F04 func_80374F04__func_80361BCC_6362f8a5
void func_800058DC(void *arg0, void *arg1);
extern u16 func_80011590();
extern void func_802237B0(void *arg0, s32 arg1);
s32 func_80360090(void *arg0, u8 arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
f32 func_8036153C(func_8036153C_Obj *arg0);
void func_80361910(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
void func_803621A8(u8 *arg0, s32 arg1);
typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;
typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;
typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;
typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;
void func_803622EC(func_80363340_StructActor *obj, s32 arg1);
extern s32 func_8012C6B4();
extern s32 D_80367288(void *, s32, s32);
extern void D_800112B0(s32, void *);
extern void D_8013AE20(void *,s32,s32);
extern s8 D_80360588(s32,s32);
extern void func_803673B4(void *,s32,s32);
extern void func_80374F04(void *,f32);
extern s32 func_801DB480(void *,s32,f32,u8);
extern void func_802254F8(void *,s32,u8);

typedef struct func_80361BCC_StructVal {
    s32 unk0; u16 unk4,unk6; f32 unk8;
} Val;
typedef struct func_80361BCC_StructSub {
    u8 pad0[0x1c]; Val unk1C; u8 pad28[0x74-0x28]; u8 unk74;
    u8 pad75[7]; s32 unk7C; u16 unk80; u8 pad82[2]; u8 unk84;
} Sub;
typedef struct func_80361BCC_StructObj {
    u8 pad0[0x36]; u16 unk36; u8 pad38[0x5c-0x38]; Sub *unk5C;
} func_80361BCC_StructObj;
typedef struct func_80361BCC_StructRes {
    u8 pad0[6]; u16 unk6; u8 pad8[8]; s32 unk10; u8 pad14[4]; s32 unk18;
} Res;
typedef struct func_80361BCC_StructEff {u8 pad0[0x5c]; u16 unk5C;} Eff;
typedef struct func_80361BCC_StructGlobals {
    u8 pad0[0x1b]; u8 unk1B; u8 pad1C[0xdc-0x1c]; func_80361BCC_StructObj *unkDC;
    u8 padE0[12]; func_80361BCC_StructObj *unkEC; u8 padF0[0x1030-0xf0]; u8 unk1030;
    u8 pad1031[0x1118-0x1031]; Eff *unk1118;
} func_80361BCC_StructGlobals;
#define GL ((func_80361BCC_StructGlobals *)D_801BBBF0)
typedef struct func_80361BCC_StructState {
    u8 pad0[0x10]; f32 unk10; u8 pad14[4]; f32 unk18, unk1C;
    u8 pad20[0x10]; u32 pad30a:9; u32 mode:2; u32 pad30c:21;
    u8 pad34[0x2d8-0x34]; u8 unk2D8,unk2D9,pad2DA,unk2DB;
    u8 pad2DC[12]; u8 unk2E8; u8 pad2E9[0x300-0x2e9]; u16 unk300;
    u8 pad302[0x314-0x302]; func_80360588_Struct unk314; u8 unk320;
    u8 pad321[11]; u8 unk32C; u8 pad32D[0x392-0x32d]; u8 unk392;
} State;

void func_80361BCC(func_80361BCC_StructObj *arg0, s32 arg1) {
    func_80361BCC_StructObj *sp5C;
    Sub *sp58;
    Val *v;
    State *s;
    State *sp4C;
    Res *sp48;
    f32 f;
    f32 strength;
    s32 done;
    Val *attack;
    if (arg0 == GL->unkDC) sp5C = GL->unkEC;
    else sp5C = GL->unkDC;
    sp58 = arg0->unk5C;
    if (arg0 == GL->unkDC) s = (State *)D_801BC03C;
    else s = (State *)D_801BC3D8;
    if (arg0 != GL->unkDC) sp4C = (State *)D_801BC03C;
    else sp4C = (State *)D_801BC3D8;
    GL->unk1030 = (arg0 == GL->unkDC) ? 0 : 1;
    sp48 = func_8035FFA8(s);
    if (GL->unk1B != 0 && arg0->unk36 != 0x11D && GL->unk1118 == NULL &&
        (v = &sp58->unk1C, sp58->unk7C == sp48->unk10) && v->unk4 == 1 && s->unk300 >= 100) {
        if (sp58->unk74 == 0 || sp58->unk74 == 1 || func_8012C6B4(3) <= 0) {
            if (func_80360090(arg0, s->unk2D9) != 0) {
                func_80374F04(arg0, 1.0f);
                if (GL->unk1118 != NULL) GL->unk1118->unk5C = (u32)((f32)(u32)sp48->unk6 * v->unk8 + 5.0f);
            }
        }
    } else func_802237B0(arg0, 1);
    func_80361910(arg0, arg1, sp48, s, sp4C);
    if (s->unk2E8 >= 2 && s->unk32C == 0) {
        s->unk32C = 1;
        func_80361B50((s32)arg0, arg1, (void *)s);
        sp4C->unk320 = D_80360588((s32)arg0, arg1);
        strength = func_8036153C((void *)arg0);
        func_802254F8(arg0, 5, (u32)(strength * 7.0f));
        func_8035FEC0((s32)arg0);
        if (attack = &sp58->unk1C, sp58->unk7C == sp48->unk10) {
            if (attack->unk4 < func_80011590((u16)(u32)((f32)(u32)sp48->unk6 * attack->unk8)) && s->unk300 < 100) {
                D_800112B0(arg1, &attack->unk6);
                func_800058DC(arg0, func_803621A8);
            }
        }
        if (sp4C->unk2D8 == 0xD && sp4C->unk2DB != 0) func_803673B4(arg0, arg1, 0xA);
        else {
            D_80367288(arg0, arg1, 0xF);
            func_800058DC(sp5C, func_80364D2C);
        }
    }
    func_80360400(&s->unk314, (s32)arg0, arg1);
    f = (s->unk2D9 < 0xE) ? s->unk18 : s->unk1C;
    if (f == 0.0) f = s->unk10;
    done = func_801DB480(arg0, arg1, f, (s->mode == 3) ? 1 : 0);
    if (done != 0) {
        if (s->unk2E8 >= 2) {
            func_80361B50((s32)arg0, arg1, (void *)s);
            D_8013AE20(arg0, arg1, 0);
            func_80361B7C((void *)sp4C, (void *)sp58, (void *)sp48);
            func_800058DC(arg0, func_803622EC);
        } else {
            sp58->unk84 = 2;
            sp58->unk80 = 2;
            sp58->unk7C = sp48->unk18;
            func_800058DC(arg0, func_803622EC);
        }
    }
    s->unk392 = 4;
}
#undef GL
#undef D_800112B0
#undef D_8013AE20
#undef D_80360588
#undef D_80367288
#undef func_800058DC
#undef func_80011590
#undef func_8012C6B4
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360090
#undef func_80360400
#undef func_80360588_Struct
#undef func_8036153C
#undef func_8036153C_Obj
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_803621A8
#undef func_803622EC
#undef func_80363340_StructActor
#undef func_80363340_StructFlags
#undef func_80363340_StructSub
#undef func_80363340_StructValue
#undef func_803673B4
#undef func_80374F04
#define D_800112B0 D_800112B0__func_80361BCC_ac14ee81
#define D_80367288 D_80367288__func_80361BCC_ac14ee81
#define GL ((func_80361BCC_Globals *)D_801BBBF0)
#define func_800058DC func_800058DC__func_80361BCC_ac14ee81
#define func_80011590 func_80011590__func_80361BCC_ac14ee81
#define func_8012C6B4 func_8012C6B4__func_80361BCC_ac14ee81
#define func_801DB480 func_801DB480__func_80361BCC_ac14ee81
#define func_802237B0 func_802237B0__func_80361BCC_ac14ee81
#define func_802254F8 func_802254F8__func_80361BCC_ac14ee81
#define func_80360090 func_80360090__func_80361BCC_ac14ee81
#define func_80360400 func_80360400__func_80361BCC_ac14ee81
#define func_80360588_Struct func_80360588_Struct__func_80361BCC_ac14ee81
#define func_8036153C func_8036153C__func_80361BCC_ac14ee81
#define func_8036153C_Obj func_8036153C_Obj__func_80361BCC_ac14ee81
#define func_80361910 func_80361910__func_80361BCC_ac14ee81
#define func_80361B50 func_80361B50__func_80361BCC_ac14ee81
#define func_80361B50_Struct func_80361B50_Struct__func_80361BCC_ac14ee81
#define func_80361B7C func_80361B7C__func_80361BCC_ac14ee81
#define func_80361B7C_StructA func_80361B7C_StructA__func_80361BCC_ac14ee81
#define func_80361B7C_StructB func_80361B7C_StructB__func_80361BCC_ac14ee81
#define func_80361B7C_StructC func_80361B7C_StructC__func_80361BCC_ac14ee81
#define func_803621A8 func_803621A8__func_80361BCC_ac14ee81
#define func_80363340_StructActor func_80363340_StructActor__func_80361BCC
#define func_80363340_StructFlags func_80363340_StructFlags__func_80361BCC
#define func_80363340_StructSub func_80363340_StructSub__func_80361BCC
#define func_80363340_StructValue func_80363340_StructValue__func_80361BCC
#define func_80374F04 func_80374F04__func_80361BCC_ac14ee81
#undef GL
#undef D_800112B0
#undef D_80367288
#undef func_800058DC
#undef func_80011590
#undef func_8012C6B4
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360090
#undef func_80360400
#undef func_80360588_Struct
#undef func_8036153C
#undef func_8036153C_Obj
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_80361BCC_Eff
#undef func_80361BCC_Globals
#undef func_80361BCC_Obj
#undef func_80361BCC_Res
#undef func_80361BCC_State
#undef func_80361BCC_Sub
#undef func_80361BCC_Val
#undef func_803621A8
#undef func_80374F04
#define D_800112B0 D_800112B0__func_80361BCC
#define D_80367288 D_80367288__func_80361BCC
#define GL ((func_80361BCC_Globals *)D_801BBBF0)
#define func_800058DC func_800058DC__func_80361BCC
#define func_80011590 func_80011590__func_80361BCC
#define func_8012C6B4 func_8012C6B4__func_80361BCC
#define func_801DB480 func_801DB480__func_80361BCC
#define func_802237B0 func_802237B0__func_80361BCC
#define func_802254F8 func_802254F8__func_80361BCC
#define func_80360090 func_80360090__func_80361BCC
#define func_80360400 func_80360400__func_80361BCC
#define func_80360588_Struct func_80360588_Struct__func_80361BCC
#define func_8036153C func_8036153C__func_80361BCC
#define func_8036153C_Obj func_8036153C_Obj__func_80361BCC
#define func_80361910 func_80361910__func_80361BCC
#define func_80361B50 func_80361B50__func_80361BCC
#define func_80361B50_Struct func_80361B50_Struct__func_80361BCC
#define func_80361B7C func_80361B7C__func_80361BCC
#define func_80361B7C_StructA func_80361B7C_StructA__func_80361BCC
#define func_80361B7C_StructB func_80361B7C_StructB__func_80361BCC
#define func_80361B7C_StructC func_80361B7C_StructC__func_80361BCC
#define func_803621A8 func_803621A8__func_80361BCC
#define func_80374F04 func_80374F04__func_80361BCC
#undef HHEAT
#undef GL
#undef D_800112B0
#undef D_80367288
#undef func_800058DC
#undef func_80011590
#undef func_8012C6B4
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360090
#undef func_80360400
#undef func_80360588_Struct
#undef func_8036153C
#undef func_8036153C_Obj
#undef func_8036153C_StructB
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_803621A8
#undef func_80363340_StructActor
#undef func_80363340_StructEffect
#undef func_80363340_StructFlags
#undef func_80363340_StructGlobals
#undef func_80363340_StructSub
#undef func_80363340_StructValue
#undef func_80374F04
#define func_8036153C func_8036153C__decl



#define func_800058DC func_800058DC__func_803621A8
#define func_80362234 func_80362234__func_803621A8

extern void func_800058DC(void *, void *);
extern void func_80362234();

typedef struct func_803621A8_StructState {
    u8 pad0[0x392];
    u8 active;
} func_803621A8_StructState;

void func_803621A8(u8 *arg0, s32 arg1) {
    s32 data;
    s32 saved;
    func_803621A8_StructState *state;

    data = *(s32 *)(arg0 + 0x5C);
    if ((s32)arg0 == D_801BBCCC) {
        state = (func_803621A8_StructState *)D_801BC03C;
    } else {
        state = (func_803621A8_StructState *)D_801BC3D8;
    }
    saved = data;
    func_800112B0(arg1, data + 0x22, data, arg0);
    if (func_80010550(arg1, saved) != 0) {
        func_800058DC(arg0, func_80362234);
    }
    state->active = 0;
}
#undef func_800058DC
#undef func_80362234

#define func_800058DC func_800058DC__func_80362234
#define func_80011140 func_80011140__func_80362234
#define func_80225664 func_80225664__func_80362234
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_80362234
#define func_8035F544_Copy func_8035F544_Copy__func_80362234
#define func_8036265C func_8036265C__func_80362234
#define func_8036265C_Arg func_8036265C_Arg__func_80362234
#define func_8036265C_Inner func_8036265C_Inner__func_80362234
typedef struct func_8035F544_Copy { int a; int b; int c; } func_8035F544_Copy;
typedef struct func_8035CDA8_Obj { char pad[0x5C]; } func_8035CDA8_Obj;
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_800058DC(void *arg0, void *arg1);
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);
typedef struct func_80362234_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80362234_StructArg;

extern void func_80225664(func_8035F544_Copy *, void *, s32);

#undef func_800058DC
#undef func_80011140
#undef func_80225664
#undef func_8035F544_Copy
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#define func_800058DC func_800058DC__func_80362234_6a2b00b2
#define func_80011140 func_80011140__func_80362234_6a2b00b2
#define func_80225664 func_80225664__func_80362234_6a2b00b2
#define func_8035F544_Copy func_8035F544_Copy__func_80362234_6a2b00b2
#define func_80362234_StructArg func_80362234_StructArg__func_80362234_6a2b00b2
#define func_8036265C func_8036265C__func_80362234_6a2b00b2
#define func_8036265C_Arg func_8036265C_Arg__func_80362234_6a2b00b2
#define func_8036265C_Inner func_8036265C_Inner__func_80362234_6a2b00b2
extern void func_800058DC();
typedef struct func_8035F544_Copy { s32 unk0; s32 unk4; s32 unk8; } func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
extern void func_80225664(func_8035F544_Copy *, void *, s32);
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);

typedef struct func_80362234_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} func_80362234_StructArg;

typedef struct func_80362234_StructState {
    u8 pad[0x392];
    u8 unk392;
} func_80362234_StructState;

void func_80362234(func_80362234_StructArg *arg0, s32 arg1) {
    s32 sp34;
    func_80362234_StructState *state;
    func_8035F544_Copy sp24;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        state = (func_80362234_StructState *)D_801BC03C;
    } else {
        state = (func_80362234_StructState *)D_801BC3D8;
    }
    func_80225664((void *)&sp24, arg0, 0x01900157);
    if (func_80011140(arg1, sp34, sp24, 10) != 0) {
        func_800058DC(arg0, func_8036265C);
    }
    state->unk392 = 0;
}
#undef func_800058DC
#undef func_80011140
#undef func_80225664
#undef func_8035F544_Copy
#undef func_80362234_StructArg
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#define func_800058DC func_800058DC__func_80362234
#define func_80011140 func_80011140__func_80362234
#define func_80225664 func_80225664__func_80362234
#define func_8035F544_Copy func_8035F544_Copy__func_80362234
#define func_8036265C func_8036265C__func_80362234
#define func_8036265C_Arg func_8036265C_Arg__func_80362234
#define func_8036265C_Inner func_8036265C_Inner__func_80362234
#undef func_800058DC
#undef func_80011140
#undef func_80225664
#undef func_8035CDA8_Obj
#undef func_8035F544_Copy
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner

#undef func_8036153C
#define func_800058DC func_800058DC__func_803622EC
#define func_8013AE20 func_8013AE20__func_803622EC
#define func_801DB6B8 func_801DB6B8__func_803622EC
#define func_802254F8 func_802254F8__func_803622EC
#define func_80360020 func_80360020__func_803622EC
#define func_80360020_Struct0 func_80360020_Struct0__func_803622EC
#define func_80360020_Struct1 func_80360020_Struct1__func_803622EC
#define func_80360400 func_80360400__func_803622EC
#define func_80360588_Struct func_80360588_Struct__func_803622EC
#define func_80360818_StructState func_80360818_StructState__func_803622EC
#define func_80360818_StructTable func_80360818_StructTable__func_803622EC
#define func_8036153C func_8036153C__func_803622EC
#define func_8036153C_Obj func_8036153C_Obj__func_803622EC
#define func_8036153C_StructC func_8036153C_StructC__func_803622EC
#define func_80361B50 func_80361B50__func_803622EC
#define func_80361B50_Struct func_80361B50_Struct__func_803622EC
#define func_80361B7C func_80361B7C__func_803622EC
#define func_80361B7C_StructA func_80361B7C_StructA__func_803622EC
#define func_80361B7C_StructB func_80361B7C_StructB__func_803622EC
#define func_80361B7C_StructC func_80361B7C_StructC__func_803622EC
#define func_80361BCC_State func_80361BCC_State__func_803622EC
#define func_8036265C func_8036265C__func_803622EC
#define func_8036265C_Arg func_8036265C_Arg__func_803622EC
#define func_8036265C_Inner func_8036265C_Inner__func_803622EC
#define func_80363340_StructActor func_80363340_StructActor__func_803622EC
#define func_80363340_StructEffect func_80363340_StructEffect__func_803622EC
#define func_80363340_StructFlags func_80363340_StructFlags__func_803622EC
#define func_80363340_StructGlobals func_80363340_StructGlobals__func_803622EC
#define func_80363340_StructSub func_80363340_StructSub__func_803622EC
#define func_80363340_StructValue func_80363340_StructValue__func_803622EC
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;
typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;
typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;
typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;
typedef struct func_80363340_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80363340_StructEffect;
typedef struct func_80363340_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80363340_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80363340_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80363340_StructEffect *unk1118;
} func_80363340_StructGlobals;
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
extern void func_800058DC();
extern void func_802254F8(void *, s32, u8);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80360818_StructTable {
    u8 data[0x1C];
} func_80360818_StructTable;
typedef struct func_80360818_StructState {
    u8 pad0[0x32];
    u8 bits32 : 3;
    u8 rest32 : 5;
    u8 pad33[0x44 - 0x33];
    s16 unk44;
    u8 pad46[0x2D4 - 0x46];
    func_80360818_StructTable *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[3];
    u8 unk2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
    u8 pad2F0[4];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x391 - 0x32D];
    u8 unk391;
    u8 pad392;
    u8 unk393;
    u8 unk394;
} func_80360818_StructState;
typedef struct func_8036153C_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_8036153C_Obj;
f32 func_8036153C(func_8036153C_Obj *arg0);
typedef struct func_8036153C_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} func_8036153C_StructC;
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
typedef struct func_80361BCC_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80361BCC_State;
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);
extern s32 func_801DB6B8(void *, s32, s32);
extern void func_8013AE20(void *, s32, s32);

typedef struct func_803622EC_StructRet {
    u8 pad[2];
    u8 unk2;
    u8 pad3[0x15];
    s32 *unk18;
} func_803622EC_StructRet;

void func_803622EC(func_80363340_StructActor *obj, s32 arg1) {
    func_80363340_StructSub *innerA[1];
#define inner innerA[0]
    func_80361BCC_State *self;
    func_80361BCC_State *other;
    func_803622EC_StructRet *ret;
    func_80363340_StructValue *sub;

    inner = obj->unk5C;
    if ((s32)obj == D_801BBCCC) self = (void *)D_801BC03C;
    else self = (void *)D_801BC3D8;
    if ((s32)obj != D_801BBCCC) other = (void *)D_801BC03C;
    else other = (void *)D_801BC3D8;
    ret = func_8035FFA8(self);
    if (inner->unk84 == 2) {
        sub = &inner->unk1C;
        if (self->unk2E8 >= 2 && self->unk32C == 0) {
            self->unk32C = 1;
            func_80361B50((s32)obj,arg1,(void *)self);
            func_802254F8(obj,5,(u8)(func_8036153C((void *)obj)*7.0f));
            func_8013AE20(obj,arg1,0);
            func_8035FEC0((s32)obj);
            other->unk320 = D_80360588((s32)obj,arg1);
            if (other->unk2D8 == 13 && other->unk2DB != 0) {
                func_803673B4(obj,arg1,10);
            } else {
                void *target;
                if (obj == G->unkDC) target = G->unkEC;
                else target = G->unkDC;
                func_80367288(obj,arg1,15,target);
                func_800058DC(target,func_80364D2C);
            }
            func_80361B7C((void *)other,(void *)inner,(void *)ret);
        } else if (sub->unk0 == *ret->unk18 && sub->unk4 == 2) {
            inner->unk84 = 2;
            func_80361B50((s32)obj,arg1,(void *)self);
            func_8013AE20(obj,arg1,0);
            func_80360020((void *)obj,(void *)self);
            ((func_8036153C_StructC *)self)->unk2F4 = 0.0f;
            if (other->unk2D8 == 9 || other->unk2D8 == 10) {
#define SECOND ((func_80363340_StructGlobals *)(u32)&D_801BC03C[-0x44C])
                if (obj != SECOND->unkDC) SECOND->unk1030 = 0;
                else SECOND->unk1030 = 1;
                self->unk2D8 = 15;
            }
        }
        func_80360400((void *)self->unk314,(s32)obj,arg1);
    }
    if (func_801DB6B8(obj,arg1,1) != 0) {
        arg1 = inner->unk84;
        if (arg1 == 2) {
            ((func_80360818_StructState *)self)->unk394 = 1;
            arg1 = inner->unk84;
        }
        if (ret->unk2 & arg1) self->mode ^= 1;
        func_800058DC(obj,func_8036265C);
    }
    self->unk392 = 4;
}
#undef G
#undef inner
#undef SECOND
#undef func_800058DC
#undef func_8013AE20
#undef func_801DB6B8
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80360818_StructState
#undef func_80360818_StructTable
#undef func_8036153C
#undef func_8036153C_Obj
#undef func_8036153C_StructC
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_80361BCC_State
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#undef func_80363340_StructActor
#undef func_80363340_StructEffect
#undef func_80363340_StructFlags
#undef func_80363340_StructGlobals
#undef func_80363340_StructSub
#undef func_80363340_StructValue
#define func_8036153C func_8036153C__decl

#define func_80222450 func_80222450__func_8036265C
#define func_802237B0 func_802237B0__func_8036265C
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;

extern void func_802237B0(void *arg0, s32 arg1);
extern void func_80222450(void *arg0, s32 arg1, u16 arg2, void *arg3);

typedef struct func_8036265C_Struct {
    u8 pad[0x38];
    u8 unk38_7 : 1;
    u8 unk38_56 : 2;
    u8 unk38_rest : 5;
} func_8036265C_Struct;



#undef func_80222450
#undef func_802237B0
#define func_80222450 func_80222450__func_8036265C_23f0cc35
#define func_802237B0 func_802237B0__func_8036265C_23f0cc35
#define func_8036265C_Arg func_8036265C_Arg__func_8036265C_23f0cc35
#define func_8036265C_Inner func_8036265C_Inner__func_8036265C_23f0cc35
#define func_8036265C_Struct func_8036265C_Struct__func_8036265C_23f0cc35
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;

extern void func_802237B0(void *arg0, s32 arg1);
extern void func_80222450(void *arg0, s32 arg1, u16 arg2, void *arg3);

typedef struct func_8036265C_Struct {
    u8 pad[0x38];
    u8 unk38_7 : 1;
    u8 unk38_56 : 2;
    u8 unk38_rest : 5;
} func_8036265C_Struct;

void func_8036265C(func_8036265C_Arg *arg0, s32 arg1)
{
  func_8036265C_Inner *temp_a3;
  func_8036265C_Struct *var_v0;
  s32 value;

  value = D_801BBCCC;
  temp_a3 = arg0->unk5C;
  if ((s32) arg0 == value)
  {
    var_v0 = (func_8036265C_Struct *) D_801BC03C;
  }
  else
  {
    var_v0 = (func_8036265C_Struct *) D_801BC3D8;
  }
  func_802237B0(arg0, 0);
  var_v0->unk38_7 = 0;
  var_v0->unk38_56 = 0;
  value = ((u16 *) temp_a3->unk7C)[3];
  func_80222450(arg0, arg1, value, temp_a3);
}
#undef func_80222450
#undef func_802237B0
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#undef func_8036265C_Struct
#define func_80222450 func_80222450__func_8036265C
#define func_802237B0 func_802237B0__func_8036265C
#undef func_80222450
#undef func_802237B0

#define func_8035FF0C func_8035FF0C__func_803626E0

void *func_8035FF0C(u8);

u8 func_803626E0(s32 arg0) {
    u8 *var_v1;
    s32 temp_v0;
    u8 var_v1_2;

    if (arg0 != D_801BBCCC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    temp_v0 = var_v1[0x2D8];
    if (temp_v0 == 0 || temp_v0 == 1 || temp_v0 == 0xA || temp_v0 == 9) {
        var_v1_2 = ((u8 *)func_8035FF0C(var_v1[0x2D9]))[3];
    } else {
        var_v1_2 = 4;
    }
    return var_v1_2;
}
#undef func_8035FF0C


typedef struct func_80362758_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} func_80362758_Struct;

u8 func_80362758(func_80362758_Struct *arg0, u8 arg1) {
    s32 temp;
    u8 result;

    temp = arg1 & 0xF0;
    result = 1;
    if (temp == 0) goto case0;
    if (temp == 0x10) goto case10;
    if (temp == 0x20) goto case20;
    if (temp != 0x30) goto end;
    goto case30;
case0:
    return (u8) (arg0->unk2BC < 0 ? 1 : 0);
case10:
    return (u8) (arg0->unk2BE < 0 ? 1 : 0);
case20:
    return (u8) (arg0->unk2C0 < 0 ? 1 : 0);
case30:
    return (u8) (arg0->unk2C2 < 0 ? 1 : 0);
end:
    return result;
}



u16 func_80362820(func_80362758_Struct *arg0, u8 arg1) {
    u8 mask;
    u8 i;

    mask = arg1 & 0xF0;
    if (func_80362758(arg0, mask) != 0) {
        i = 0;
        if (func_80362758(arg0, i) != 0) {
            do {
                i += 0x10;
                if (func_80362758(arg0, i) == 0) {
                    break;
                }
            } while (i < 0x30);
        }
    }
    return D_80385E64[mask >> 4];
}

#define D_801842A0 D_801842A0__func_803628B8
#define D_80385E50 D_80385E50__func_803628B8
#define func_80011590 func_80011590__func_803628B8
#define func_802237B0 func_802237B0__func_803628B8
#define func_80362758_Struct func_80362758_Struct__func_803628B8
#define func_80362A54 func_80362A54__func_803628B8
extern u16 func_80011590();
extern void func_802237B0(void *arg0, s32 arg1);
typedef struct func_80362758_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} func_80362758_Struct;

typedef struct func_803628B8_Node {
    s32 unk0;
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} func_803628B8_Node;
typedef struct func_803628B8_Out {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_803628B8_Out;
typedef struct func_803628B8_Sub {
    u8 pad0[0x1C];
    func_803628B8_Out unk1C;
    u8 pad28[0x7C - 0x28];
    func_803628B8_Node *unk7C;
} func_803628B8_Sub;
typedef struct func_803628B8_Arg {
    u8 pad0[0x5C];
    func_803628B8_Sub *unk5C;
} func_803628B8_Arg;
typedef struct func_803628B8_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x1C];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    void *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
} func_803628B8_State;

extern func_803628B8_Node *D_80385E50[];
extern u8 D_801842A0[];
extern void func_80362A54();

#undef D_801842A0
#undef D_80385E50
#undef func_80011590
#undef func_802237B0
#undef func_80362758_Struct
#undef func_80362A54
#define D_801842A0 D_801842A0__func_803628B8_d05c7c5a
#define D_80385E50 D_80385E50__func_803628B8_d05c7c5a
#define func_800058DC func_800058DC__func_803628B8_d05c7c5a
#define func_80011590 func_80011590__func_803628B8_d05c7c5a
#define func_8013A28C func_8013A28C__func_803628B8_d05c7c5a
#define func_802237B0 func_802237B0__func_803628B8_d05c7c5a
#define func_80360EF8_Struct func_80360EF8_Struct__func_803628B8_d05c7c5a
#define func_803626E0 func_803626E0__func_803628B8_d05c7c5a
#define func_80362758_Struct func_80362758_Struct__func_803628B8_d05c7c5a
#define func_80362820 func_80362820__func_803628B8_d05c7c5a
#define func_80362A54 func_80362A54__func_803628B8_d05c7c5a
#define func_80362A54_Actor func_80362A54_Actor__func_803628B8_d05c7c5a
extern u8 D_801842A0[];
extern u16 func_80011590();
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
u8 func_803626E0(s32 arg0);
typedef struct func_80362758_Struct {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} func_80362758_Struct;
u16 func_80362820(func_80362758_Struct *arg0, u8 arg1);
typedef struct func_80362A54_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} func_80362A54_Actor;
void func_80362A54(func_80362A54_Actor *arg0, void **arg1);
extern void func_800058DC(void *arg0, void *arg1);
extern void func_802237B0(void *arg0, s32 arg1);

typedef struct func_803628B8_StructNode {
    s32 unk0;
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} func_803628B8_StructNode;

typedef struct func_803628B8_StructOut {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_803628B8_StructOut;

typedef struct func_803628B8_StructSub {
    u8 pad0[0x1C];
    func_803628B8_StructOut unk1C;
    u8 pad28[0x7C - 0x28];
    func_803628B8_StructNode *unk7C;
} func_803628B8_StructSub;

typedef struct func_803628B8_StructArg {
    u8 pad0[0x5C];
    func_803628B8_StructSub *unk5C;
} func_803628B8_StructArg;

typedef struct func_803628B8_StructState {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x1C];
    u32 pad30 : 9;
    u32 f : 2;
    u32 pad31 : 21;
    u8 pad34[0x2D4 - 0x34];
    void *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[2];
    u8 unk2DC;
    u8 pad2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
} func_803628B8_StructState;

extern func_803628B8_StructNode *D_80385E50[];

typedef struct func_803628B8_StructSelection {
    func_803628B8_StructOut *out;
    u8 form;
    func_803628B8_StructNode *node;
} func_803628B8_StructSelection;

void func_803628B8(func_803628B8_StructArg *arg0, s32 arg1) {
    func_803628B8_StructState *s;

    {
    s32 g;

    g = D_801BBCCC;
    if ((s32)arg0 == g) {
        s = (func_803628B8_StructState *)D_801BC03C;
    } else {
        s = (func_803628B8_StructState *)D_801BC3D8;
    }
    }
    {
    func_803628B8_StructSub *sub[1];
    s32 a;
    u8 b;
    func_803628B8_StructSelection selection;

    sub[0] = arg0->unk5C;
    s->unk2E8 = 0;
    s->unk2DE = 0;
    s->unk2DC = 0;
    s->unk2EC = 1.0f;
    func_803602D4((s32)arg0, arg1);
    selection.form = func_803626E0((s32)arg0);
        a = selection.form & 0xF;
        b = a;
        if (((a & 0xFF) < 4) && (s->f == 3)) {
            b = (a & 0xFF) ^ 1;
        }
        sub[0]->unk7C = D_80385E50[b];
    s->unk2D9 = func_80362820((func_80362758_Struct *)s, selection.form);
    s->unk2D4 = &D_801842A0[s->unk2D9 * 0x1C];
    {
        selection.node = sub[0]->unk7C;
        selection.out = &sub[0]->unk1C;
        selection.out->unk0 = selection.node->unk0;
        selection.out->unk4 = func_80011590(selection.node->unkC);
        selection.out->unk6 = selection.node->unk4;
        selection.out->unk8 = s->unk10;
        if (s->f == 3) {
            selection.out->unk6 |= 0x10;
        }
        func_8013A28C(arg1, *(func_80360EF8_Struct *)selection.out);
    }
    func_802237B0(arg0, 1);
    func_800058DC(arg0, func_80362A54);
    }
}
#undef D_801842A0
#undef D_80385E50
#undef func_800058DC
#undef func_80011590
#undef func_8013A28C
#undef func_802237B0
#undef func_80360EF8_Struct
#undef func_803626E0
#undef func_80362758_Struct
#undef func_80362820
#undef func_80362A54
#undef func_80362A54_Actor
#define D_801842A0 D_801842A0__func_803628B8
#define D_80385E50 D_80385E50__func_803628B8
#define func_80011590 func_80011590__func_803628B8
#define func_802237B0 func_802237B0__func_803628B8
#define func_80362758_Struct func_80362758_Struct__func_803628B8
#define func_80362A54 func_80362A54__func_803628B8
#undef D_801842A0
#undef D_80385E50
#undef func_80011590
#undef func_802237B0
#undef func_80362758_Struct
#undef func_80362A54

#define func_80011380 func_80011380__func_80362A54
#define func_80011590 func_80011590__func_80362A54
#define func_8013A28C func_8013A28C__func_80362A54
#define func_80224E00 func_80224E00__func_80362A54
#define func_80225664 func_80225664__func_80362A54
#define func_802256E4 func_802256E4__func_80362A54
#define func_80362DF4 func_80362DF4__func_80362A54
extern u16 func_80011590();
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_80225664(func_8035F544_Copy *, void *, s32);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
extern void func_80362DF4(s32 arg0, s32 arg1);

typedef struct func_80362A54_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} func_80362A54_Actor;

typedef struct func_80362A54_Entry {
    s32 f0;
    u16 f4;
    u8 pad[2];
    f32 f8;
} func_80362A54_Entry;

typedef struct func_80362A54_Obj {
    u8 pad[0x1C];
    func_80362A54_Entry e;
} func_80362A54_Obj;

typedef struct func_80362A54_Sub {
    u8 pad[0x12];
    s16 f12;
} func_80362A54_Sub;

typedef struct func_80362A54_Holder {
    u8 pad[0x2C];
    func_80362A54_Sub *f2C;
} func_80362A54_Holder;
extern void func_80224E00(void *arg0, s16 arg1);
extern void func_80011380(void *arg0, void *arg1);

#undef func_80011380
#undef func_80011590
#undef func_8013A28C
#undef func_80224E00
#undef func_80225664
#undef func_802256E4
#undef func_80362DF4
#define func_800058DC func_800058DC__func_80362A54_7e759958
#define func_80011380 func_80011380__func_80362A54_7e759958
#define func_80011590 func_80011590__func_80362A54_7e759958
#define func_8013A28C func_8013A28C__func_80362A54_7e759958
#define func_80224E00 func_80224E00__func_80362A54_7e759958
#define func_80225664 func_80225664__func_80362A54_7e759958
#define func_802256E4 func_802256E4__func_80362A54_7e759958
#define func_8035F544_Copy func_8035F544_Copy__func_80362A54_7e759958
#define func_80360EF8_Struct func_80360EF8_Struct__func_80362A54_7e759958
#define func_803626E0 func_803626E0__func_80362A54_7e759958
#define func_80362A54_Actor func_80362A54_Actor__func_80362A54_7e759958
#define func_80362A54_Entry func_80362A54_Entry__func_80362A54_7e759958
#define func_80362A54_Holder func_80362A54_Holder__func_80362A54_7e759958
#define func_80362A54_Obj func_80362A54_Obj__func_80362A54_7e759958
#define func_80362A54_Sub func_80362A54_Sub__func_80362A54_7e759958
#define func_80362DF4 func_80362DF4__func_80362A54_7e759958
#define b ((func_8036153C_StructB *)arg0)
extern void func_800058DC();
extern u16 func_80011590();
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
typedef struct func_8035F544_Copy { s32 unk0; s32 unk4; s32 unk8; } func_8035F544_Copy;
extern void func_80225664(func_8035F544_Copy *, void *, s32);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
u8 func_803626E0(s32 arg0);
void func_80362DF4(s32 arg0, s32 arg1);


typedef struct func_80362A54_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} func_80362A54_Actor;

typedef struct func_80362A54_Entry {
    s32 f0;
    u16 f4;
    u8 pad[2];
    f32 f8;
} func_80362A54_Entry;

typedef struct func_80362A54_Obj {
    u8 pad[0x1C];
    func_80362A54_Entry e;
} func_80362A54_Obj;

typedef struct func_80362A54_Flags {
    u8 pad[0x392];
    u8 f392;
} func_80362A54_Flags;

typedef struct func_80362A54_Sub {
    u8 pad[0x12];
    s16 f12;
} func_80362A54_Sub;

typedef struct func_80362A54_Holder {
    u8 pad[0x2C];
    func_80362A54_Sub *f2C;
} func_80362A54_Holder;
extern void func_80224E00(void *arg0, s16 arg1);
extern void func_80011380(void *arg0, void *arg1);

#undef func_800058DC
#undef func_80011380
#undef func_80011590
#undef func_8013A28C
#undef func_80224E00
#undef func_80225664
#undef func_802256E4
#undef func_8035F544_Copy
#undef func_80360EF8_Struct
#undef func_803626E0
#undef func_80362A54_Actor
#undef func_80362A54_Entry
#undef func_80362A54_Holder
#undef func_80362A54_Obj
#undef func_80362A54_Sub
#undef func_80362DF4
#define func_800058DC func_800058DC__func_80362A54_69c82760
#define func_80011380 func_80011380__func_80362A54_69c82760
#define func_800113D0 func_800113D0__func_80362A54_69c82760
#define func_80011590 func_80011590__func_80362A54_69c82760
#define func_8013A28C func_8013A28C__func_80362A54_69c82760
#define func_80224E00 func_80224E00__func_80362A54_69c82760
#define func_80225664 func_80225664__func_80362A54_69c82760
#define func_802256E4 func_802256E4__func_80362A54_69c82760
#define func_8035F544_Copy func_8035F544_Copy__func_80362A54_69c82760
#define func_80360EF8_Struct func_80360EF8_Struct__func_80362A54_69c82760
#define func_803626E0 func_803626E0__func_80362A54_69c82760
#define func_80362A54_Actor func_80362A54_Actor__func_80362A54_69c82760
#define func_80362A54_Entry func_80362A54_Entry__func_80362A54_69c82760
#define func_80362A54_Flags func_80362A54_Flags__func_80362A54_69c82760
#define func_80362A54_Holder func_80362A54_Holder__func_80362A54_69c82760
#define func_80362A54_Obj func_80362A54_Obj__func_80362A54_69c82760
#define func_80362A54_Sub func_80362A54_Sub__func_80362A54_69c82760
#define func_80362DF4 func_80362DF4__func_80362A54_69c82760
extern void func_800113D0(void *arg0, void *arg1);
extern void func_800058DC();
extern u16 func_80011590();
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
typedef struct func_8035F544_Copy { s32 unk0; s32 unk4; s32 unk8; } func_8035F544_Copy;
extern void func_80225664(func_8035F544_Copy *, void *, s32);
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
u8 func_803626E0(s32 arg0);
void func_80362DF4(s32 arg0, s32 arg1);


typedef struct func_80362A54_Actor {
    u8 pad[0x36];
    u16 f36;
    u8 pad2[0x24];
    void *f5C;
} func_80362A54_Actor;

typedef struct func_80362A54_Entry {
    s32 f0;
    u16 f4;
    u8 pad[2];
    f32 f8;
} func_80362A54_Entry;

typedef struct func_80362A54_Obj {
    u8 pad[0x1C];
    func_80362A54_Entry e;
} func_80362A54_Obj;

typedef struct func_80362A54_Flags {
    u8 pad[0x392];
    u8 f392;
} func_80362A54_Flags;

typedef struct func_80362A54_Sub {
    u8 pad[0x12];
    s16 f12;
} func_80362A54_Sub;

typedef struct func_80362A54_Holder {
    u8 pad[0x2C];
    func_80362A54_Sub *f2C;
} func_80362A54_Holder;
extern void func_80224E00(void *arg0, s16 arg1);
extern void func_80011380(void *arg0, void *arg1);

void func_80362A54(func_80362A54_Actor *arg0, void **arg1) {
    func_80362A54_Flags *sp3C;
    u8 *sp38;
    func_80362A54_Obj *sp34;
    s32 temp_v0;
    func_80360EF8_Struct sp24;
    s16 sp22;
    u8 state;
    u8 sp20;
    func_80362A54_Entry *var_v1;

    if ((s32) arg0 == D_801BBCCC) {
        sp3C = (func_80362A54_Flags *) D_801BC03C;
    } else {
        sp3C = (func_80362A54_Flags *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        sp38 = D_801BC03C;
    } else {
        sp38 = D_801BC3D8;
    }
    sp34 = arg0->f5C;
    sp22 = 0;
    if (arg0->f36 != 0x11D) {
        func_80224AC4(arg0, 0);
    }
    state = func_803626E0((s32) arg0);
    sp20 = state & 0xF;
    if (func_80010550((s32) arg1, (s32) sp34) != 0) {
        if (sp38[0x394] != 0) {
            if (sp20 == 0) {
                sp22 = 0x800;
            } else if (sp20 == 1) {
                sp22 = 0x1800;
            }
            if (sp34->e.f0 == 0x0190007A) {
                func_80225664((func_8035F544_Copy *) &sp24, arg0, 0x0190007C);
            } else if (sp34->e.f0 == 0x0190007B) {
                func_80225664((func_8035F544_Copy *) &sp24, arg0, 0x0190007D);
            } else {
                func_802256E4(&sp24, (s32) arg0, 0);
            }
            ((func_80362A54_Holder *) *arg1)->f2C->f12 = (s16) (((func_80362A54_Holder *) *arg1)->f2C->f12 + sp22);
            ((func_80362A54_Holder *) *arg1)->f2C->f12 = (s16) (((func_80362A54_Holder *) *arg1)->f2C->f12 & 0x1FFF);
            func_80224E00(arg0, sp22);
            func_8013A28C((s32) arg1, sp24);
            func_80010550((s32) arg1, (s32) sp34);
            func_800058DC(arg0, (void *) func_80362DF4);
        }
    } else {
        var_v1 = (func_80362A54_Entry *) sp34;
        sp34 = NULL;
        temp_v0 = ((func_80362A54_Obj *) var_v1)->e.f0;
        var_v1 = &((func_80362A54_Obj *) var_v1)->e;
        if ((temp_v0 == 0x01900013) || (temp_v0 == 0x01900014)) {
            if (var_v1->f4 == func_80011590((u32) (var_v1->f8 * 7.0f) & 0xFFFF)) {
                goto block_26;
            }
            temp_v0 = var_v1->f0;
        }
        if (temp_v0 == 0x01900015) {
            if (var_v1->f4 == func_80011590((u32) (var_v1->f8 * 10.0f) & 0xFFFF)) {
block_26:
                func_80011380(arg1, (u8 *) var_v1 + 6);
            }
        }
        if (sp38[0x394] != 0) {
            func_800113D0(arg1, (u8 *) var_v1 + 6);
        }
        sp3C->f392 = 0;
    }
}
#undef func_800058DC
#undef func_80011380
#undef func_800113D0
#undef func_80011590
#undef func_8013A28C
#undef func_80224E00
#undef func_80225664
#undef func_802256E4
#undef func_8035F544_Copy
#undef func_80360EF8_Struct
#undef func_803626E0
#undef func_80362A54_Actor
#undef func_80362A54_Entry
#undef func_80362A54_Flags
#undef func_80362A54_Holder
#undef func_80362A54_Obj
#undef func_80362A54_Sub
#undef func_80362DF4
#define func_800058DC func_800058DC__func_80362A54_7e759958
#define func_80011380 func_80011380__func_80362A54_7e759958
#define func_80011590 func_80011590__func_80362A54_7e759958
#define func_8013A28C func_8013A28C__func_80362A54_7e759958
#define func_80224E00 func_80224E00__func_80362A54_7e759958
#define func_80225664 func_80225664__func_80362A54_7e759958
#define func_802256E4 func_802256E4__func_80362A54_7e759958
#define func_8035F544_Copy func_8035F544_Copy__func_80362A54_7e759958
#define func_80360EF8_Struct func_80360EF8_Struct__func_80362A54_7e759958
#define func_803626E0 func_803626E0__func_80362A54_7e759958
#define func_80362A54_Actor func_80362A54_Actor__func_80362A54_7e759958
#define func_80362A54_Entry func_80362A54_Entry__func_80362A54_7e759958
#define func_80362A54_Holder func_80362A54_Holder__func_80362A54_7e759958
#define func_80362A54_Obj func_80362A54_Obj__func_80362A54_7e759958
#define func_80362A54_Sub func_80362A54_Sub__func_80362A54_7e759958
#define func_80362DF4 func_80362DF4__func_80362A54_7e759958
#undef b
#undef func_800058DC
#undef func_80011380
#undef func_80011590
#undef func_8013A28C
#undef func_80224E00
#undef func_80225664
#undef func_802256E4
#undef func_8035F544_Copy
#undef func_80360EF8_Struct
#undef func_803626E0
#undef func_80362A54_Actor
#undef func_80362A54_Entry
#undef func_80362A54_Holder
#undef func_80362A54_Obj
#undef func_80362A54_Sub
#undef func_80362DF4
#define func_80011380 func_80011380__func_80362A54
#define func_80011590 func_80011590__func_80362A54
#define func_8013A28C func_8013A28C__func_80362A54
#define func_80224E00 func_80224E00__func_80362A54
#define func_80225664 func_80225664__func_80362A54
#define func_802256E4 func_802256E4__func_80362A54
#define func_80362DF4 func_80362DF4__func_80362A54
#undef func_80011380
#undef func_80011590
#undef func_8013A28C
#undef func_80224E00
#undef func_80225664
#undef func_802256E4
#undef func_80362DF4


/* context.h declares D_801BC03C / D_801BC3D8 as u8 arrays, so access
   their fields through offsets instead of a struct type. */

void func_80362DF4(s32 arg0, s32 arg1) {
    u8 *var_v1;
    u8 *var_v0;

    if (arg0 == *(s32 *) &D_801BBBF0[0xDC]) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 != *(s32 *) &D_801BBBF0[0xDC]) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    var_v1[0x392] = 0;
    if (var_v0[0x394] != 0) {
        if (arg0 == *(s32 *) &D_801BBBF0[0xDC]) {
            D_801BBBF0[0x1030] = 0;
        } else {
            D_801BBBF0[0x1030] = 1;
        }
        func_8022C0A0(arg0);
        if (var_v1[0x2D9] < 0xE) {
            var_v1[0x2D8] = 0;
        } else {
            var_v1[0x2D8] = 1;
        }
        var_v1[0x2DD] = 1;
        func_80231CEC(arg0);
        func_80360818(arg0, arg1);
    }
}

#define func_80363018 func_80363018__func_80362EC8
void func_80363018(void *arg0, s32 arg1);

typedef struct func_80362EC8_StructA {
    u8 pad0[0x2];
    u16 unk2;
} func_80362EC8_StructA;

typedef struct func_80362EC8_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    s32 unk5C;
    u8 pad2[0x68 - 0x60];
    func_80362EC8_StructA *unk68;
} func_80362EC8_Struct;

void func_80362EC8(func_80362EC8_Struct *arg0, s32 arg1) {
    s32 sp24;
    func_80362EC8_StructA *temp_a3;
    u8 *var_v0;
    s32 temp_v1;

    sp24 = arg0->unk5C;
    temp_a3 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (arg0->unk36 == 0x11D) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFFC) | 2;
        var_v0[0x32] = var_v0[0x32] & 0x1F;
        var_v0[0x32] = var_v0[0x32] & 0xF3;
        func_800058DC(arg0, func_80222708);
        return;
    }
    var_v0[0x328] = 0;
    var_v0[0x2E8] = 0;
    var_v0[0x2DE] = 0;
    *(f32 *)(var_v0 + 0x2EC) = 1.0f;
    func_803602D4((s32)arg0, arg1);
    temp_v1 = temp_a3->unk2;
    if (temp_v1 & 1) {
        var_v0[0x32] = var_v0[0x32] & 0xFFF3;
    } else if (temp_v1 & 8) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFF3) | 4;
    } else if (temp_v1 & 4) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFF3) | 8;
    } else {
        var_v0[0x32] = (var_v0[0x32] & 0xFF) | 0xC;
    }
    func_80011198((void *)arg1, sp24, arg0, (s32)temp_a3);
    func_800058DC(arg0, func_80363018);
}
#undef func_80363018

#define D_80386438 D_80386438__func_80363018
#define func_800058DC func_800058DC__func_80363018
#define func_80011140 func_80011140__func_80363018
#define func_802233B0 func_802233B0__func_80363018
#define func_8022397C func_8022397C__func_80363018
#define func_802256E4 func_802256E4__func_80363018
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_80363018
#define func_8035F544_Copy func_8035F544_Copy__func_80363018
#define func_80360EF8_Struct func_80360EF8_Struct__func_80363018
#define func_80363204 func_80363204__func_80363018
typedef struct func_8035F544_Copy { int a; int b; int c; } func_8035F544_Copy;
typedef struct func_8035CDA8_Obj { int a; } func_8035CDA8_Obj;
void func_800058DC(void *arg0, void *arg1);
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
extern s32 func_802233B0();
extern s32 func_8022397C();
typedef struct func_80360EF8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360EF8_Struct;
extern void func_802256E4(func_80360EF8_Struct *, s32, s32);
void func_80363204(void *arg0, s32 arg1);

typedef struct func_80363018_Struct4 {
    u8 b[4];
} func_80363018_Struct4;

extern func_80363018_Struct4 D_80386438;

void func_80363018(void *arg0, s32 arg1) {
    s32 sp44;
    u8 *t0;
    func_8035F544_Copy sp34;
    func_80363018_Struct4 sp30;
    u32 w;

    sp44 = *(s32 *)((u8 *)arg0 + 0x5C);
    if ((u8 *)arg0 == *(u8 **)(D_801BBBF0 + 0xDC)) {
        t0 = D_801BC03C;
    } else {
        t0 = D_801BC3D8;
    }
    sp30 = D_80386438;
    if (*(s16 *)(t0 + 2) <= 0 || ((*(u32 *)(t0 + 0x30) * 2) >> 30) != 0) {
        func_802233B0(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] >= 0xA && D_801BBBF0[0x1031] != 0xF) {
        func_8022310C(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] != 0xF) {
        if ((*(u16 *)(t0 + 0x30) & 7) == 5) {
            func_8022397C(arg0);
            return;
        }
        t0[0x32] = (t0[0x32] & 0xFFFC) | 1;
        t0[0x32] = (t0[0x32] & 0x1F) | 0x20;
        func_80224AC4(arg0, 0, arg1, &sp30);
        w = *(u32 *)(t0 + 0x30);
        {
            extern void func_802256E4();
            if (((w << 9) >> 30) == 3) {
                func_802256E4(&sp34, arg0, sp30.b[((w << 20) >> 30) ^ 1], &sp30);
            } else {
                func_802256E4(&sp34, arg0, sp30.b[(w << 20) >> 30], &sp30);
            }
        }
        if (func_80011140(arg1, sp44, sp34, 3) != 0) {
            func_800058DC(arg0, func_80363204);
        }
        t0[0x392] = 0;
    }
}
#undef D_80386438
#undef func_800058DC
#undef func_80011140
#undef func_802233B0
#undef func_8022397C
#undef func_802256E4
#undef func_8035CDA8_Obj
#undef func_8035F544_Copy
#undef func_80360EF8_Struct
#undef func_80363204



typedef struct func_80363204_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80363204_Obj;

typedef struct func_80363204_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x2C];
    u8 unk30[4];
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} func_80363204_Entry;

void func_80363204(void *arg0, s32 arg1) {
    s32 sp1C;
    func_80363204_Entry *var_v1;

    sp1C = ((func_80363204_Obj *) arg0)->unk5C;
    if (arg0 == *(void **) &D_801BBBF0[0xDC]) {
        var_v1 = (func_80363204_Entry *) D_801BC03C;
    } else {
        var_v1 = (func_80363204_Entry *) D_801BC3D8;
    }
    if ((var_v1->unk2 <= 0) || (((u32) (*(u32 *) var_v1->unk30 * 2) >> 0x1E) != 0)) {
        func_802233B0(arg0, arg1);
        return;
    }
    if (((s32) D_801BBBF0[0x1031] >= 0xA) && (D_801BBBF0[0x1031] != 0xF)) {
        func_8022310C(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] != 0xF) {
        func_80224AC4(arg0, 0);
        if ((*(u16 *) var_v1->unk30 & 7) == 5) {
            func_8022397C(arg0);
            return;
        }
        if (func_80010550(arg1, sp1C) != 0) {
            var_v1->unk30[2] = (u8) (var_v1->unk30[2] & 0xFF1F);
            func_800058DC(arg0, (void *) func_80222708);
        }
        var_v1->unk392 = 0;
    }
}

#define func_800058DC func_800058DC__func_80363340
#define func_801DB480 func_801DB480__func_80363340
#define func_802237B0 func_802237B0__func_80363340
#define func_802254F8 func_802254F8__func_80363340
#define func_80360020 func_80360020__func_80363340
#define func_80360020_Struct0 func_80360020_Struct0__func_80363340
#define func_80360020_Struct1 func_80360020_Struct1__func_80363340
#define func_80360400 func_80360400__func_80363340
#define func_80360588_Struct func_80360588_Struct__func_80363340
#define func_80361910 func_80361910__func_80363340
#define func_80361B50 func_80361B50__func_80363340
#define func_80361B50_Struct func_80361B50_Struct__func_80363340
#define func_80361B7C func_80361B7C__func_80363340
#define func_80361B7C_StructA func_80361B7C_StructA__func_80363340
#define func_80361B7C_StructB func_80361B7C_StructB__func_80363340
#define func_80361B7C_StructC func_80361B7C_StructC__func_80363340
#define func_80363904 func_80363904__func_80363340
#define func_80363904_Struct func_80363904_Struct__func_80363340
#define func_80374F04 func_80374F04__func_80363340
extern void func_800058DC();
extern void func_802237B0();
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
typedef struct func_80363904_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_80363904_Struct;
void func_80363904(func_80363904_Struct *arg0);


typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;

typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;

typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;

typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;

typedef struct func_80363340_StructState {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x10 - 4];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 1;
    u32 bits30 : 2;
    u32 pad30b : 6;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    func_80360588_Struct unk314;
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x375 - 0x32D];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x392 - 0x377];
    u8 unk392;
} func_80363340_StructState;

typedef struct func_80363340_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80363340_StructEffect;

typedef struct func_80363340_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80363340_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80363340_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80363340_StructEffect *unk1118;
} func_80363340_StructGlobals;

#define G ((func_80363340_StructGlobals *)D_801BBBF0)
extern s32 func_801DB480(void *, s32, f32, u8);
extern void func_802254F8(void *, s32, u8);
extern void func_80361910(void *, s32, void *, void *, void *);
extern void func_80374F04(void *, f32);

#undef G
#undef func_800058DC
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_80363904
#undef func_80363904_Struct
#undef func_80374F04
#define func_800058DC func_800058DC__func_80363340_426b73e0
#define func_801DB480 func_801DB480__func_80363340_426b73e0
#define func_802237B0 func_802237B0__func_80363340_426b73e0
#define func_802254F8 func_802254F8__func_80363340_426b73e0
#define func_80360020 func_80360020__func_80363340_426b73e0
#define func_80360020_Struct0 func_80360020_Struct0__func_80363340_426b73e0
#define func_80360020_Struct1 func_80360020_Struct1__func_80363340_426b73e0
#define func_80360400 func_80360400__func_80363340_426b73e0
#define func_80360588_Struct func_80360588_Struct__func_80363340_426b73e0
#define func_80361910 func_80361910__func_80363340_426b73e0
#define func_80361B50 func_80361B50__func_80363340_426b73e0
#define func_80361B50_Struct func_80361B50_Struct__func_80363340_426b73e0
#define func_80361B7C func_80361B7C__func_80363340_426b73e0
#define func_80361B7C_StructA func_80361B7C_StructA__func_80363340_426b73e0
#define func_80361B7C_StructB func_80361B7C_StructB__func_80363340_426b73e0
#define func_80361B7C_StructC func_80361B7C_StructC__func_80363340_426b73e0
#define func_80363340_StructActor func_80363340_StructActor__func_80363340_426b73e0
#define func_80363340_StructEffect func_80363340_StructEffect__func_80363340_426b73e0
#define func_80363340_StructFlags func_80363340_StructFlags__func_80363340_426b73e0
#define func_80363340_StructGlobals func_80363340_StructGlobals__func_80363340_426b73e0
#define func_80363340_StructState func_80363340_StructState__func_80363340_426b73e0
#define func_80363340_StructSub func_80363340_StructSub__func_80363340_426b73e0
#define func_80363340_StructValue func_80363340_StructValue__func_80363340_426b73e0
#define func_80363904 func_80363904__func_80363340_426b73e0
#define func_80363904_Struct func_80363904_Struct__func_80363340_426b73e0
#define func_80374F04 func_80374F04__func_80363340_426b73e0
extern void func_800058DC();
extern s32 func_801DB480(void *, s32, f32, u8);
extern void func_802237B0();
extern void func_802254F8(void *, s32, u8);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
extern void func_80361910(void *, s32, void *, void *, void *);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
typedef struct func_80363340_StructFlags {
    u8 pad0[2];
    u16 unk2;
} func_80363340_StructFlags;
typedef struct func_80363340_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_80363340_StructValue;
typedef struct func_80363340_StructSub {
    u8 pad0[0x1C];
    func_80363340_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80363340_StructSub;
typedef struct func_80363340_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    func_80363340_StructSub *unk5C;
    u8 pad60[8];
    func_80363340_StructFlags *unk68;
} func_80363340_StructActor;
typedef struct func_80363340_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} func_80363340_StructEffect;
typedef struct func_80363340_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80363340_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80363340_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    func_80363340_StructEffect *unk1118;
} func_80363340_StructGlobals;
typedef struct func_80363904_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_80363904_Struct;
void func_80363904(func_80363904_Struct *arg0);

extern void func_80374F04(void *, f32);

typedef struct func_80363340_StructState {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x10 - 4];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 1;
    u32 bits30 : 2;
    u32 pad30b : 6;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    func_80360588_Struct unk314;
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x375 - 0x32D];
    u8 unk375;
    u8 unk376;
    u8 pad377[0x392 - 0x377];
    u8 unk392;
} func_80363340_StructState;

#define G ((func_80363340_StructGlobals *)D_801BBBF0)

void func_80363340(func_80363340_StructActor *arg0, s32 arg1) {
    func_80363340_StructFlags *flags;
    func_80363340_StructActor *other;
    func_80363340_StructSub *sub;
    s32 power;
    s32 power2;
    func_80363340_StructState *opponent;
    func_80363340_StructValue *value;
    s32 hit;
    f32 speed;
    s32 mode;
    func_80363340_StructState *state;
    func_80363340_StructValue *entry;

    flags = arg0->unk68;
    if (arg0 == G->unkDC) {
        other = G->unkEC;
    } else {
        other = G->unkDC;
    }
    sub = arg0->unk5C;
    entry = &sub->unk1C;
    if (arg0 == G->unkDC) {
        state = (func_80363340_StructState *)D_801BC03C;
    } else {
        state = (func_80363340_StructState *)D_801BC3D8;
    }
    if (arg0 != G->unkDC) {
        opponent = (func_80363340_StructState *)D_801BC03C;
    } else {
        opponent = (func_80363340_StructState *)D_801BC3D8;
    }
    if (arg0 == G->unkDC) {
        G->unk1030 = 0;
    } else {
        G->unk1030 = 1;
    }
    value = func_8035FFA8(state);
    if (G->unk1B != 0 && !(flags->unk2 & 0x8000) && arg0->unk36 != 0x11D && G->unk1118 == NULL && entry->unk4 == 1 && state->unk300 >= 100) {
        func_80374F04(arg0, 1.0f);
        if (G->unk1118 != NULL) {
            G->unk1118->unk5C = (u32)((f32)(u32)value->unk6 * entry->unk8 + 5.0f);
        }
    } else {
        func_802237B0(arg0, 1);
    }
    func_80361910(arg0, arg1, value, state, opponent);
    if (state->unk2E8 >= 2 && state->unk32C == 0) {
        state->unk32C = 1;
        func_80361B50((s32)arg0, arg1, (func_80361B50_Struct *)state);
        power = (u8)(u32)(D_8036153C(arg0) * 7.0f);
        func_802254F8(arg0, 5, power);
        func_8035FEC0((s32)arg0);
        opponent->unk320 = D_80360588((s32)arg0, arg1);
        if (opponent->unk2D8 == 13 && opponent->unk2DB != 0) {
            func_803673B4(arg0, arg1, 10);
        } else {
            func_800058DC(other, func_80364D2C);
        }
    }
    func_80360400(&state->unk314, (s32)arg0, arg1);
    if (state->unk2D9 < 14) {
        speed = state->unk18;
    } else {
        speed = state->unk1C;
    }
    if ((f64)speed == 0.0) {
        speed = state->unk10;
    }
    hit = func_801DB480(arg0, arg1, speed, state->mode == 3 ? 1 : 0);
    if (hit != 0) {
        if (state->unk2E8 >= 2) {
            func_80361B50((s32)arg0, arg1, (func_80361B50_Struct *)state);
            D_8013AE20(arg0, arg1, 0);
            power2 = (u8)(u32)(D_8036153C(arg0) * 7.0f);
            func_802254F8(arg0, 5, power2);
            func_80361B7C((func_80361B7C_StructA *)opponent, (func_80361B7C_StructB *)sub, (func_80361B7C_StructC *)value);
            if (opponent->bits30 != 0 || opponent->unk2 <= 0 || state->unk375 >= state->unk376) {
                func_800058DC(arg0, func_803622EC);
            } else {
                func_80363904((func_80363904_Struct *)arg0);
            }
        } else {
            func_80360020((func_80360020_Struct0 *)arg0, (func_80360020_Struct1 *)state);
            mode = 2;
            sub->unk80 = mode;
            sub->unk7C = *(s32 *)((u8 *)value + 0x18);
            sub->unk84 = mode;
            if (opponent->bits30 != 0 || opponent->unk2 <= 0 || state->unk375 >= state->unk376) {
                func_800058DC(arg0, func_803622EC);
            } else {
                func_80363904((func_80363904_Struct *)arg0);
            }
        }
    }
    state->unk392 = 4;
}
#undef G
#undef func_800058DC
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_80363340_StructActor
#undef func_80363340_StructEffect
#undef func_80363340_StructFlags
#undef func_80363340_StructGlobals
#undef func_80363340_StructState
#undef func_80363340_StructSub
#undef func_80363340_StructValue
#undef func_80363904
#undef func_80363904_Struct
#undef func_80374F04
#define G ((func_80363340_StructGlobals *)D_801BBBF0)
#define func_800058DC func_800058DC__func_80363340
#define func_801DB480 func_801DB480__func_80363340
#define func_802237B0 func_802237B0__func_80363340
#define func_802254F8 func_802254F8__func_80363340
#define func_80360020 func_80360020__func_80363340
#define func_80360020_Struct0 func_80360020_Struct0__func_80363340
#define func_80360020_Struct1 func_80360020_Struct1__func_80363340
#define func_80360400 func_80360400__func_80363340
#define func_80360588_Struct func_80360588_Struct__func_80363340
#define func_80361910 func_80361910__func_80363340
#define func_80361B50 func_80361B50__func_80363340
#define func_80361B50_Struct func_80361B50_Struct__func_80363340
#define func_80361B7C func_80361B7C__func_80363340
#define func_80361B7C_StructA func_80361B7C_StructA__func_80363340
#define func_80361B7C_StructB func_80361B7C_StructB__func_80363340
#define func_80361B7C_StructC func_80361B7C_StructC__func_80363340
#define func_80363904 func_80363904__func_80363340
#define func_80363904_Struct func_80363904_Struct__func_80363340
#define func_80374F04 func_80374F04__func_80363340
#undef G
#undef func_800058DC
#undef func_801DB480
#undef func_802237B0
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80361910
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_80363904
#undef func_80363904_Struct
#undef func_80374F04

#define func_80363D5C func_80363D5C__func_80363904

typedef struct func_80363904_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_80363904_Struct;

extern void func_80363D5C();

void func_80363904(func_80363904_Struct *arg0) {
    u8 *var_a1;
    u8 *var_v1;
    u8 *temp_a2;

    temp_a2 = arg0->unk5C;
    if ((s32) arg0 == D_801BBCCC) {
        var_a1 = D_801BC03C;
    } else {
        var_a1 = D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if ((temp_a2[0x84] == 2) && (var_a1[0x375] == 0) && ((var_v1[0x2D8] == 0xF) || (var_v1[0x2D8] == 0) || (var_v1[0x2D8] == 1))) {
        func_800058DC(arg0, func_803639F0);
        return;
    }
    if ((var_a1[0x2D9] != 6) && (var_a1[0x2D9] != 7) && (var_a1[0x2D9] != 0x20) && (var_a1[0x2D9] != 0x21)) {
        func_800058DC(arg0, func_80363D5C);
        return;
    }
    func_800058DC(arg0, func_803639F0);
}
#undef func_80363D5C

#define func_800058DC func_800058DC__func_803639F0
#define func_801DB6B8 func_801DB6B8__func_803639F0
#define func_802254F8 func_802254F8__func_803639F0
#define func_80360020 func_80360020__func_803639F0
#define func_80360020_Struct0 func_80360020_Struct0__func_803639F0
#define func_80360020_Struct1 func_80360020_Struct1__func_803639F0
#define func_80360400 func_80360400__func_803639F0
#define func_80360588_Struct func_80360588_Struct__func_803639F0
#define func_80360AA8_Struct func_80360AA8_Struct__func_803639F0
#define func_80361B50 func_80361B50__func_803639F0
#define func_80361B50_Struct func_80361B50_Struct__func_803639F0
#define func_80361B7C func_80361B7C__func_803639F0
#define func_80361B7C_StructA func_80361B7C_StructA__func_803639F0
#define func_80361B7C_StructB func_80361B7C_StructB__func_803639F0
#define func_80361B7C_StructC func_80361B7C_StructC__func_803639F0
#define func_8036265C func_8036265C__func_803639F0
#define func_8036265C_Arg func_8036265C_Arg__func_803639F0
#define func_8036265C_Inner func_8036265C_Inner__func_803639F0
#define func_80363D5C_StructS func_80363D5C_StructS__func_803639F0
extern void func_802254F8(void *, s32, u8);
extern void func_800058DC();
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80360AA8_Struct {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
    u8 pad3[0x2F9 - 0x34];
    u8 unk2F9;
    u8 pad2[0x392 - 0x2FA];
    u8 unk392;
} func_80360AA8_Struct;
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);
typedef struct func_80363D5C_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80363D5C_StructS;


typedef struct func_803639F0_StructField {
    s32 unk1C;
    u16 unk20;
} func_803639F0_StructField;

typedef struct func_803639F0_Struct34 {
    u8 pad0[0x1C];
    func_803639F0_StructField field;
    u8 pad24[0x84 - 0x24];
    u8 unk84;
} func_803639F0_Struct34;

typedef struct func_803639F0_StructGlobals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xEC - 0xE0];
    s32 unkEC;
} func_803639F0_StructGlobals;
extern s32 func_801DB6B8(void *, s32, s32);

#undef func_800058DC
#undef func_801DB6B8
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#undef func_80363D5C_StructS
#define func_800058DC func_800058DC__func_803639F0_720867bc
#define func_801DB6B8 func_801DB6B8__func_803639F0_720867bc
#define func_802254F8 func_802254F8__func_803639F0_720867bc
#define func_80360020 func_80360020__func_803639F0_720867bc
#define func_80360020_Struct0 func_80360020_Struct0__func_803639F0_720867bc
#define func_80360020_Struct1 func_80360020_Struct1__func_803639F0_720867bc
#define func_80360400 func_80360400__func_803639F0_720867bc
#define func_80360588_Struct func_80360588_Struct__func_803639F0_720867bc
#define func_80361B50 func_80361B50__func_803639F0_720867bc
#define func_80361B50_Struct func_80361B50_Struct__func_803639F0_720867bc
#define func_80361B7C func_80361B7C__func_803639F0_720867bc
#define func_80361B7C_StructA func_80361B7C_StructA__func_803639F0_720867bc
#define func_80361B7C_StructB func_80361B7C_StructB__func_803639F0_720867bc
#define func_80361B7C_StructC func_80361B7C_StructC__func_803639F0_720867bc
#define func_8036265C func_8036265C__func_803639F0_720867bc
#define func_8036265C_Arg func_8036265C_Arg__func_803639F0_720867bc
#define func_8036265C_Inner func_8036265C_Inner__func_803639F0_720867bc
#define func_803639F0_Struct34 func_803639F0_Struct34__func_803639F0_720867bc
#define func_803639F0_StructField func_803639F0_StructField__func_803639F0_720867bc
#define func_803639F0_StructGlobals func_803639F0_StructGlobals__func_803639F0_720867bc
#define func_80363D5C_StructS func_80363D5C_StructS__func_803639F0_720867bc
extern void func_800058DC();
extern s32 func_801DB6B8(void *, s32, s32);
extern void func_802254F8(void *, s32, u8);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
typedef struct func_8036265C_Inner { char pad[0x7C]; char *unk7C; } func_8036265C_Inner;
typedef struct func_8036265C_Arg { char pad[0x5C]; func_8036265C_Inner *unk5C; } func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);
typedef struct func_80363D5C_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80363D5C_StructS;


typedef struct func_803639F0_StructField {
    s32 unk1C;
    u16 unk20;
} func_803639F0_StructField;

typedef struct func_803639F0_Struct34 {
    u8 pad0[0x1C];
    func_803639F0_StructField field;
    u8 pad24[0x84 - 0x24];
    u8 unk84;
} func_803639F0_Struct34;

typedef struct func_803639F0_StructGlobals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xEC - 0xE0];
    s32 unkEC;
} func_803639F0_StructGlobals;

typedef struct func_803639F0_StructBits {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
} func_803639F0_StructBits;

void func_803639F0(u8 *arg0, s32 arg1) {
    func_803639F0_Struct34 *sp34;
    u8 *s1;
    func_80363D5C_StructS *sp2C;
    u8 *sp28;
    s8 ret_v;
    u8 *a3;
    s32 first;

    sp34 = *(func_803639F0_Struct34 **)(arg0 + 0x5C);
    if ((s32)arg0 == ((func_803639F0_StructGlobals *)D_801BBBF0)->unkDC) {
        s1 = D_801BC03C;
    } else {
        s1 = D_801BC3D8;
    }
    if ((s32)arg0 != ((func_803639F0_StructGlobals *)D_801BBBF0)->unkDC) {
        sp2C = (func_80363D5C_StructS *) D_801BC03C;
    } else {
        sp2C = (func_80363D5C_StructS *) D_801BC3D8;
    }
    sp28 = func_8035FFA8(s1);
    if (sp34->unk84 == 2) {
        func_803639F0_StructField *field = &sp34->field;
        if (s1[0x2E8] >= 2 && s1[0x32C] == 0) {
            s1[0x32C] = 1;
            func_80361B50((s32)arg0, arg1, (void *)s1);
            func_802254F8(arg0, 5, (u8)(u32)(D_8036153C(arg0) * 7.0f));
            D_8013AE20(arg0, arg1, 0);
            func_8035FEC0((s32)arg0);
            ret_v = D_80360588((s32)arg0, arg1);
            sp2C->unk320 = ret_v;
            if (sp2C->unk2D8 == 0xD && sp2C->unk2DB != 0) {
                func_803673B4(arg0, arg1, 0xA);
            } else {
                first = ((func_803639F0_StructGlobals *)D_801BBBF0)->unkDC;
                if ((s32)arg0 == first) {
                    a3 = (u8 *)((func_803639F0_StructGlobals *)D_801BBBF0)->unkEC;
                } else {
                    a3 = (u8 *)first;
                }
                func_80367288(arg0, arg1, 0xF, a3);
                func_800058DC(a3, (void *)func_80364D2C);
            }
            func_80361B7C((void *)sp2C, (void *)sp34, (void *)sp28);
        } else {
            if (field->unk1C == **(s32 **)(sp28 + 0x18) && field->unk20 == 2) {
                sp34->unk84 = 2;
                func_80361B50((s32)arg0, arg1, (void *)s1);
                D_8013AE20(arg0, arg1, 0);
                func_80360020((void *)arg0, (void *)s1);
                *(f32 *)(s1 + 0x2F4) = 0.0f;
            }
        }
        func_80360400((void *)(s1 + 0x314), (s32)arg0, arg1);
    }
    if (func_801DB6B8(arg0, arg1, 1)) {
        if (sp34->unk84 == 2) {
            s1[0x394] = 1;
        }
        if (sp34->unk84 & sp28[2]) {
            ((func_803639F0_StructBits *)s1)->f = ((func_803639F0_StructBits *)s1)->f ^ 1;
        }
        if (sp2C->unk2 <= 0 || sp2C->f30 != 0) {
            func_800058DC(arg0, (void *)func_8036265C);
        } else {
            func_800058DC(arg0, (void *)func_80363FFC);
        }
    }
    s1[0x392] = 4;
}
#undef func_800058DC
#undef func_801DB6B8
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#undef func_803639F0_Struct34
#undef func_803639F0_StructField
#undef func_803639F0_StructGlobals
#undef func_80363D5C_StructS
#define func_800058DC func_800058DC__func_803639F0
#define func_801DB6B8 func_801DB6B8__func_803639F0
#define func_802254F8 func_802254F8__func_803639F0
#define func_80360020 func_80360020__func_803639F0
#define func_80360020_Struct0 func_80360020_Struct0__func_803639F0
#define func_80360020_Struct1 func_80360020_Struct1__func_803639F0
#define func_80360400 func_80360400__func_803639F0
#define func_80360588_Struct func_80360588_Struct__func_803639F0
#define func_80361B50 func_80361B50__func_803639F0
#define func_80361B50_Struct func_80361B50_Struct__func_803639F0
#define func_80361B7C func_80361B7C__func_803639F0
#define func_80361B7C_StructA func_80361B7C_StructA__func_803639F0
#define func_80361B7C_StructB func_80361B7C_StructB__func_803639F0
#define func_80361B7C_StructC func_80361B7C_StructC__func_803639F0
#define func_8036265C func_8036265C__func_803639F0
#define func_8036265C_Arg func_8036265C_Arg__func_803639F0
#define func_8036265C_Inner func_8036265C_Inner__func_803639F0
#define func_80363D5C_StructS func_80363D5C_StructS__func_803639F0
#undef func_800058DC
#undef func_801DB6B8
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80360AA8_Struct
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner
#undef func_80363D5C_StructS

#define func_8035FEC0 func_8035FEC0__func_80363D5C
#define func_80360020 func_80360020__func_80363D5C
#define func_80361B50 func_80361B50__func_80363D5C
#define func_80361B7C func_80361B7C__func_80363D5C
#define func_80363FFC func_80363FFC__func_80363D5C
void func_8035FEC0(s32 arg0);
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);
void func_80363FFC(s32 arg0, s32 arg1);

typedef struct func_80363D5C_StructA {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_80363D5C_StructA;
typedef struct func_80363D5C_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80363D5C_StructS;

#undef func_8035FEC0
#undef func_80360020
#undef func_80361B50
#undef func_80361B7C
#undef func_80363FFC
#define func_800058DC func_800058DC__func_80363D5C_72eb4e91
#define func_802254F8 func_802254F8__func_80363D5C_72eb4e91
#define func_80360020 func_80360020__func_80363D5C_72eb4e91
#define func_80360020_Struct0 func_80360020_Struct0__func_80363D5C_72eb4e91
#define func_80360020_Struct1 func_80360020_Struct1__func_80363D5C_72eb4e91
#define func_80360400 func_80360400__func_80363D5C_72eb4e91
#define func_80360588_Struct func_80360588_Struct__func_80363D5C_72eb4e91
#define func_80361B50 func_80361B50__func_80363D5C_72eb4e91
#define func_80361B50_Struct func_80361B50_Struct__func_80363D5C_72eb4e91
#define func_80361B7C func_80361B7C__func_80363D5C_72eb4e91
#define func_80361B7C_StructA func_80361B7C_StructA__func_80363D5C_72eb4e91
#define func_80361B7C_StructB func_80361B7C_StructB__func_80363D5C_72eb4e91
#define func_80361B7C_StructC func_80361B7C_StructC__func_80363D5C_72eb4e91
#define func_80363D5C_StructA func_80363D5C_StructA__func_80363D5C_72eb4e91
#define func_80363D5C_StructS func_80363D5C_StructS__func_80363D5C_72eb4e91
extern void func_800058DC();
extern void func_802254F8(void *, s32, u8);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
typedef struct func_80360588_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80360588_Struct;
void func_80360400(struct func_80360588_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
typedef struct func_80361B7C_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} func_80361B7C_StructA;
typedef struct func_80361B7C_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} func_80361B7C_StructB;
typedef struct func_80361B7C_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} func_80361B7C_StructC;

void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
void func_80361B7C(func_80361B7C_StructA *arg0, func_80361B7C_StructB *arg1, func_80361B7C_StructC *arg2);

typedef struct func_80363D5C_StructA {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_80363D5C_StructA;
typedef struct func_80363D5C_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} func_80363D5C_StructS;

void func_80363D5C(func_80363D5C_StructA *arg0, s32 arg1) {
    u8 *sp34;
    func_80363D5C_StructS *s1;
    func_80363D5C_StructS *sp2C;
    u8 level;
    void *sp20;
    void *a3;

    sp34 = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        s1 = (void *)D_801BC03C;
    } else {
        s1 = (void *)D_801BC3D8;
    }
    if (arg0 != (void *)D_801BBCCC) {
        sp2C = (void *)D_801BC03C;
    } else {
        sp2C = (void *)D_801BC3D8;
    }
    if (sp34[0x84] == 2) {
        if (s1->unk2E8 >= 2 && s1->unk32C == 0) {
            s1->unk32C = 1;
            level = (u8)(u32)(D_8036153C(arg0) * 7.0f);
            func_802254F8(arg0, 5, level);
            func_8035FEC0((s32)arg0);
            sp2C->unk320 = D_80360588((s32)arg0, arg1);
            if (sp2C->unk2D8 == 0xD && sp2C->unk2DB != 0) {
                func_803673B4(arg0, arg1, 0xA);
            } else {
                if ((void *)arg0 == *(void **)(D_801BBBF0 + 0xDC)) {
                    a3 = *(void **)(D_801BBBF0 + 0xEC);
                } else {
                    a3 = *(void **)(D_801BBBF0 + 0xDC);
                }
                sp20 = a3;
                func_80367288(arg0, arg1, 0xF, a3);
                func_800058DC(sp20, func_80364D2C);
            }
            func_80361B7C((void *)sp2C, (void *)sp34, func_8035FFA8(s1));
            if (sp2C->unk2 <= 0 || sp2C->f30 != 0) {
                func_800058DC(arg0, func_803622EC);
            }
        } else {
            sp34[0x84] = 2;
            func_80360020((void *)arg0, (void *)s1);
            s1->unk2F4 = 0.0f;
        }
        func_80361B50((s32)arg0, arg1, (void *)s1);
        D_8013AE20(arg0, arg1, 0);
        func_80360400((void *)s1->unk314, (s32)arg0, arg1);
    }
    s1->unk392 = 4;
    func_800058DC(arg0, func_80363FFC);
}
#undef func_800058DC
#undef func_802254F8
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80360400
#undef func_80360588_Struct
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_80361B7C
#undef func_80361B7C_StructA
#undef func_80361B7C_StructB
#undef func_80361B7C_StructC
#undef func_80363D5C_StructA
#undef func_80363D5C_StructS
#define func_8035FEC0 func_8035FEC0__func_80363D5C
#define func_80360020 func_80360020__func_80363D5C
#define func_80361B50 func_80361B50__func_80363D5C
#define func_80361B7C func_80361B7C__func_80363D5C
#define func_80363FFC func_80363FFC__func_80363D5C
#undef func_8035FEC0
#undef func_80360020
#undef func_80361B50
#undef func_80361B7C
#undef func_80363FFC



void func_80363FFC(s32 arg0, s32 arg1) {
    func_800058DC(arg0, func_80364024);
}

#define func_800058DC func_800058DC__func_80364024
#define func_8013D09C func_8013D09C__func_80364024
#define func_80236744 func_80236744__func_80364024
#define func_8036265C func_8036265C__func_80364024
#define func_80364174 func_80364174__func_80364024
extern void func_8013D09C();
extern void func_80236744();
void func_800058DC(void *arg0, void *arg1);
void func_8036265C();
void func_80364174();
typedef struct func_80364024_Bits {
    u32 b31 : 1;
    u32 rest : 31;
} func_80364024_Bits;

void func_80364024(s32 arg0, s32 arg1) {
    u8 *a1;
    u8 *v0;

    if (arg0 == D_801BBCCC) {
        a1 = D_801BC03C;
    } else {
        a1 = D_801BC3D8;
    }
    if (*(s16 *)((v0 = (arg0 != D_801BBCCC) ? D_801BC03C : D_801BC3D8) + 2) <= 0 || ((*(u32 *)(v0 + 0x30) << 1) >> 30) != 0 || a1[0x375] >= a1[0x376]) {
        func_800058DC((void *)arg0, (void *)func_8036265C);
        return;
    }
    if (a1[0x375] != 0 || (v0[0x2D8] != 0xF && v0[0x2D8] != 0 && v0[0x2D8] != 1) || (v0[0x30] & 1) != 1) {
        if (a1[0x2D8] == 9) {
            a1[0x31] = (a1[0x31] & 0xFFF8) | 2;
            ((func_80364024_Bits *)(v0 + 0x30))->b31 = 1;
            func_80236744(arg0, a1);
            func_800058DC((void *)arg0, (void *)func_80364174);
            return;
        }
        func_8013D09C(a1);
        {
            extern void func_8022C0A0();
            func_8022C0A0();
        }
        func_80360818(arg0, arg1);
    }
}
#undef func_800058DC
#undef func_8013D09C
#undef func_80236744
#undef func_8036265C
#undef func_80364174

#define func_800058DC func_800058DC__func_80364174
#define func_8013D09C func_8013D09C__func_80364174
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_80364174
#define func_8035F544_Copy func_8035F544_Copy__func_80364174
#define func_80360020 func_80360020__func_80364174
#define func_80360020_Struct0 func_80360020_Struct0__func_80364174
#define func_80360020_Struct1 func_80360020_Struct1__func_80364174
#define func_80361B50 func_80361B50__func_80364174
#define func_80361B50_Struct func_80361B50_Struct__func_80364174
#define func_8036265C func_8036265C__func_80364174
#define func_8036265C_Arg func_8036265C_Arg__func_80364174
#define func_8036265C_Inner func_8036265C_Inner__func_80364174
typedef struct func_8035F544_Copy { s32 a; s32 b; s32 c; } func_8035F544_Copy;
typedef struct func_8035CDA8_Obj { s32 a; } func_8035CDA8_Obj;
void func_800058DC(void *arg0, void *arg1);
typedef struct func_80360020_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} func_80360020_Struct0;
typedef struct func_80360020_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} func_80360020_Struct1;
void func_80360020(func_80360020_Struct0 *arg0, func_80360020_Struct1 *arg1);
typedef struct func_80361B50_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} func_80361B50_Struct;
void func_80361B50(s32 arg0, s32 arg1, func_80361B50_Struct *arg2);
typedef struct func_8036265C_Inner {
    u8 pad[0x7C];
    u8 *unk7C;
} func_8036265C_Inner;
typedef struct func_8036265C_Arg {
    u8 pad[0x5C];
    func_8036265C_Inner *unk5C;
} func_8036265C_Arg;
void func_8036265C(func_8036265C_Arg *arg0, s32 arg1);


typedef struct func_80364174_StructInner {
    u8 pad0[0x80];
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} func_80364174_StructInner;
typedef struct func_80364174_StructArg {
    u8 pad0[0x5C];
    func_80364174_StructInner *unk5C;
} func_80364174_StructArg;
typedef struct func_80364174_StructA {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x2D8 - 0x32];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2F4 - 0x2DC];
    f32 unk2F4;
    u8 pad2F8[0x375 - 0x2F8];
    u8 unk375;
    u8 unk376;
} func_80364174_StructA;
extern void func_8013D09C();

void func_80364174(func_80364174_StructArg *arg0, s32 arg1) {
    func_80364174_StructA *a;
    func_80364174_StructA *b;
    func_80364174_StructInner *sp24;

    if ((void *)arg0 == ((void **)(D_801BBBF0 + 0xDC))[0]) {
        a =(func_80364174_StructA *)D_801BC03C;
    } else {
        a = (func_80364174_StructA *)D_801BC3D8;
    }
    if ((void *)arg0 != ((void **)(D_801BBBF0 + 0xDC))[0]) {
        b = (func_80364174_StructA *)D_801BC03C;
    } else {
        b = (func_80364174_StructA *)D_801BC3D8;
    }
    sp24 = arg0->unk5C;
    if (!(a->unk30 & 7) && (((u8 *)a)[0x30] & 1)) {
        if (a->unk375 < a->unk376) {
            ((u8 *)a)[0x31] = ((u8 *)a)[0x31] & 0xFF7F;
            func_8013D09C(a);
            {
extern void func_8022C0A0();
                func_8022C0A0();
            }
            func_80360818((s32)arg0, arg1);
            return;
        }
        if (sp24->unk84 == 2) {
            func_80361B50((s32)arg0, arg1, (void *)a);
            {
extern void func_8013AE20();
                func_8013AE20(arg0, arg1, 0);
            }
            func_80360020((void *)arg0, (void *)a);
            a->unk2F4 = 0.0f;
        } else if (b->unk2D8 != 0xD || b->unk2DB == 0) {
            void *v;
            if ((void *)arg0 == ((void **)(D_801BBBF0 + 0xDC))[0]) {
                v = ((void **)(D_801BBBF0 + 0xEC))[0];
            } else {
                v = ((void **)(D_801BBBF0 + 0xDC))[0];
            }
            func_800058DC(v, func_80364D2C);
        }
        if (sp24->unk80 == 2) {
            func_80361B50((s32)arg0, arg1, (void *)a);
            func_800058DC(arg0, func_803622EC);
            return;
        }
        func_800058DC(arg0, func_8036265C);
    }
}
#undef func_800058DC
#undef func_8013D09C
#undef func_8035CDA8_Obj
#undef func_8035F544_Copy
#undef func_80360020
#undef func_80360020_Struct0
#undef func_80360020_Struct1
#undef func_80361B50
#undef func_80361B50_Struct
#undef func_8036265C
#undef func_8036265C_Arg
#undef func_8036265C_Inner

#pragma GLOBAL_ASM("asm/nonmatchings/file057/8035EF60/_pad_16.s")

/* hh-owned-pool func_803605E4 8038A6C0 8038A6E0 */


static const unsigned char rodata_8035EF60_8038A280[] = {
    0xC2, 0xC7, 0xB7, 0xE2, 0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xF3, 0x20, 0x25,
    0x64, 0x20, 0xA4, 0xAC, 0xB8, 0xAB, 0xA4, 0xC4, 0xA4, 0xAB, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB,
    0xA4, 0xF3, 0xA1, 0xA3, 0xC2, 0xE5, 0xA4, 0xEA, 0xA4, 0xCB, 0x20, 0x50, 0x55, 0x5F, 0x55, 0x50,
    0x5F, 0x52, 0x5F, 0x53, 0x54, 0x52, 0x41, 0x49, 0x47, 0x48, 0x54, 0x20, 0xA4, 0xF2, 0xBB, 0xC8,
    0xA4, 0xA4, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0xC8, 0xCF, 0xB0, 0xCF, 0xB3, 0xB0, 0x0A, 0x00,
    0xB1, 0xF3, 0xB5, 0xF7, 0xCE, 0xA5, 0x20, 0xC8, 0xCF, 0xB0, 0xCF, 0xC6, 0xE2, 0x0A, 0x00, 0x00,
    0xB6, 0xE1, 0xB5, 0xF7, 0xCE, 0xA5, 0x20, 0xC8, 0xCF, 0xB0, 0xCF, 0xC6, 0xE2, 0x0A, 0x00, 0x00,
    0xB6, 0xE1, 0xC0, 0xDC, 0xB5, 0xF7, 0xCE, 0xA5, 0x20, 0xC8, 0xCF, 0xB0, 0xCF, 0xC6, 0xE2, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xB9, 0xB6, 0xB7, 0xE2, 0xC5, 0xF6, 0xA4, 0xEA, 0xA4, 0xCF, 0x00, 0x00,
    0xBA, 0xB8, 0xCF, 0xD3, 0x0A, 0x00, 0x00, 0x00, 0xB1, 0xA6, 0xCF, 0xD3, 0x0A, 0x00, 0x00, 0x00,
    0xCE, 0xBE, 0xC2, 0xAD, 0x0A, 0x00, 0x00, 0x00, 0xBA, 0xB8, 0xC2, 0xAD, 0x0A, 0x00, 0x00, 0x00,
    0xB1, 0xA6, 0xC2, 0xAD, 0x0A, 0x00, 0x00, 0x00, 0xC2, 0xCE, 0x0A, 0x00, 0xBF, 0xAC, 0xC8, 0xF8,
    0x0A, 0x00, 0x00, 0x00, 0xC6, 0xAC, 0x0A, 0x00, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x20, 0xB5, 0xBB,
    0xC8, 0xD6, 0xB9, 0xE6, 0x20, 0x25, 0x64, 0x20, 0x20, 0xA5, 0xDF, 0xA1, 0xA6, 0xA5, 0xB4, 0xA5,
    0xA2, 0xBA, 0xAB, 0xC3, 0xEE, 0xB7, 0xC1, 0xC2, 0xD6, 0xA4, 0xC7, 0xA4, 0xCF, 0x20, 0xC0, 0xEC,
    0xCD, 0xD1, 0xA4, 0xCE, 0xBF, 0xAC, 0xC8, 0xF8, 0xB9, 0xB6, 0xB7, 0xE2, 0xA4, 0xB7, 0xA4, 0xAB,
    0xBB, 0xC8, 0xA4, 0xA8, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x45, 0x72, 0x72, 0x6F,
    0x72, 0x20, 0x4B, 0x49, 0x5F, 0x54, 0x41, 0x49, 0x4C, 0x5F, 0x4B, 0x49, 0x43, 0x4B, 0x32, 0xA4,
    0xCE, 0xBF, 0xAC, 0xC8, 0xF8, 0xB9, 0xB6, 0xB7, 0xE2, 0xA4, 0xCF, 0xA5, 0xDF, 0xA1, 0xA6, 0xA5,
    0xB4, 0xA5, 0xA2, 0xBA, 0xAB, 0xC3, 0xEE, 0xB7, 0xC1, 0xC2, 0xD6, 0xB0, 0xCA, 0xB3, 0xB0, 0xA4,
    0xCF, 0xBB, 0xC8, 0xA4, 0xA8, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x45, 0x72, 0x72, 0x6F, 0x72, 0x20, 0x4B, 0x49, 0x5F, 0x54, 0x41, 0x49, 0x4C, 0x5F, 0x4B, 0x49,
    0x43, 0x4B, 0xA4, 0xCE, 0xBF, 0xAC, 0xC8, 0xF8, 0xB9, 0xB6, 0xB7, 0xE2, 0xA4, 0xCF, 0xBF, 0xAC,
    0xC8, 0xF8, 0xA4, 0xAC, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xC8, 0xBB, 0xC8, 0xA4, 0xA8, 0xA4, 0xDE,
    0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x00, 0xC1, 0xEA, 0xBC, 0xEA, 0xA4, 0xAC, 0xC0, 0xE8,
    0xC0, 0xA9, 0xB9, 0xB6, 0xB7, 0xE2, 0x6F, 0x72, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xC3, 0xA5, 0xC8,
    0xA4, 0xCE, 0xBB, 0xFE, 0xA1, 0xA6, 0xC1, 0xEA, 0xBC, 0xEA, 0xA4, 0xCE, 0xB9, 0xB6, 0xB7, 0xE2,
    0xA4, 0xAC, 0xBD, 0xAA, 0xA4, 0xEF, 0xA4, 0xEB, 0xA4, 0xDE, 0xA4, 0xC7, 0xC2, 0xD4, 0xA4, 0xC1,
    0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0xB6, 0xE1, 0xC0, 0xDC, 0xB5, 0xF7, 0xCE, 0xA5,
    0x0A, 0x00, 0x00, 0x00, 0xB6, 0xE1, 0xB5, 0xF7, 0xCE, 0xA5, 0x0A, 0x00, 0xB1, 0xF3, 0xB5, 0xF7,
    0xCE, 0xA5, 0x0A, 0x00, 0x62, 0x77, 0x70, 0x2D, 0x3E, 0x64, 0x61, 0x67, 0x65, 0x6B, 0x69, 0x5F,
    0x68, 0x69, 0x74, 0x5F, 0x72, 0x61, 0x74, 0x65, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xC5, 0xF6, 0xA4, 0xEA, 0xC8, 0xBD, 0xC4, 0xEA, 0xB3, 0xAB, 0xBB, 0xCF, 0x0A, 0x00, 0x00, 0x00,
    0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0xA5, 0xD5, 0xA5, 0xE9, 0xA5, 0xB0, 0xA4, 0xF2,
    0xA5, 0xAF, 0xA5, 0xEA, 0xA5, 0xA2, 0x0A, 0x00, 0xB9, 0xB6, 0xB7, 0xE2, 0xA1, 0xF5, 0xC5, 0xF6,
    0xA4, 0xEA, 0xC8, 0xBD, 0xC4, 0xEA, 0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x61, 0x74, 0x61, 0x72,
    0x69, 0x5F, 0x66, 0x6C, 0x61, 0x67, 0x20, 0x25, 0x64, 0x20, 0x20, 0x61, 0x74, 0x61, 0x72, 0x69,
    0x5F, 0x66, 0x6C, 0x61, 0x67, 0x5F, 0x63, 0x68, 0x6B, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00,
    0x28, 0x64, 0x61, 0x67, 0x65, 0x6B, 0x69, 0x5F, 0x6D, 0x6F, 0x74, 0x69, 0x6F, 0x6E, 0x5F, 0x6D,
    0x61, 0x69, 0x6E, 0x5F, 0x61, 0x63, 0x74, 0x69, 0x6F, 0x6E, 0x29, 0x20, 0x63, 0x68, 0x61, 0x6E,
    0x67, 0x65, 0x64, 0x2C, 0x67, 0x32, 0x2C, 0x20, 0x64, 0x61, 0x67, 0x65, 0x6B, 0x69, 0x5F, 0x64,
    0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D, 0x6F, 0x74, 0x69, 0x6F, 0x6E, 0x5F, 0x73, 0x65, 0x74,
    0x0A, 0x67, 0x32, 0x20, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x20, 0x3D, 0x20, 0x25, 0x30,
    0x78, 0x0A, 0x00, 0x00, 0xB9, 0xB6, 0xB7, 0xE2, 0xCC, 0xBF, 0xC3, 0xE6, 0x20, 0x62, 0x77, 0x70,
    0x2D, 0x3E, 0x61, 0x74, 0x61, 0x72, 0x69, 0x5F, 0x66, 0x6C, 0x61, 0x67, 0x20, 0x25, 0x64, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x28, 0x64, 0x61, 0x67, 0x65, 0x6B, 0x69, 0x5F, 0x6D, 0x6F, 0x74, 0x69,
    0x6F, 0x6E, 0x5F, 0x6E, 0x65, 0x78, 0x74, 0x5F, 0x61, 0x63, 0x74, 0x69, 0x6F, 0x6E, 0x29, 0x20,
    0x63, 0x68, 0x61, 0x6E, 0x67, 0x65, 0x64, 0x2C, 0x67, 0x32, 0x2C, 0x20, 0x64, 0x61, 0x67, 0x65,
    0x6B, 0x69, 0x5F, 0x64, 0x61, 0x6D, 0x61, 0x67, 0x65, 0x5F, 0x6D, 0x6F, 0x74, 0x69, 0x6F, 0x6E,
    0x5F, 0x73, 0x65, 0x74, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xBF, 0xA5, 0xC3, 0xA5, 0xAF,
    0xA5, 0xB5, 0xA5, 0xA4, 0xA5, 0xC9, 0xA4, 0xF2, 0xB8, 0xB5, 0xA4, 0xCB, 0xCC, 0xE1, 0xA4, 0xB7,
    0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xAB, 0xA5, 0xA6, 0xA5, 0xF3, 0xA5, 0xBF,
    0xA1, 0xBC, 0xB2, 0xF3, 0xC8, 0xF2, 0xCA, 0xFD, 0xB8, 0xFE, 0x20, 0x20, 0x25, 0x64, 0x20, 0x20,
    0x62, 0x77, 0x70, 0x2D, 0x3E, 0x6A, 0x66, 0x67, 0x2E, 0x6B, 0x61, 0x6D, 0x61, 0x65, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0xA5, 0xAB, 0xA5, 0xA6, 0xA5, 0xF3, 0xA5, 0xBF, 0xA1, 0xBC, 0xB2, 0xF3,
    0xC8, 0xF2, 0xCA, 0xFD, 0xB8, 0xFE, 0x32, 0x20, 0x20, 0x25, 0x64, 0x20, 0x20, 0x62, 0x77, 0x70,
    0x2D, 0x3E, 0x6A, 0x66, 0x67, 0x2E, 0x6B, 0x61, 0x6D, 0x61, 0x65, 0x20, 0x25, 0x64, 0x0A, 0x00,
    0xB1, 0xA6, 0xBC, 0xF5, 0xA4, 0xB1, 0xCE, 0xAE, 0xA4, 0xB7, 0x20, 0x50, 0x46, 0x41, 0x31, 0x31,
    0x30, 0x30, 0x0A, 0x00, 0xBA, 0xB8, 0xBC, 0xF5, 0xA4, 0xB1, 0xCE, 0xAE, 0xA4, 0xB7, 0x20, 0x50,
    0x46, 0x41, 0x31, 0x31, 0x30, 0x31, 0x0A, 0x00, 0xA5, 0xAB, 0xA5, 0xA6, 0xA5, 0xF3, 0xA5, 0xBF,
    0xA1, 0xBC, 0xB3, 0xAB, 0xBB, 0xCF, 0x0A, 0x00, 0x62, 0x77, 0x70, 0x2D, 0x3E, 0x63, 0x6F, 0x6D,
    0x62, 0x6F, 0x20, 0x25, 0x64, 0x20, 0x20, 0x62, 0x77, 0x70, 0x2D, 0x3E, 0x63, 0x6F, 0x6D, 0x62,
    0x6F, 0x5F, 0x6D, 0x61, 0x78, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x62, 0x77, 0x70, 0x2D,
    0x3E, 0x63, 0x6F, 0x6D, 0x62, 0x6F, 0x20, 0x25, 0x64, 0x20, 0x20, 0x62, 0x77, 0x70, 0x2D, 0x3E,
    0x63, 0x6F, 0x6D, 0x62, 0x6F, 0x5F, 0x6D, 0x61, 0x78, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_80360090 */
/* hh-placed-function func_80361910 */
/* hh-rodata-layout [1136,[[0,0,1136]]] */
