#include "common.h"

#define func_801D5BBC func_801D5BBC__func_801D5B60

extern s32 func_8013B570();
extern s32 D_801DB7E0;
extern s32 D_801DB7F8;
extern s32 D_801DB7FC;
extern s32 D_801DB804;
extern void func_801D5BBC();

void func_801D5B60(s32 arg0, s32 arg1) {
    D_801DB7F8 = 0;
    D_801DB7FC = 0;
    D_801DB804 = 1;
    D_801DB7E0 = 0;
    func_8013B570(arg0, 0x2D, 0, 4, func_801D5BBC);
}
#undef func_801D5BBC

#define func_801D5C18 func_801D5C18__func_801D5BBC

struct func_801D5BBC_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void func_801D5C18();
extern u8 D_801D5BBC[];

void func_801D5BBC(struct func_801D5BBC_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x2D, 0);
        gobjSetMidProc(arg0, func_801D5C18);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D5BBC);
}
#undef func_801D5C18

#define func_801D5E9C func_801D5E9C__func_801D5C18
extern u8 D_801E16D0;


struct func_801D5C18_Struct { s32 a; s32 b; s32 c; };
struct func_801D5C18_StructF { s32 a; s32 b; f32 c; };
struct func_801D5C18_Obj { u8 pad[0x5C]; u8 *unk5C; };
extern s32 func_801CC540();
extern s32 gobjCollectDobjs(void *);
extern s32 func_80010550(s32, void *);
extern s32 func_80011140(s32, void *, struct func_801D5C18_Struct, u32);
extern void func_8013A28C(void *, struct func_801D5C18_Struct);
extern void func_801D5E9C(void *);
extern u8 D_8008DA88[];
extern u8 D_801D5C18[];
extern u8 D_801BC025[];

void func_801D5C18(struct func_801D5C18_Obj *arg0, s32 arg1) {
    struct func_801D5C18_StructF *p;
    u8 *q;

    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5C18);
        return;
    }
    if (D_801DB7F8 != 0) {
        gobjCollectDobjs(arg0);
        func_8013A28C(D_8008DA88, *(struct func_801D5C18_Struct *)D_801DB7F8);
        q = arg0->unk5C;
        *(q + 0x76) = 1;
        D_801DB7F8 = 0;
    }
    p = (struct func_801D5C18_StructF *)D_801DB7FC;
    if (p != 0) {
        if (func_80011140(arg1, arg0->unk5C, *(struct func_801D5C18_Struct *)p, (u32)p->c) != 0) {
            D_801DB7FC = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->unk5C) != 0) {
            D_801DB804 = 1;
        } else {
            D_801DB804 = 0;
        }
        *(struct func_801D5C18_Struct *)&D_801E16D0 = *(struct func_801D5C18_Struct *)(D_801BC025 + 3);
    }
    if (D_801DB7E0 != 0) {
        func_801D5E9C(arg0);
    }
}
#undef func_801D5E9C


extern u64 func_801C0B2C(void);
extern s32 D_801DB800;
u8 func_801D5DF8_bss_prefix[0x10];
u64 D_801E16E0[1];
extern s32 D_801E16E8;

void func_801D5DF8(s32 arg0) {
    D_801DB7E0 = arg0;
    if (D_801DB7E0 != 0) {
        D_801DB800 = 0;
        D_801E16E0[0] = func_801C0B2C();
        D_801E16E8 = 0;
    }
}



s32 func_801D5E40(void) {
    return D_801DB7FC != 0;
}



s32 func_801D5E50(void) {
    if (D_801DB7FC != 0) {
        return 0;
    }
    if (D_801DB7F8 != 0) {
        return 0;
    }
    return D_801DB804;
}


u8 *func_801D5E90(void) {
    return &D_801E16D0;
}

#define D_801E16E8 D_801E16E8__func_801D5E9C
#define func_801C0B2C func_801C0B2C__func_801D5E9C

extern u64 func_801C0B2C();
extern f64 func_80034C24();
struct func_801D5E9C_Struct { f32 unk0; s32 unk4; };
extern struct func_801D5E9C_Struct D_801DB808[];
u8 func_801D5DF8_bss_prefix[0x10];
u64 D_801E16E0[1];
extern u32 D_801E16E8;

void func_801D5E9C(void *arg0) {
    u64 d;
    s32 t;

    d = func_801C0B2C() - D_801E16E0[0];
    if ((f64)D_801DB808[D_801E16E8].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB808[D_801E16E8].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        goto c2;
    c0:
        func_8012D844(arg0, 0x2D, 0);
        goto end;
    c1:
        func_8012D844(arg0, 0x2D, 1);
        goto end;
    c2:
        func_8012D844(arg0, 0x2D, 2);
    end:
        D_801E16E8++;
        if (D_801E16E8 >= 0xF) {
            D_801E16E0[0] = func_801C0B2C();
        }
        D_801E16E8 %= 15;
    }
}
#undef D_801E16E8
#undef func_801C0B2C

