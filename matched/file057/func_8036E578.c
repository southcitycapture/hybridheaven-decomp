#include "common.h"
#include "common.h"

typedef struct func_8036E578_Struct { s32 id; u16 frame; u16 flags; f32 speed; } func_8036E578_Struct;
typedef struct func_8036E578_Model { u8 pad0[0x12]; s16 unk12; } func_8036E578_Model;
typedef struct func_8036E578_Sub { u8 pad0[0x2C]; func_8036E578_Model *unk2C; } func_8036E578_Sub;
typedef struct func_8036E578_Obj {
    u8 pad0[0x24];
    func_8036E578_Sub *unk24;
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
} func_8036E578_Obj;
typedef struct func_8036E578_Bits { u8 pad0[0x30]; u32 b0 : 11; u32 d : 2; } func_8036E578_Bits;
typedef struct func_8036E578_Glob {
    u8 pad0[0xDC];
    func_8036E578_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8036E578_Obj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
} func_8036E578_Glob;

extern func_8036E578_Glob D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_8008DA88[];
extern func_8036E578_Struct D_80387B2C;
extern void func_800058DC(s32, void *);
extern void func_80006214(void *);
extern void func_80011198(s32, s32);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80020718(s32);
extern void func_802237B0(void *, s32);
extern void func_8013A28C(void *, func_8036E578_Struct);
extern void func_8036E780();

void func_8036E578(void *arg0) {
    func_8036E578_Obj *sp44;
    s32 sp40;
    func_8036E578_Bits *sp3C;
    s16 sp3A;
    s32 diff2;
    s32 diff1;
    func_8036E578_Struct sp24;
    s16 sp22;

    if (arg0 != D_801BBBF0.unkDC) {
        sp44 = D_801BBBF0.unkDC;
    } else {
        sp44 = D_801BBBF0.unkEC;
    }
    sp40 = sp44->unk5C;
    if (arg0 != D_801BBBF0.unkDC) {
        sp3C = (func_8036E578_Bits *)D_801BC03C;
    } else {
        sp3C = (func_8036E578_Bits *)D_801BC3D8;
    }
    sp3A = sp44->unk24->unk2C->unk12;
    func_8001EAD0(sp3A);
    func_8001EB64(sp3A);
    sp24 = D_80387B2C;
    sp22 = (s16)(((arg0 != D_801BBBF0.unkDC) ? 0 : 0x1000) + D_801BBBF0.unkB98) & 0x1FFF;
    func_802237B0(arg0, 1);
    if (sp3C->d == 1) {
        diff1 = (s16)(sp22 - sp3A) & 0x1FFF;
        if (diff1 < 0x1000) {
            sp24.flags |= 0x10;
        }
        sp24.id = 0x019001C1;
    } else {
        diff2 = (s16)(sp22 - sp3A) & 0x1FFF;
        if (diff2 < 0x1000) {
            sp24.flags |= 0x10;
        }
        if (sp3C->d == 2) {
            sp24.id = 0x019001C2;
        } else if (sp3C->d == 3) {
            sp24.id = 0x019001C3;
        }
    }
    func_80006214(sp44);
    func_80011198((s32)D_8008DA88, sp40);
    func_8013A28C(D_8008DA88, sp24);
    func_80006214(arg0);
    func_80020718(0x3BD);
    func_800058DC((s32)sp44, func_8036E780);
}
