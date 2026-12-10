#include "common.h"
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
#define arg0 ((func_8036445C_StructA0 *)arg0_)
typedef struct func_8036445C_StructJ {
    u8 pad0[0x12];
    s16 unk12;
} func_8036445C_StructJ;
typedef struct func_8036445C_StructK {
    u8 pad0[0x2C];
    func_8036445C_StructJ *unk2C;
} func_8036445C_StructK;
#define arg1 ((func_8036445C_StructA1 *)arg1_)

extern s32 func_8013A334(void *, s32, s32, s32);
#undef arg0
#undef arg1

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
extern void *gobjCreateChild(void *, void *);
extern u8 D_803868E8[];
#define GL ((func_80367518_StructGlobal *)&D_801BBBF0)
extern f64 D_8038AA08;

void func_80367518(func_80367518_StructArg *arg0, func_80367518_StructArg *arg1) {
    s32 sp34;
    func_80367518_StructResult *sp30;
    func_80367518_StructSource *temp_v1;
    f32 v[3];
    f64 temp_fv0;

    sp34 = arg0->unk5C;
    sp30 = gobjCreateChild(arg0, D_803868E8);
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
