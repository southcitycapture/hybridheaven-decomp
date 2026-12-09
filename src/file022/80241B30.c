#include "common.h"
/* Readonly diagnostics, formerly D_80252550.s. */
const u8 D_80252550[0x18] =
    "\302\347\244\255\244\265%f\n\000\000\000"
    "\302\347\244\255\244\265%f\n\000\000";

/* Declarations shared with file022/802408F0. */
#define func_802428F8 func_802428F8__merge_frozen
typedef struct func_80240B0C_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80240B0C_StructVec;
typedef struct func_80240B0C_StructMid {
    u8 pad0[0x2C];
    func_80240B0C_StructVec *unk2C;
} func_80240B0C_StructMid;
typedef struct obj131Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj131Main_Sub;
typedef struct func_80241F2C_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241F2C_Vec;
typedef struct func_80241F2C_Mid {
    u8 pad0[0x2C];
    func_80241F2C_Vec *unk2C;
} func_80241F2C_Mid;
typedef struct func_80241F2C_Glob {
    u8 pad0[0xE8];
    func_80241F2C_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} func_80241F2C_Glob;
extern void func_800058DC(s32 arg0, void *arg1);
extern void *func_80005F6C(s32, void *);
extern s32 func_80006214(void *);
extern void func_800062F8(void *, s32);
extern void func_8001E978(s32, u8, u8, u8, u16, u16, u8, u8);
extern void func_80020744(s32 arg0);
extern s32 func_801268F4(s32);
extern u16 func_8012C6B4(s32 arg0, void *arg1, void *arg2);
extern void func_8012C89C(s32, s32, s32, s32);
extern void func_8012D8C8(s32, s32, s32, f32, s32, s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void func_80133980(s32);
extern s32 func_80133A24(s32);
extern void *func_801505AC(s32);
extern s32 func_80203830(void *, s32);
extern s32 func_802039B0();
extern void obj154Main(u64 arg0);
extern void func_80241CB4();
extern void obj155Main();
extern void func_80241F2C();
extern void obj156Main();
extern void func_8024217C();
extern void func_80242220(s32 arg0, s32 arg1);
extern void func_8024225C(void *arg0, void *arg1);
extern void func_802422C8();
extern void obj158Main();
extern void func_8024247C();
extern void obj157Main(u8 *arg0, void **arg1);
extern void func_802426D8();
extern void func_802428B8();
extern void func_8024294C(void *arg0, void *arg1);
typedef struct func_80241708_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad3[0x1104 - 0x10A4];
    s32 unk1104;
} func_80241708_Struct;
extern func_80241708_Struct D_801BBBF0;
extern s32 D_801BCCF0;
extern u8 D_8024FDC0[];
extern u8 D_80250054[];
extern u8 D_80164F40[];
extern u8 D_8017AF38[];
extern u8 D_80250310[];
extern u16 D_80089474[];




void func_80241B30(void) {
    *(s16 *)((u8 *)&D_801BBBF0 + 2) = 2;
    func_80020744(7);
    func_8001E978(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}


typedef struct obj154Init_StructInner {
    u8 pad0[0x22];
    u8 unk22;
} obj154Init_StructInner;

typedef struct obj154Init_StructRet {
    u8 pad0[0x24];
    obj154Init_StructInner *unk24;
    u8 pad1[0x74 - 0x28];
    s32 unk74;
} obj154Init_StructRet;

typedef struct obj154Init_StructGlob {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    obj131Main_Sub *unkDC;
    func_80240B0C_StructMid *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} obj154Init_StructGlob;


void obj154Init(s32 arg0, s32 arg1) {
    func_80240B0C_StructVec *v;
    obj154Init_StructRet *r;
    f32 dx;
    f32 dy;
    f32 dz;

    if (((obj154Init_StructGlob *)&D_801BBBF0)->unkDC->unk63 != 0) {
        v = ((obj154Init_StructGlob *)&D_801BBBF0)->unkE0->unk2C;
        dy = 193.0f - v->unk4;
        dx = (-619.0f) - v->unk8;
        dz = -25.0f - v->unkC;
        if (!((dy * dy + dx * dx + dz * dz) > 900.0f)) {
            func_801268F4(0);
            func_80203830(arg0, D_8024FDC0);
            ((obj154Init_StructGlob *)&D_801BBBF0)->unk1100 = arg0;
            ((obj154Init_StructGlob *)&D_801BBBF0)->unk10A0 = (s32) ((obj154Init_StructGlob *)&D_801BBBF0)->unk40;
            r = func_801505AC(0);
            r->unk24->unk22 = 0;
            r->unk74 = 0;
            func_800058DC(arg0, &obj154Main);
        }
    }
}



extern s32 func_8020394C();
void obj154Main(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80241CB4);
    }
}


typedef struct func_80241CB4_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241CB4_Vec;

typedef struct func_80241CB4_Mid {
    u8 pad0[0x2C];
    func_80241CB4_Vec *unk2C;
} func_80241CB4_Mid;

typedef struct func_80241CB4_Glob {
    u8 pad0[2];
    s16 unk2;
    u8 padx[0xE8 - 4];
    func_80241CB4_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} func_80241CB4_Glob;

void func_80241CB4(void) {

    ((func_80241CB4_Glob *) &D_801BBBF0)->unk104C = (s32) (((func_80241CB4_Glob *) &D_801BBBF0)->unkE8->unk2C->unk30 * 1000.0f);
    ((func_80241CB4_Glob *) &D_801BBBF0)->unk1050 = (s32) (((func_80241CB4_Glob *) &D_801BBBF0)->unkE8->unk2C->unk34 * 1000.0f);
    ((func_80241CB4_Glob *) &D_801BBBF0)->unk1054 = (s32) (((func_80241CB4_Glob *) &D_801BBBF0)->unkE8->unk2C->unk38 * 1000.0f);
    ((func_80241CB4_Glob *) &D_801BBBF0)->unk1058 = (s32) (((func_80241CB4_Glob *) &D_801BBBF0)->unkE8->unk2C->unk3C * 1000.0f);
    ((func_80241CB4_Glob *) &D_801BBBF0)->unk105C = (s32) (((func_80241CB4_Glob *) &D_801BBBF0)->unkE8->unk2C->unk40 * 1000.0f);
    ((func_80241CB4_Glob *) &D_801BBBF0)->unk1060 = (s32) (((func_80241CB4_Glob *) &D_801BBBF0)->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        ((func_80241CB4_Glob *) &D_801BBBF0)->unk2 = 2;
        func_8012FE50(0x10, 0x60, 1, 6, 2);
    }
}



void func_80241DCC(void) {
    func_80020744(7);
    func_8001E978(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}


typedef struct obj155Init_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    void *unkDC;
    void *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} obj155Init_Struct;


typedef struct obj155Init_Temp_v0 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj155Init_Temp_v0;
void obj155Init(s32 arg0, s32 arg1) {
    obj155Init_Temp_v0 *temp_v0;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    if (*(u8 *)((u8 *) ((obj155Init_Struct *) &D_801BBBF0)->unkDC + 0x63) != 0) {
        temp_v0 = *(void **)((u8 *) ((obj155Init_Struct *) &D_801BBBF0)->unkE0 + 0x2C);
        temp_fv0 = -52.0f - temp_v0->unk4;
        temp_fv1 = (-329.0f) - temp_v0->unk8;
        temp_fa0 = (281.0f) - temp_v0->unkC;
        if (!(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0)) > 900.0f)) {
            func_801268F4(0);
            func_80203830(arg0, D_80250054);
            ((obj155Init_Struct *) &D_801BBBF0)->unk1100 = arg0;
            ((obj155Init_Struct *) &D_801BBBF0)->unk10A0 = ((obj155Init_Struct *) &D_801BBBF0)->unk40;
            func_800058DC((void *) arg0, (void *) obj155Main);
        }
    }
}



extern s32 func_8020394C();
void obj155Main(u64 arg0) {
    if (func_8020394C(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80241F2C);
    }
}





void func_80241F2C(void) {
    func_80241F2C_Glob *g = (func_80241F2C_Glob *) &D_801BBBF0;

    g->unk104C = (s32) (g->unkE8->unk2C->unk30 * 1000.0f);
    g->unk1050 = (s32) (g->unkE8->unk2C->unk34 * 1000.0f);
    g->unk1054 = (s32) (g->unkE8->unk2C->unk38 * 1000.0f);
    g->unk1058 = (s32) (g->unkE8->unk2C->unk3C * 1000.0f);
    g->unk105C = (s32) (g->unkE8->unk2C->unk40 * 1000.0f);
    g->unk1060 = (s32) (g->unkE8->unk2C->unk44 * 1000.0f);
    if (func_802039B0() != 0) {
        func_8012FE50(0x10, 0x61, 1, 6, 2);
    }
}


typedef struct obj156Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj156Init_Inner;

typedef struct obj156Init_Outer {
    u8 pad0[0x30];
    obj156Init_Inner *unk30;
} obj156Init_Outer;


void obj156Init(s32 arg0, void **arg1) {
    f32 temp_fv0;
    obj156Init_Inner *temp_v0;

    func_80005F6C(arg0, D_80164F40);
    func_80006214(arg0);
    func_800062F8(*arg1, 0x80000C00);
    ((obj156Init_Outer *) *arg1)->unk30->unk30 = D_8017AF38;
    ((obj156Init_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((obj156Init_Outer *) *arg1)->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
    ((obj156Init_Outer *) *arg1)->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
    ((obj156Init_Outer *) *arg1)->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
    ((obj156Init_Outer *) *arg1)->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
    func_8012C89C(arg0, 0, 0x52D, 1);
    ((obj156Init_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((obj156Init_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((obj156Init_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    func_800058DC((void *) arg0, obj156Main);
}



void obj156Main(s32 arg0, s32 arg1) {
    if (func_80133A24(493) != 0) {
        func_800058DC(arg0, func_8024217C);
    }
}


typedef struct func_8024217C_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} func_8024217C_Leaf;

typedef struct func_8024217C_Mid {
    u8 pad0[0x30];
    func_8024217C_Leaf *unk30;
} func_8024217C_Mid;

typedef struct func_8024217C_Struct {
    u8 pad0[0x24];
    func_8024217C_Mid *unk24;
} func_8024217C_Struct;


void func_8024217C(func_8024217C_Struct *arg0, void *arg1) {
    f32 var_fv0;
    func_8024217C_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    var_fv0 = arg0->unk24->unk30->unk8;
    if (var_fv0 > 210.0f) {
        func_80133980(0x1EE);
        var_fv0 = arg0->unk24->unk30->unk8;
    }
    if (!(var_fv0 < 309.0f)) {
        func_800058DC((s32) arg0, (void *) func_80242220);
    }
}



void func_80242220(s32 arg0, s32 arg1) {
    if (func_80133A24(0x1ED) == 0) {
        func_800058DC(arg0, func_8024225C);
    }
}


typedef struct func_8024225C_Leaf {
    u8 pad0[8];
    f32 unk8;
} func_8024225C_Leaf;

typedef struct func_8024225C_Inner {
    u8 pad0[0x30];
    func_8024225C_Leaf *unk30;
} func_8024225C_Inner;

typedef struct func_8024225C_Struct {
    u8 pad0[0x24];
    func_8024225C_Inner *unk24;
} func_8024225C_Struct;


void func_8024225C(void *arg0, void *arg1) {
    func_8024225C_Leaf *temp_v0;

    temp_v0 = ((func_8024225C_Struct *) arg0)->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = ((func_8024225C_Struct *) arg0)->unk24->unk30;
    if (temp_v0->unk8 < 210.0f) {
        temp_v0->unk8 = 210.0f;
        func_800058DC(arg0, (void *) func_802422C8);
    }
}


void func_802422C8(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



typedef struct obj158Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj158Init_Inner;

typedef struct obj158Init_Outer {
    u8 pad0[0x30];
    obj158Init_Inner *unk30;
} obj158Init_Outer;

typedef struct obj158Init_Arg0Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj158Init_Arg0Inner;

typedef struct obj158Init_Arg0 {
    u8 pad0[0x38];
    obj158Init_Arg0Inner *unk38;
} obj158Init_Arg0;

void obj158Init(void *arg0, void **arg1) {
    f32 temp_fv0;
    obj158Init_Inner *temp_v0;

    func_80005F6C((s32) arg0, D_80164F40);
    func_80006214((s32) arg0);
    func_800062F8(*arg1, 0x80000C00);
    ((obj158Init_Outer *) *arg1)->unk30->unk30 = D_8017AF38;
    ((obj158Init_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((obj158Init_Outer *) *arg1)->unk30->unk4C = ((u8 *) &D_801BBBF0)[0xF32];
    ((obj158Init_Outer *) *arg1)->unk30->unk4D = ((u8 *) &D_801BBBF0)[0xF33];
    ((obj158Init_Outer *) *arg1)->unk30->unk4E = ((u8 *) &D_801BBBF0)[0xF34];
    ((obj158Init_Outer *) *arg1)->unk30->unk4F = ((u8 *) &D_801BBBF0)[0xF35];
    if (((((obj158Init_Arg0 *) arg0)->unk38->unk10) >> 0x18) != 0) {
        func_8012C89C((s32) arg0, 0, 0x52E, 3);
    } else {
        func_8012C89C((s32) arg0, 0, 0x52E, 4);
    }
    ((obj158Init_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((obj158Init_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((obj158Init_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    func_800058DC(arg0, (void *) obj158Main);
}


typedef struct obj158Main_Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj158Main_Inner;

typedef struct obj158Main_Outer {
    u8 pad0[0x38];
    obj158Main_Inner *unk38;
} obj158Main_Outer;


void obj158Main(obj158Main_Outer *arg0, void *arg1) {
    if ((arg0->unk38->unk10 >> 0x18) != 0) {
        if (func_80133A24(0x1EF) == 0) {
            return;
        }
        goto block_4;
    }
    if (func_80133A24(0x1F0) != 0) {
block_4:
        func_800058DC(arg0, func_8024247C);
    }
}


typedef struct func_8024247C_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} func_8024247C_Struct_Inner;

typedef struct func_8024247C_Struct_Mid {
    u8 pad0[0x30];
    func_8024247C_Struct_Inner *unk30;
} func_8024247C_Struct_Mid;

typedef struct func_8024247C_Struct {
    u8 pad0[0x24];
    func_8024247C_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} func_8024247C_Struct;


#define func_8024247C_Struct func_8024247C_Struct__func_8024247C
#define func_8024247C_Struct_Inner func_8024247C_Struct_Inner__func_8024247C
#define func_8024247C_Struct_Mid func_8024247C_Struct_Mid__func_8024247C
#define func_802424EC func_802424EC__func_8024247C

typedef struct func_8024247C_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} func_8024247C_Struct_Inner;

typedef struct func_8024247C_Struct_Mid {
    u8 pad0[0x30];
    func_8024247C_Struct_Inner *unk30;
} func_8024247C_Struct_Mid;

typedef struct func_8024247C_Struct {
    u8 pad0[0x24];
    func_8024247C_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} func_8024247C_Struct;
extern void func_802424EC();

void func_8024247C(func_8024247C_Struct *arg0, void *arg1) {
    func_8024247C_Struct_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - arg0->unk90;
    arg0->unk90 = (0.8f);
    if (!(arg0->unk24->unk30->unk8 > -500.0f)) {
        func_800058DC(arg0, func_802424EC);
    }
}
#undef func_8024247C_Struct
#undef func_8024247C_Struct_Inner
#undef func_8024247C_Struct_Mid
#undef func_802424EC


void func_802424EC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj157Init_S3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj157Init_S3;
typedef struct obj157Init_S2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    obj157Init_S3 *unk30;
} obj157Init_S2;
typedef struct obj157Init_S1 {
    obj157Init_S2 *unk0;
} obj157Init_S1;
typedef struct obj157Init_A0 {
    u8 pad0[0x92];
    u16 unk92;
} obj157Init_A0;


void obj157Init(s32 arg0, obj157Init_S1 *arg1) {
    if (func_80133A24(0x1F2) != 0) {
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012C89C(arg0, 0, 9, 3);
        func_8012D8C8(arg0, 9, 0, 1.0f, 1, 0);
        arg1->unk0->unk30->unk24 |= 0x300;
        arg1->unk0->unk30->unk30 = (s32)D_80250310 | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0;
        arg1->unk0->unk30->unk4A = 0;
        arg1->unk0->unk30->unk4C = 0;
        arg1->unk0->unk30->unk4D = 0;
        arg1->unk0->unk30->unk4E = 0;
        arg1->unk0->unk30->unk4B = 0;
        arg1->unk0->unk30->unk4 = 0.0f;
        arg1->unk0->unk30->unk8 = -1000.0f;
        arg1->unk0->unk30->unkC = 0.0f;
        arg1->unk0->unk30->unk18 = 1.0f;
        arg1->unk0->unk30->unk1C = 1.0f;
        arg1->unk0->unk30->unk20 = 1.0f;
        func_800062F8(arg1->unk0, 0x80000500);
        ((obj157Init_A0 *)arg0)->unk92 = 0x80;
        func_800058DC(arg0, obj157Main);
    }
}



void obj157Main(u8 *arg0, void **arg1) {
    u8 *temp_v0;
    s32 temp_v1;

    temp_v0 = *(u8 **)((u8 *)*arg1 + 0x30);
    temp_v0[0x4B] = temp_v0[0x4B] + 1;
    temp_v1 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = temp_v1 - 1;
    if (temp_v1 == 0) {
        func_800058DC(arg0, func_802426D8);
    }
}


typedef struct func_802426D8_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} func_802426D8_StructB;
typedef struct func_802426D8_StructA {
    u8 pad0[0x30];
    func_802426D8_StructB *unk30;
} func_802426D8_StructA;


void func_802426D8(s32 arg0, func_802426D8_StructA **arg1) {
    if (D_80089474[1] & 2) {
        (*arg1)->unk30->unk18 = (f32)((f64)(*arg1)->unk30->unk18 + 1.0);
        (*arg1)->unk30->unk1C = (f32)((f64)(*arg1)->unk30->unk1C + 1.0);
        (*arg1)->unk30->unk20 = (f32)((f64)(*arg1)->unk30->unk20 + 1.0);
    }
    if (D_80089474[1] & 1) {
        (*arg1)->unk30->unk18 = (f32)((f64)(*arg1)->unk30->unk18 - 1.0);
        (*arg1)->unk30->unk1C = (f32)((f64)(*arg1)->unk30->unk1C - 1.0);
        (*arg1)->unk30->unk20 = (f32)((f64)(*arg1)->unk30->unk20 - 1.0);
    }
}


typedef struct obj159Init_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x2A0 - 6];
    f32 unk2A0;
    u8 pad2[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    u8 unkF2E;
    u8 pad3[6];
    u8 unkF35;
} obj159Init_StructGlobal;

typedef struct obj159Init_StructArg {
    u8 pad[0x90];
    u16 unk90;
} obj159Init_StructArg;

void obj159Init(obj159Init_StructArg *arg0, s32 arg1) {
    extern u16 func_8012C6B4();
    if ((((obj159Init_StructGlobal *)&D_801BBBF0)->unk4 == 0x5A) || (func_80133A24(0x1F4) != 0)) {
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF22 = 0xA;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF23 = 0xFF;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF24 = 0xC8;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF25 = 0xB4;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF20 = 0;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF21 = 0;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF26 = 0x1F;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF27 = 0x3C;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF28 = 0x48;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF29 = 0x96;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF2A = 0x5A;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF2B = 0x32;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF2C = -0x1F;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF2D = -0x7D;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF2E = 0x7D;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF35 = 0xC4;
        ((obj159Init_StructGlobal *)&D_801BBBF0)->unk2A0 = 1800.0f;
        arg0->unk90 = func_8012C6B4(0x32);
        func_800058DC((s32)arg0, func_802428B8);
    }
}

typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;
void func_802428F8(func_802428F8_Struct *arg0, void *arg1);

struct func_802428B8_Struct {
    u8 pad[0x90];
    u16 unk90;
};

#undef func_802428F8
#define func_800058DC func_800058DC__func_802428B8
#define func_802428F8 func_802428F8__func_802428B8
#define func_802428F8_Struct func_802428F8_Struct__func_802428B8
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;
void func_802428F8(func_802428F8_Struct *arg0, void *arg1);


void func_802428B8(func_802428F8_Struct *arg0, s32 arg1)
{
    void (*next)(func_802428F8_Struct *, void *) = func_802428F8;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    func_800058DC((s32)arg0, next);
}
#undef func_800058DC
#undef func_802428F8
#undef func_802428F8_Struct
#define func_802428F8 func_802428F8__merge_frozen



#undef func_802428F8
#define D_801BBBF0 D_801BBBF0__func_802428F8
#define func_800058DC func_800058DC__func_802428F8
#define func_8024090C_Struct func_8024090C_Struct__func_802428F8
#define obj159Init_StructGlobal obj159Init_StructGlobal__func_802428F8
#define func_802428F8_Struct func_802428F8_Struct__func_802428F8
typedef struct func_8024090C_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} func_8024090C_Struct;
extern func_8024090C_Struct D_801BBBF0;
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct obj159Init_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x2A0 - 6];
    f32 unk2A0;
    u8 pad2[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    u8 unkF2E;
    u8 pad3[6];
    u8 unkF35;
} obj159Init_StructGlobal;
typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;


void func_802428F8(func_802428F8_Struct *arg0, void *arg1)
{
    ((obj159Init_StructGlobal *)&D_801BBBF0)->unkF20 += 0x4B;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    func_800058DC((s32)arg0, func_8024294C);
}
#undef D_801BBBF0
#undef func_800058DC
#undef func_8024090C_Struct
#undef obj159Init_StructGlobal
#undef func_802428F8_Struct
#define func_802428F8 func_802428F8__merge_frozen



void func_8024294C(void *arg0, void *arg1) {
    s32 temp_v0;

    ((u8 *) &D_801BBBF0)[0xF20] = (u8) (((u8 *) &D_801BBBF0)[0xF20] - 0x4B);
    temp_v0 = *(u16 *) ((u8 *) arg0 + 0x90);
    *(u16 *) ((u8 *) arg0 + 0x90) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((u8 *) &D_801BBBF0)[0xF20] = 0;
        *(u16 *) ((u8 *) arg0 + 0x90) = func_8012C6B4(0x32, &D_801BBBF0, arg0);
        func_800058DC(arg0, func_802428B8);
    }
}
/* hh-placed-function obj155Init */
/* hh-placed-function func_8024247C */
/* hh-layout-unit file022/80241B30 */
