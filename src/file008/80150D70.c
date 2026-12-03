#include "common.h"

extern s32 D_801BBC2C;
extern s32 func_80010550(s32, s32);
extern s32 func_80011140();
extern s32 func_8001F74C(void);
extern s32 func_8001F7B0();
extern s32 func_8013A1B4();
extern s32 func_801517CC();
extern void *D_8008D5D4;
extern void func_80005700();
extern void func_800058DC(void *arg0, void *arg1);
extern void func_80006214(void *);
extern void func_8001F790(void *);
extern void func_80126EAC(void);
extern void func_80150DB4();


s32 func_8013B570(void *arg0, u16 arg1, s32 arg2, s32 arg3, void *arg4);

typedef struct func_80150D70_Struct {
    u8 pad[0x92];
    u16 unk92;
} func_80150D70_Struct;

#define func_8001F74C func_8001F74C__func_80150D70
#define func_80150D70_Struct func_80150D70_Struct__func_80150D70
#define func_80150DB4 func_80150DB4__func_80150D70
#define func_80150DB4_StructObject func_80150DB4_StructObject__func_80150D70
#define func_80150DB4_StructValues func_80150DB4_StructValues__func_80150D70
extern s32 (*D_801832F0[])(void);
typedef struct func_80150DB4_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} func_80150DB4_StructValues;
typedef struct func_80150DB4_StructObject {
    u8 pad[0x2C];
    func_80150DB4_StructValues *values;
} func_80150DB4_StructObject;


s32 func_8001F74C(void *arg0);
extern void func_80150DB4();

typedef struct func_80150D70_Struct {
    u8 pad[0x92];
    u16 unk92;
} func_80150D70_Struct;

s32 func_80150D70(func_80150D70_Struct *arg0, func_80150DB4_StructObject **arg1)
{
    u16 id;

    func_8001F74C(arg0);
    id = arg0->unk92;
    return func_8013B570(arg0, id, 0, 3, func_80150DB4);
}
#undef func_8001F74C
#undef func_80150D70_Struct
#undef func_80150DB4
#undef func_80150DB4_StructObject
#undef func_80150DB4_StructValues

typedef struct func_80150E60_Struct {
    u8 pad[0x91];
    u8 unk91;
} func_80150E60_Struct;
extern s32 (*D_801832F0[])(void);
void func_80150E60(func_80150E60_Struct *arg0);

typedef struct func_80150DB4_StructData {
    u8 pad[0xC];
    u16 count;
} func_80150DB4_StructData;

typedef struct func_80150DB4_StructState {
    u8 pad0[0x40];
    f32 x, y, z;
    u8 pad1[0x10];
    func_80150DB4_StructData *data;
    u8 pad2[0x30];
    u8 flag0, flag1;
} func_80150DB4_StructState;

typedef struct func_80150DB4_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} func_80150DB4_StructValues;

typedef struct func_80150DB4_StructObject {
    u8 pad[0x2C];
    func_80150DB4_StructValues *values;
} func_80150DB4_StructObject;

#define func_80150DB4_StructData func_80150DB4_StructData__func_80150DB4
#define func_80150DB4_StructObject func_80150DB4_StructObject__func_80150DB4
#define func_80150DB4_StructState func_80150DB4_StructState__func_80150DB4
#define func_80150DB4_StructValues func_80150DB4_StructValues__func_80150DB4
#define func_80150E60 func_80150E60__func_80150DB4
#define func_80150E60_Struct func_80150E60_Struct__func_80150DB4

typedef struct func_80150E60_Struct {
    u8 pad[0x91];
    u8 unk91;
} func_80150E60_Struct;
void func_80150E60(func_80150E60_Struct *arg0);

typedef struct func_80150DB4_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} func_80150DB4_StructValues;

typedef struct func_80150DB4_StructObject {
    u8 pad[0x2C];
    func_80150DB4_StructValues *values;
} func_80150DB4_StructObject;

typedef struct func_80150DB4_StructData {
    u8 pad[0xC];
    u16 count;
} func_80150DB4_StructData;

typedef struct func_80150DB4_StructState {
    u8 pad0[0x40];
    f32 x, y, z;
    u8 pad1[0x10];
    func_80150DB4_StructData *data;
    u8 pad2[0x30];
    u8 flag0, flag1;
} func_80150DB4_StructState;

void func_80150DB4(func_80150DB4_StructState *arg0, func_80150DB4_StructObject **arg1) {
    s32 i;
    func_80150DB4_StructData *data;

    data = arg0->data;
    (*arg1)->values->x = 0.0f;
    (*arg1)->values->y = 0.0f;
    (*arg1)->values->z = 0.0f;
    arg0->flag0 = 0;
    arg0->flag1 = 0;
    arg0->x = 0.0f;
    arg0->y = 0.0f;
    arg0->z = 0.0f;
    for (i = 0; i < (s32)data->count; i++) {
        arg1[i]->values->flags |= 0x100;
    }
    func_800058DC(arg0, func_80150E60);
}
#undef func_80150DB4_StructData
#undef func_80150DB4_StructObject
#undef func_80150DB4_StructState
#undef func_80150DB4_StructValues
#undef func_80150E60
#undef func_80150E60_Struct




void func_80150E60(func_80150E60_Struct *arg0) {
    s32 (*temp_v0)(void);

    temp_v0 = D_801832F0[arg0->unk91];
    if ((temp_v0 != NULL) && (temp_v0() == 0)) {
        arg0->unk91 = 0;
    }
}

#define func_80150EA8 func_80150EA8_context_reference
#undef func_80150EA8


typedef struct func_80150EA8_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_80150EA8_Struct;

void func_80150EA8(func_80150EA8_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x1E) {
        func_80005700();
    }
}


typedef struct func_80150EE4_Vec {
    s32 x;
    s32 y;
    s32 z;
} func_80150EE4_Vec;

typedef struct func_80150EE4_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u8 pad2[0x98 - 0x92];
    func_80150EE4_Vec unk98;
} func_80150EE4_Struct;


s32 func_80150EE4(func_80150EE4_Struct *arg0, s32 arg1) {
    if (arg0->unk90 & 2) {
        func_8013A1B4(arg1, arg0->unk98, 0xFFFFFF);
        arg0->unk90 = (u8) (arg0->unk90 & 0xFFFD);
    }
    if (func_80010550(arg1, arg0->unk5C) != 0) {
        arg0->unk91 = 0;
        return 0;
    }
    return 1;
}


typedef struct func_80150F7C_StructVec {
    s32 x;
    s32 y;
    s32 z;
} func_80150F7C_StructVec;

typedef struct func_80150F7C_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x91 - 0x60];
    u8 unk91;
    u8 pad2[2];
    u16 unk94;
    u8 pad3[2];
    func_80150F7C_StructVec unk98;
} func_80150F7C_Struct;


s32 func_80150F7C(func_80150F7C_Struct *arg0, s32 arg1) {
    if (func_80011140(arg1, arg0->unk5C, arg0->unk98, arg0->unk94) != 0) {
        arg0->unk91 = 0;
        return 0;
    }
    return 1;
}

typedef struct func_80150FE8_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u16 unk92;
    u16 unk94;
    u8 pad2[2];
    func_80150EE4_Vec unk98;
} func_80150FE8_Struct;
s32 func_80150FE8(func_80150FE8_Struct *arg0, s32 arg1)
{
  if (func_80011140(arg1, arg0->unk5C, arg0->unk98, arg0->unk94) != 0)
  {
    arg0->unk90 |= 2;
    arg0->unk91 = 1;
  }
  return 1;
}


typedef struct func_8015105C_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    u16 unk92;
} func_8015105C_Struct;

typedef struct func_8015105C_Vals {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_8015105C_Vals;

extern func_8015105C_Struct *func_8012C4D0(s32, func_8015105C_Vals, s32);
extern func_8015105C_Vals D_80183300;

func_8015105C_Struct *func_8015105C(u16 arg0) {
    func_8015105C_Struct *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_80183300, 1);
    if (temp_v0 != NULL) {
        func_8001F790(temp_v0);
        temp_v0->unk2C = temp_v0->unk2C | 0x20;
        temp_v0->unk90 = 1;
        temp_v0->unk91 = 0;
        temp_v0->unk92 = arg0;
        temp_v0->unk40 = 0.0f;
        temp_v0->unk44 = 0.0f;
        temp_v0->unk48 = 0.0f;
        return temp_v0;
    }
    return NULL;
}


typedef struct func_80151114_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_80151114_Struct;


s32 func_80151114(func_80151114_Struct *arg0) {
    if ((arg0 != NULL) && (func_8001F7B0() != 0)) {
        arg0->unk3C = 0;
        func_800058DC(arg0, func_80150EA8);
        return 1;
    }
    return 0;
}



typedef struct func_8015115C_Vec {
    s32 x;
    s32 y;
    s32 z;
} func_8015115C_Vec;

typedef struct func_8015115C_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 pad1[0x6];
    func_8015115C_Vec unk98;
} func_8015115C_Struct;

s32 func_8015115C(func_8015115C_Struct *arg0, func_8015115C_Vec *arg1) {
    if (func_801517CC() != 0) {
        arg0->unk90 = arg0->unk90 | 2;
        arg0->unk91 = 1;
        arg0->unk98 = *arg1;
        return 1;
    }
    return 0;
}


typedef struct func_801511C4_V { s32 x, y, z; } func_801511C4_V;

typedef struct func_801511C4_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[2];
    u16 unk94;
    u8 pad2[2];
    func_801511C4_V v;
} func_801511C4_Struct;

s32 func_801511C4(func_801511C4_Struct *arg0, func_801511C4_V *volatile arg1, u16 arg2) {
    if (func_801517CC(arg0) != 0) {
        arg0->unk91 = 2;
        arg0->v = *arg1;
        arg0->unk94 = arg2;
        return 1;
    }
    return 0;
}


typedef struct func_8015122C_V { s32 x, y, z; } func_8015122C_V;

typedef struct func_8015122C_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[2];
    u16 unk94;
    u8 pad2[2];
    func_8015122C_V v;
} func_8015122C_Struct;

s32 func_8015122C(func_8015122C_Struct *arg0, func_8015122C_V *volatile arg1, u16 arg2) {
    if (func_801517CC(arg0) != 0) {
        arg0->unk91 = 3;
        arg0->v = *arg1;
        arg0->unk94 = arg2;
        return 1;
    }
    return 0;
}


typedef struct func_80151294_Struct {
    u8 pad[0x91];
    u8 unk91;
} func_80151294_Struct;

s32 func_80151294(func_80151294_Struct *arg0) {
    if (func_801517CC() != 0) {
        arg0->unk91 = 0;
        return 1;
    }
    return 0;
}


typedef struct func_801512CC_Vec {
    s32 pad0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801512CC_Vec;

typedef struct func_801512CC_Mid {
    u8 pad0[0x2C];
    func_801512CC_Vec *unk2C;
} func_801512CC_Mid;

typedef struct func_801512CC_Struct {
    u8 pad0[0x24];
    func_801512CC_Mid *unk24;
} func_801512CC_Struct;


s32 func_801512CC(func_801512CC_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (func_801517CC() != 0) {
        arg0->unk24->unk2C->unk4 = arg1;
        arg0->unk24->unk2C->unk8 = arg2;
        arg0->unk24->unk2C->unkC = arg3;
        return 1;
    }
    return 0;
}


s32 func_8015133C(func_801512CC_Struct *arg0, f32 *arg1) {
    if (func_801517CC() != 0) {
        arg1[0] = arg0->unk24->unk2C->unk4;
        arg1[1] = arg0->unk24->unk2C->unk8;
        arg1[2] = arg0->unk24->unk2C->unkC;
        return 1;
    }
    return 0;
}


s32 func_801513A8(func_801512CC_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_801512CC_Vec *temp_v1;

    if (func_801517CC() != 0) {
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unk4 = temp_v1->unk4 + arg1;
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unk8 = temp_v1->unk8 + arg2;
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unkC = temp_v1->unkC + arg3;
        return 1;
    }
    return 0;
}


typedef struct func_80151430_Struct2 {
    u8 pad[0x12];
    u16 unk12;
} func_80151430_Struct2;

typedef struct func_80151430_Struct1 {
    u8 pad[0x2C];
    func_80151430_Struct2 *unk2C;
} func_80151430_Struct1;

typedef struct func_80151430_Struct0 {
    u8 pad[0x24];
    func_80151430_Struct1 *unk24;
} func_80151430_Struct0;

s32 func_80151430(func_80151430_Struct0 *arg0, u16 arg1) {
    if (func_801517CC() != 0) {
        arg0->unk24->unk2C->unk12 = arg1;
        return 1;
    }
    return 0;
}



struct func_80151478_Struct2 {
    u8 pad[0x12];
    u16 unk12;
};

struct func_80151478_Struct1 {
    u8 pad[0x2C];
    struct func_80151478_Struct2 *unk2C;
};

struct func_80151478_Struct0 {
    u8 pad[0x24];
    struct func_80151478_Struct1 *unk24;
};

u16 func_80151478(struct func_80151478_Struct0 *arg0) {
    if (func_801517CC() != 0) {
        return arg0->unk24->unk2C->unk12;
    }
    return 0xFFFFU;
}


typedef struct func_801514B0_Struct2C {
    u8 pad[0x12];
    s16 unk12;
} func_801514B0_Struct2C;

typedef struct func_801514B0_Struct24 {
    u8 pad[0x2C];
    func_801514B0_Struct2C *unk2C;
} func_801514B0_Struct24;

typedef struct func_801514B0_Struct {
    u8 pad[0x24];
    func_801514B0_Struct24 *unk24;
} func_801514B0_Struct;


s32 func_801514B0(func_801514B0_Struct *arg0, s16 arg1)
{
  func_801514B0_Struct2C *temp_v1;
  if (func_801517CC())
  {
    temp_v1 = arg0->unk24->unk2C;
    temp_v1->unk12 = (s16) (((short) (temp_v1->unk12 + arg1)) & 0x1FFF);
    return 1;
  }
  return 0;
}


typedef struct func_80151504_Struct {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} func_80151504_Struct;

s32 func_80151504(func_80151504_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (func_801517CC() != 0) {
        arg0->unk40 = arg1;
        arg0->unk44 = arg2;
        arg0->unk48 = arg3;
        return 1;
    }
    return 0;
}



struct func_8015155C_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};

struct func_8015155C_Dst {
    f32 unk0;
    f32 unk4;
    f32 unk8;
};

s32 func_8015155C(struct func_8015155C_Struct *arg0, struct func_8015155C_Dst *arg1) {
    if (func_801517CC() != 0) {
        arg1->unk0 = arg0->unk40;
        arg1->unk4 = arg0->unk44;
        arg1->unk8 = arg0->unk48;
        return 1;
    }
    return 0;
}


struct func_80151700_Struct1;
extern struct func_80151700_Struct1 *D_8008DA88[];

typedef struct func_801515B0_Struct3 {
    u8 pad[0xC];
    u16 unkC;
} func_801515B0_Struct3;

typedef struct func_801515B0_Struct0 {
    u8 pad[0x5C];
    func_801515B0_Struct3 *unk5C;
} func_801515B0_Struct0;

typedef struct func_801515B0_Struct2 {
    u8 pad[0x4B];
    u8 unk4B;
} func_801515B0_Struct2;

typedef struct func_801515B0_Struct1 {
    u8 pad[0x2C];
    func_801515B0_Struct2 *unk2C;
} func_801515B0_Struct1;

s32 func_801515B0(func_801515B0_Struct0 *arg0, u8 arg1, u8 arg2) {
    func_801515B0_Struct3 *sp1C;

    sp1C = arg0->unk5C;
    if ((func_801517CC((void *)arg0) != 0) && ((s32) arg1 < (s32) sp1C->unkC)) {
        func_80006214(arg0);
        ((func_801515B0_Struct1 **)D_8008DA88)[arg1]->unk2C->unk4B = arg2;
        func_80006214(D_8008D5D4);
        return 1;
    }
    return 0;
}



typedef struct func_80151640_StructValue {
    u8 pad[0x4B];
    u8 unk4B;
} func_80151640_StructValue;

typedef struct func_80151640_StructCount {
    u8 pad[0xC];
    u16 unkC;
} func_80151640_StructCount;

typedef struct func_80151640_StructObject {
    u8 pad[0x5C];
    func_80151640_StructCount *unk5C;
} func_80151640_StructObject;

typedef struct func_80151640_StructMid {
    u8 pad[0x2C];
    func_80151640_StructValue *unk2C;
} func_80151640_StructMid;

u16 func_80151640(void *arg0, u8 arg1) {
    func_80151640_StructCount *sp1C;
    u8 sp1B;

    sp1C = ((func_80151640_StructObject *)arg0)->unk5C;
    if ((func_801517CC(arg0) != 0) && ((s32)arg1 < (s32)sp1C->unkC)) {
        func_80006214(arg0);
        sp1B = ((func_80151640_StructMid **)D_8008DA88)[arg1]->unk2C->unk4B;
        func_80006214(D_8008D5D4);
        return sp1B;
    }
    return 0xFFFF;
}


typedef struct func_801516CC_Struct1 {
    u8 pad[0xC];
    u16 unkC;
} func_801516CC_Struct1;

typedef struct func_801516CC_Struct0 {
    u8 pad[0x5C];
    func_801516CC_Struct1 *unk5C;
} func_801516CC_Struct0;

u16 func_801516CC(func_801516CC_Struct0 *arg0) {
    func_801516CC_Struct1 *sp1C;

    sp1C = arg0->unk5C;
    if (func_801517CC() != 0) {
        return sp1C->unkC;
    }
    return 0xFFFFU;
}


typedef struct func_80151700_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} func_80151700_Struct2;

typedef struct func_80151700_Struct1 {
    u8 pad[0x2C];
    func_80151700_Struct2 *unk2C;
} func_80151700_Struct1;


s32 func_80151700(func_801516CC_Struct0 *arg0, u8 arg1, s32 arg2) {
    func_801516CC_Struct1 *sp1C;

    sp1C = arg0->unk5C;
    if ((func_801517CC(arg0) != 0) && ((s32) arg1 < (s32) sp1C->unkC)) {
        func_80006214(arg0);
        D_8008DA88[arg1]->unk2C->unk30 = arg2;
        func_80006214(D_8008D5D4);
        return 1;
    }
    return 0;
}



typedef struct func_80151790_Struct {
    u8 pad[0x91];
    u8 unk91;
} func_80151790_Struct;

s32 func_80151790(func_80151790_Struct *arg0) {
    s32 var_v0;

    if (func_801517CC() == 0) {
        goto set_one;
    }
    var_v0 = 0;
    if (arg0->unk91 == 0) {
        goto done;
    }
set_one:
    return 1;
done:
    return var_v0;
}


typedef struct func_801517CC_Struct {
    u8 pad[0x90];
    u8 unk90;
} func_801517CC_Struct;

s32 func_801517CC(func_801517CC_Struct *arg0) {
    return arg0 != NULL && func_8001F7B0() != 0 && (arg0->unk90 & 1) == 0;
}


typedef struct func_8015180C_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x72 - 0x30];
    u16 unk72;
    u8 pad2[0x8C - 0x74];
    void (*unk8C)(void);
} func_8015180C_Struct;


#define func_8015180C_Struct func_8015180C_Struct__func_8015180C


typedef struct func_8015180C_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x72 - 0x30];
    u16 unk72;
    u8 pad2[0x8C - 0x74];
    void (*unk8C)(void);
} func_8015180C_Struct;

s32 func_8015180C(func_8015180C_Struct *arg0, func_8015180C_Struct *arg1)
{
    void *temp_t0;
    if (func_8001F7B0() != 0) {
        arg0->unk2C = arg0->unk2C | 0x8000;
        temp_t0 = (void *) func_80126EAC;
        arg0->unk72 = arg1->unk72;
        arg0->unk8C = (void (*)(void)) temp_t0;
        return 1;
    }
    return 0;
}
#undef func_8015180C_Struct

