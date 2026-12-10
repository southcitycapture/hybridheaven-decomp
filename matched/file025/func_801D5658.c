#include "common.h"
extern u8 D_8008DA88[];
extern u8 D_801BC025[];
extern s32 D_801DB714;
extern s32 D_801DB718;
extern s32 D_801DB730;
extern s32 D_801DB734;
extern s32 D_801DB74C;
extern s32 D_801DB750;
extern s32 D_801DB754;
extern u8 D_801E1680;
struct func_801D5998_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct func_801D5998_Struct D_801E1690;
extern u8 D_801E16A0;
extern u8 D_801E16B0;
extern u8 *D_801DB748;
typedef struct func_801D54E0_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u32 unk28;
    u16 unk2C;
} func_801D54E0_StructData;
typedef struct func_801D54E0_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    func_801D54E0_StructData *unk2C;
    s32 unk30;
} func_801D54E0_StructObject;
#define OBJ ((func_801D54E0_StructObject *)D_801DB748)
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 gobjCollectDobjs(void *);
extern s32 func_80010550(s32, void *);
struct func_801D5C18_Struct { s32 a; s32 b; s32 c; };
extern s32 func_80011140(s32, void *, struct func_801D5C18_Struct, u32);
extern s32 func_801CC540();
struct func_801D5C18_StructF { s32 a; s32 b; f32 c; };


#define func_801D5658_S12 func_801D5C18_Struct
#define func_801D5658_S12F func_801D5C18_StructF
struct func_801D5658_Obj { u8 pad[0x5C]; u8 *unk5C; };
struct func_801D5658_Q { u8 pad[0x4]; struct func_801D5658_R *unk4; };
struct func_801D5658_R { u8 pad[0x2C]; struct func_801D5658_T *unk2C; };
struct func_801D5658_T { u8 pad[0x5C]; struct func_801D5658_S12 v; };
extern void func_8013A1B4();
extern void *func_8013A334(void *, void *, void *, u16);
extern void func_801D5A00(void *);
extern u8 D_801D5658[];

void func_801D5658(void *arg0, void *arg1) {
    void *p;

    if (func_801CC540() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5658);
        return;
    }
    if (D_801DB730 != 0) {
        gobjCollectDobjs(arg0);
        func_8013A1B4(D_8008DA88, *(struct func_801D5658_S12 *)D_801DB730, 0x1BFFFF);
        p = ((struct func_801D5658_Obj *)arg0)->unk5C;
        ((u8 *)p)[0x76] = 1;
        D_801DB730 = 0;
    }
    p = (struct func_801D5658_S12F *)D_801DB734;
    if (p != 0) {
        if (func_80011140((s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C, *(struct func_801D5658_S12 *)p, (u32)((struct func_801D5658_S12F *)p)->c) != 0) {
            D_801DB734 = 0;
        }
    } else {
        if (func_80010550((s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C) != 0) {
            D_801DB754 = 1;
        } else {
            D_801DB754 = 0;
        }
        *(struct func_801D5658_S12 *)&D_801E1690 = ((struct func_801D5658_Q *)arg1)->unk4->unk2C->v;
        *(struct func_801D5658_S12 *)&D_801E1680 = *(struct func_801D5658_S12 *)(D_801BC025 + 3);
        D_801DB714 = (s32)arg1;
        func_8013A334(&D_801E16A0, (s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C, 0xF);
        func_8013A334(&D_801E16B0, (s32)arg1, ((struct func_801D5658_Obj *)arg0)->unk5C, 0x12);
    }
    if (D_801DB74C != 0) {
        OBJ->unk22 = D_801DB750;
    }
    if (D_801DB718 != 0) {
        func_801D5A00(arg0);
    }
}
