#include "common.h"


typedef struct func_801393D0_Struct {
    u16 id;
    u8 pad[2];
    void *data;
} func_801393D0_Struct;

extern u16 D_8017BC7C[];

void func_801393D0(func_801393D0_Struct *arg0, u8 *arg1, u16 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        arg0[i].id = D_8017BC7C[i];
        arg0[i].data = arg1 + i * 16;
    }
    arg0->id = arg2;
}

extern u8 D_801BD960[];

extern void func_800279F0(void *a0, s32 a1);

void func_801394CC(void) {
    func_800279F0(&D_801BD960, 0x20);
}


void func_801394F4(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        j = 0;
        do {
            D_801BD960[i * 4 + j] = 1;
            j++;
        } while (j < 4);
    }
}



void func_80139528(s32 arg0) {
    s32 *unused = &arg0;
    arg0 &= 0xFF;
    D_801BD960[arg0] = 1;
}


void func_80139544(s32 arg0) {
    s32 *p = &arg0;
    arg0 &= 0xFF;
    D_801BD960[arg0] = 0;
}


typedef struct func_8013955C_StructVector {
    s32 x;
    s32 y;
    f32 z;
} func_8013955C_StructVector;

typedef struct func_8013955C_StructEntry {
    u8 pad[0x24];
    func_8013955C_StructVector value;
    u8 pad30[0x10];
} func_8013955C_StructEntry;

extern func_8013955C_StructEntry D_801BCE60[];

void func_8013955C(u16 arg0, func_8013955C_StructVector *arg1,
                   func_8013955C_StructVector *arg2) {
    func_8013955C_StructEntry *entry;
    u16 i;
    func_8013955C_StructVector *value;

    entry = D_801BCE60;
    arg1->z = 1.0f;
    if (arg2 != NULL) {
        arg2->z = 1.0f;
    }
    for (i = 0; i < arg0; i++) {
        if (i < 0x13 || arg2 == NULL) {
            value = arg1;
        } else {
            value = arg2;
        }
        entry->value = *value;
        entry++;
    }
}

#define func_8002FC20 func_8002FC20__func_801395E4
extern f32 func_8002FC20(f32);
#define N(c, x, y) func_8002FC20(arg1->unk##c * arg1->unk##c + (arg1->unk##x * arg1->unk##x + arg1->unk##y * arg1->unk##y))

typedef struct func_801395E4_StructA {
    u8 pad0[0x50];
    f32 unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70;
} func_801395E4_StructA;

typedef struct func_801395E4_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 padC[4];
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    u8 pad1C[0x20];
    f32 unk3C;
    u8 pad40[0x14];
    f32 unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C;
    u8 pad90[0x6C];
    f32 unkFC, unk100, unk104, unk108, unk10C, unk110, unk114, unk118, unk11C;
    u8 pad120[0x10];
    f32 unk130;
    u8 pad134[8];
    f32 unk13C;
    u8 pad140[4];
    f32 unk144, unk148, unk14C, unk150, unk154, unk158;
    u8 pad15C[0x1C];
    f32 unk178;
} func_801395E4_StructB;

void func_801395E4(func_801395E4_StructA *arg0, func_801395E4_StructB *arg1) {
    f32 a, b;
    f32 v;
    f32 w;

    arg0->unk54 = (arg1->unk3C + (arg1->unk18 - arg1->unkC)) / 100.0f;
    a = N(8C, 84, 88);
    b = N(80, 78, 7C);
    arg0->unk58 = (N(158, 150, 154) + (b + a)) / 100.0f;
    a = N(68, 60, 64);
    b = N(5C, 54, 58);
    arg0->unk5C = (N(14C, 144, 148) + (b + a)) / 100.0f;
    arg0->unk60 = arg1->unk4 / 100.0f;
    arg0->unk50 = -arg1->unk178 / 100.0f + arg0->unk54 + arg0->unk60;
    a = N(110, 108, 10C);
    b = N(104, FC, 100);
    arg0->unk64 = (N(11C, 114, 118) + (b + a)) / 100.0f;
    arg0->unk68 = N(74, 6C, 70) / 100.0f;
    v = arg1->unk130;
    if (v < 0.0f) {
        b = -v;
    } else {
        b = v;
    }
    arg0->unk6C = b / 100.0f;
    w = arg1->unk13C;
    if (w < 0.0f) {
        b = -w;
    } else {
        b = w;
    }
    arg0->unk70 = b / 100.0f;
}
#undef N
#undef func_8002FC20

#define D_8008DA88 D_8008DA88__func_80139894
#define D_80171CEC D_80171CEC__func_80139894
#define D_80171D8C D_80171D8C__func_80139894
#define D_8017BC50 D_8017BC50__func_80139894
#define D_8017BC58 D_8017BC58__func_80139894
#define D_801BBBF0 D_801BBBF0__func_80139894
#define D_801BCE60 D_801BCE60__func_80139894
#define D_801BCEA4 D_801BCEA4__func_80139894
#define D_801BD660 D_801BD660__func_80139894
#define D_801BD860 D_801BD860__func_80139894
#define func_8000522C func_8000522C__func_80139894
#define func_80006214 func_80006214__func_80139894
#define func_8000DDF4 func_8000DDF4__func_80139894
#define func_8000E980 func_8000E980__func_80139894
#define func_80126944 func_80126944__func_80139894
#define func_801393D0 func_801393D0__func_80139894
#define func_801393D0_Struct func_801393D0_Struct__func_80139894
#define func_8013955C func_8013955C__func_80139894
#define func_8013955C_StructEntry func_8013955C_StructEntry__func_80139894
#define func_8013955C_StructVector func_8013955C_StructVector__func_80139894
#define func_801395E4 func_801395E4__func_80139894
typedef struct func_8013955C_StructVector {
    s32 x;
    s32 y;
    f32 z;
} func_8013955C_StructVector;
typedef struct func_8013955C_StructEntry {
    u8 pad[0x24];
    func_8013955C_StructVector value;
    u8 pad30[0x10];
} func_8013955C_StructEntry;
extern func_8013955C_StructEntry D_801BCE60[];
typedef struct func_801393D0_Struct {
    u16 id;
    u8 pad[2];
    void *data;
} func_801393D0_Struct;
void func_801393D0(func_801393D0_Struct *arg0, u8 *arg1, u16 arg2);
extern void func_8013955C(u16 arg0, func_8013955C_StructVector *arg1, func_8013955C_StructVector *arg2);


typedef struct func_80139894_StructVec { f32 x, y, z; } func_80139894_StructVec;
typedef struct func_80139894_StructOut {
    s16 x, y, z;
    u8 pad6[2];
    func_80139894_StructVec vec;
} func_80139894_StructOut;
typedef struct func_80139894_StructNode {
    func_80139894_StructVec scale;
    s16 rx, ry, rz;
    u8 pad12[2];
    u32 flags;
    u16 id;
    u8 pad1A[2];
    void *data;
    u16 id20;
    u8 pad22[2];
    func_8013955C_StructVector value;
    func_80139894_StructVec vec;
    u8 parent, parent2;
    u8 pad3E[2];
} func_80139894_StructNode;
typedef struct func_80139894_StructCmd {
    u32 zero, flags;
    u16 id, type;
    func_80139894_StructNode *node;
} func_80139894_StructCmd;
typedef struct func_80139894_StructInput {
    void *owner;
    s32 *indices;
    u8 pad8[4];
    u16 count, model;
    s32 index, index14;
    u16 flags;
    u8 pad1A[2];
    func_8013955C_StructVector v1C;
    u8 pad28[0xC];
    f32 f34;
    u8 pad38[0x18];
    f32 f50;
    u8 pad54[0x14];
    f32 f68, f6C;
    u8 pad70[4];
    u8 kind;
} func_80139894_StructInput;
typedef struct func_80139894_StructObject {
    u8 pad0[0x18];
    f32 x, y, z;
    void *p24;
    u8 pad28[4];
    struct func_80139894_StructObject *p2C;
    u32 flags;
    u8 pad34[0x14];
    u8 c48, c49, c4A, c4B, c4C, c4D, c4E, c4F;
    u8 pad50[0xC];
    void *p5C;
    u8 pad60[0x10];
    f32 f70;
} func_80139894_StructObject;
typedef struct func_80139894_StructModel { u16 *ids; void **data; } func_80139894_StructModel;
typedef struct func_80139894_StructGlobal {
    u8 pad0[0x2C];
    u16 mode;
    u8 pad2E[0xAE];
    func_80139894_StructObject *objA;
    void *objA24;
    u8 padE4[8];
    func_80139894_StructObject *objB;
    void *objB24;
    u8 padF4[0x350];
    func_80139894_StructInput *inA;
    func_80139894_StructInput *inB;
    u8 pad44C[0xAE6];
    u8 col[4];
} func_80139894_StructGlobal;
extern func_80139894_StructModel *D_80171CEC[];
extern func_80139894_StructModel *D_80171D8C;
extern u8 D_801BBBF0[];
#define G (*(func_80139894_StructGlobal *)D_801BBBF0)
extern func_80139894_StructCmd D_801BD660[];
extern func_801393D0_Struct D_801BD860[];
extern u8 D_8017BC50[];
extern u8 D_8017BC58[];
extern f32 D_801BCEA4;
extern func_80139894_StructObject *D_8008DA88[];
extern s32 func_80126944(void);
extern void func_8000E980(func_8013955C_StructVector, u32, func_80139894_StructOut *);
extern void *func_8000522C(u16, void *);
extern s32 func_8000DDF4(s32, void *);
extern s32 func_80006214(s32);
extern void func_801395E4(void *, void *);

#define DPRINT(args) ((void)(args))

s32 func_80139894(s32 arg0, func_80139894_StructInput *arg1, s32 arg2, u16 arg3) {
    func_80139894_StructModel *model;
    u16 count;
    s32 *indices;
    void **data;
    u8 *selected;
    func_80139894_StructNode *node;
    func_80139894_StructObject **objs;
    func_80139894_StructCmd *cmd;
    func_80139894_StructObject *obj;
    func_80139894_StructOut out;
    f32 *values;
    u16 id;
    u16 id2;
    s32 state;
    u16 raw;
    void **special;
    s32 modelnum;
#define input arg1
#define i arg2

    count = input->count;
    raw = input->model & 0xFFF;
    modelnum = raw;
    indices = input->indices;
    model = D_80171CEC[modelnum];
    data = model->data;
    selected = data[input->index];
    id = model->ids[0];
    id2 = model->ids[1];
    node = (func_80139894_StructNode *)D_801BCE60;
    cmd = D_801BD660;
    func_800279F0(&input->pad28, 12);
    input->owner = (void *)arg0;
    switch (G.mode) {
    case 2:
        input->flags = 0x3000;
        break;
    case 5:
    case 10:
    case 11:
    case 15:
        input->flags = 0x1000;
        break;
    default:
        state = func_80126944();
        if (state != 0 && state == 1) {
            input->flags = 0x1000;
        } else {
            input->flags = 0;
        }
        break;
    }
    if (input->kind == 0 || input->kind == 2) {
        G.objA = (func_80139894_StructObject *)arg0;
        G.objA24 = G.objA->p24;
        G.inA = input;
    } else if (input->kind == 1 || input->kind == 3) {
        G.objB = (func_80139894_StructObject *)arg0;
        G.objB24 = G.objB->p24;
        G.inB = input;
    }
    if (modelnum == 0x29 || modelnum == 0x2A || modelnum == 0x2B || modelnum == 0x2C) {
        special = D_80171D8C->data;
    }
    func_8013955C(count, &input->v1C, (func_8013955C_StructVector *)arg2);
    func_801393D0(D_801BD860, (u8 *)D_801BD660, count);
    for (i = 0; i < count; i++) {
        if (i != 0) {
            node->parent = (u8)i - 1;
            node->parent2 = D_8017BC58[i] - 1;
            func_8000E980(node->value, node->parent, &out);
            node->rx = out.x;
            node->ry = out.y;
            node->rz = out.z;
            node->vec = out.vec;
            if (indices[i] < 0) {
                node->data = D_8017BC50;
                node->id = 0;
                node->id20 = 0;
                node->flags = 0x50008;
            } else {
                if (i == 6 && (modelnum == 0x29 || modelnum == 0x2A || modelnum == 0x2B || modelnum == 0x2C)) {
                    node->id = id2;
                    node->data = special[indices[i]];
                } else {
                    node->id = id;
                    node->data = data[indices[i]];
                }
                node->id20 = id2;
                node->flags = D_801BD960[i] ? 0x40013 : 0x40015;
            }
            values = func_8000522C(id, i * 12 + selected - 12);
            node->scale.x = values[0];
            node->scale.y = values[1];
            node->scale.z = values[2];
        } else {
            ((func_80139894_StructObject *)arg0)->p5C = input;
            node->rz = 0;
            node->parent = 0xFF;
            node->scale.x = 1.0f;
            node->scale.y = 1.0f;
            node->scale.z = 1.0f;
            node->vec.x = 1.0f;
            node->vec.y = 1.0f;
            node->vec.z = 1.0f;
            node->flags = 0x10008;
            node->id = 0;
            node->data = D_8017BC50;
            node->rx = node->ry = node->rz;
        }
        cmd->zero = 0;
        cmd->flags = 0x80000900;
        cmd->id = arg3;
        cmd->type = 6;
        cmd->node = node;
        node++;
        cmd++;
    }
    input->f34 = D_801BCEA4;
    if (func_8000DDF4(arg0, D_801BD860)) {
        return 1;
    }
    func_80006214(arg0);
    objs = D_8008DA88;
    objs[1]->p2C->flags |= 0x40000000;
    if (input->index14 == 0xFFFF) {
        values = NULL;
    } else {
        values = func_8000522C(id, data[input->index14]);
    }
    if (values == NULL) {
        DPRINT((modelnum)); /* stripped: "b_kind %d ... no model hit data" */
    }
    for (i = 0; i < count; i++) {
        obj = objs[i]->p2C;
        obj->f70 = values ? (f64)values[i] : 0.0;
        if (indices[i] < 0) {
            continue;
        }
        obj->c48 = 0xFF;
        obj->c49 = 0xFF;
        obj->c4A = 0xFF;
        obj->c4B = 0xFF;
        obj->c4C = G.col[0];
        obj->c4D = G.col[1];
        obj->c4E = G.col[2];
        obj->c4F = G.col[3];
    }
    obj = objs[0]->p2C;
    obj->x = obj->y = obj->z = 0.01f;
    values = func_8000522C(id, selected);
    func_801395E4(input, values);
    if (input->kind == 0) {
        DPRINT((input->f50, input->f68, input->f6C)); /* stripped: height / arm / shoulder prints (the test is a guess) */
    }
    obj = (func_80139894_StructObject *)arg0;
    obj->c4C = input->f68 + 0.9;
    obj->c4D = input->f50 + 0.9;
    if (input->f68 < input->f6C) {
        obj->c4E = input->f6C + 0.9;
    } else {
        obj->c4E = obj->c4C;
    }
    return 0;
}
#undef G
#undef DPRINT
#undef input
#undef i
#undef D_8008DA88
#undef D_80171CEC
#undef D_80171D8C
#undef D_8017BC50
#undef D_8017BC58
#undef D_801BBBF0
#undef D_801BCE60
#undef D_801BCEA4
#undef D_801BD660
#undef D_801BD860
#undef func_8000522C
#undef func_80006214
#undef func_8000DDF4
#undef func_8000E980
#undef func_80126944
#undef func_801393D0
#undef func_801393D0_Struct
#undef func_8013955C
#undef func_8013955C_StructEntry
#undef func_8013955C_StructVector
#undef func_801395E4


#define func_80139894 func_80139894__decl167
void func_80139894(s32 a0, s32 a1, s32 a2, s32 a3);

void func_8013A194(s32 a0, s32 a1, s32 a2) {
    func_80139894(a0, a1, a2, 0x1000);
}
#undef func_80139894


typedef struct func_8013A1B4_StructVec {
    s32 x, y, z;
} func_8013A1B4_StructVec;

typedef struct func_8013A1B4_StructState {
    u8 pad0[0xD];
    u8 count;
    u8 padE[0xE];
    func_8013A1B4_StructVec pos;
    u8 pad28[0x4E];
    u8 flag;
} func_8013A1B4_StructState;

typedef struct func_8013A1B4_StructSub {
    u8 pad0[0x5C];
    func_8013A1B4_StructState *state;
} func_8013A1B4_StructSub;

typedef struct func_8013A1B4_StructTransform {
    u8 pad0[0x5C];
    func_8013A1B4_StructVec pos;
} func_8013A1B4_StructTransform;

typedef struct func_8013A1B4_StructObject {
    u8 pad0[0x18];
    func_8013A1B4_StructSub *sub;
    u8 pad1C[0x10];
    func_8013A1B4_StructTransform *transform;
} func_8013A1B4_StructObject;

void func_8013A1B4(arg0, arg1, arg4)
    func_8013A1B4_StructObject **arg0;
    func_8013A1B4_StructVec arg1;
    u32 arg4;
{
    func_8013A1B4_StructSub *sub;
    func_8013A1B4_StructState *state;
    u8 count;
    u8 i;

    sub = arg0[0]->sub;
    state = sub->state;
    count = state->count;
    i = 1;
    if (arg4 & 1) {
        state->flag = 1;
        state->pos = arg1;
        arg0[0]->transform->pos = arg1;
    }
    while (arg4 != 0 && i < count) {
        if (arg4 & 1) {
            arg0[i]->transform->pos = arg1;
        }
        arg4 >>= 1;
        i++;
    }
}


typedef struct func_8013A28C_Struct {
    s32 x;
    s32 y;
    s32 z;
} func_8013A28C_Struct;

extern void func_8013A1B4();

void func_8013A28C(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_8013A1B4(a0, *(func_8013A28C_Struct *)&a1, 0x3FFFF);
}

typedef struct func_8013A7D4_Struct {
    u32 x;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8013A7D4_Struct;

typedef struct func_8013A2E0_Struct {
    s32 x;
    s32 y;
    s32 z;
} func_8013A2E0_Struct;


void func_8013A2E0(s32 a0, struct func_8013A7D4_Struct arg1) {
    func_8013A1B4(a0, *(func_8013A2E0_Struct *)&arg1, 0xFFFFFF);
}

#define D_80171CEC D_80171CEC__func_8013A334
#define D_8017BCC0 D_8017BCC0__func_8013A334
#define func_8000522C func_8000522C__func_8013A334
#define func_8000B67C func_8000B67C__func_8013A334


typedef struct func_8013A334_StructVec { f32 x, y, z; } func_8013A334_StructVec;
typedef struct func_8013A334_StructObj {
    u8 pad[0x1C];
    f32 *matrix;
    u8 pad20[0xC];
    f32 *position;
} func_8013A334_StructObj;
typedef struct func_8013A334_StructInput {
    u8 pad[0xE];
    u16 id;
    s32 index;
} func_8013A334_StructInput;
typedef struct func_8013A334_StructData {
    u16 *id;
    func_8013A334_StructVec **vectors;
} func_8013A334_StructData;
extern func_8013A334_StructData *D_80171CEC[];
extern func_8013A334_StructVec D_8017BCC0;
extern func_8013A334_StructVec *func_8000522C(u16, func_8013A334_StructVec *, func_8013A334_StructVec *, u16);
extern void func_8000B67C(void *, f32 *);

func_8013A334_StructVec *func_8013A334(func_8013A334_StructVec *arg0, func_8013A334_StructObj **arg1, func_8013A334_StructInput *arg2, u16 arg3) {
    func_8013A334_StructData *data;
    func_8013A334_StructVec **vecs;
    func_8013A334_StructVec *base;
    f32 matrix[4][4];
    func_8013A334_StructVec vec;
    func_8013A334_StructVec result = D_8017BCC0;
    f32 *ptr;
    u16 id;

    id = arg2->id & 0xFFF;
    if (arg1[0]->matrix == NULL) { *arg0 = result; return arg0; }
    if (arg3 >= 25) {
        data = D_80171CEC[id];
        vecs = data->vectors;
        base = vecs[arg2->index];
        vec = *func_8000522C(*data->id, &base[(s32)arg3 - 1], base, arg3);
        if (arg1[D_8017BC7C[arg3]]->matrix == NULL) { *arg0 = result; return arg0; }
        func_8000B67C(arg1[D_8017BC7C[arg3]]->matrix, &matrix[0][0]);
        result.x = matrix[0][0] * vec.x + matrix[1][0] * vec.y + matrix[2][0] * vec.z + matrix[3][0];
        result.y = matrix[0][1] * vec.x + matrix[1][1] * vec.y + matrix[2][1] * vec.z + matrix[3][1];
        result.z = matrix[0][2] * vec.x + matrix[1][2] * vec.y + matrix[2][2] * vec.z + matrix[3][2];
    } else if (arg3) {
        if (arg1[arg3]->matrix == NULL) { *arg0 = result; return arg0; }
        func_8000B67C(arg1[arg3]->matrix, &matrix[0][0]);
        result.x = matrix[3][0];
        result.y = matrix[3][1];
        result.z = matrix[3][2];
    } else {
        ptr = arg1[arg3]->position;
        result.x = ptr[1];
        result.y = ptr[2];
        result.z = ptr[3];
    }
    *arg0 = result;
    return arg0;
}
#undef D_80171CEC
#undef D_8017BCC0
#undef func_8000522C
#undef func_8000B67C

#define D_800692B0 D_800692B0__func_8013A5E8
#define D_801BBE22 D_801BBE22__func_8013A5E8
#define func_8001EAD0 func_8001EAD0__func_8013A5E8
#define func_8001EB64 func_8001EB64__func_8013A5E8
#define func_8001EF38 func_8001EF38__func_8013A5E8
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32, s16);
extern u8 D_800692B0[];
extern s16 D_801BBE22;

typedef struct func_8013A5E8_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_8013A5E8_Struct;

typedef struct func_8013A5E8_Struct2 {
    u8 pad0[0x1CA];
    s16 unk1CA;
    s16 unk1CC;
} func_8013A5E8_Struct2;

#undef D_800692B0
#undef D_801BBE22
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#define D_800692B0 D_800692B0__func_8013A5E8_71600716
#define D_801BBE22 D_801BBE22__func_8013A5E8_71600716
#define func_8001EAD0 func_8001EAD0__func_8013A5E8_71600716
#define func_8001EB64 func_8001EB64__func_8013A5E8_71600716
#define func_8001EF38 func_8001EF38__func_8013A5E8_71600716
#define func_8013A5E8_Struct func_8013A5E8_Struct__func_8013A5E8_71600716
#define func_8013A5E8_Struct2 func_8013A5E8_Struct2__func_8013A5E8_71600716
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_8001EF38(f32, f32, s16);
extern u8 D_800692B0[];
extern s16 D_801BBE22;

typedef struct func_8013A5E8_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_8013A5E8_Struct;

typedef struct func_8013A5E8_Struct2 {
    u8 pad0[0x1CA];
    s16 unk1CA;
    s16 unk1CC;
} func_8013A5E8_Struct2;

void func_8013A5E8(s32 arg0, u16 arg1) {
    func_8013A5E8_Struct *v1;
    f32 fa0;
    f32 fa1;
    f32 s;
    f32 x;
    f32 y;
    s16 a2;
    f32 fv0;
    func_8013A5E8_Struct2 *p;

    v1 = *(func_8013A5E8_Struct **)((u8 *)*(void **)arg0 + 0x2C);
    a2 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    p = (func_8013A5E8_Struct2 *)((arg1 << 5) + 0x20000 + D_800692B0);
    fa0 = -p->unk1CA / 20;
    fa1 = p->unk1CC / 20;
    if (((fa0 < 0.0f) ? -fa0 : fa0) >= 1.0 || ((fa1 < 0.0f) ? -fa1 : fa1) >= 1.0) {
    v1->unk12 = func_8001EF38(fa0, fa1, a2);
    v1->unk12 = v1->unk12 + a2;
    s = func_8001EAD0(a2);
    fv0 = func_8001EB64(a2);
    x = (fa1 * s + fa0 * fv0) / 1.0f;
    y = (fa1 * fv0 - fa0 * s) / 1.0f;
    v1->unk4 = v1->unk4 + x;
    v1->unkC = v1->unkC + y;
    }
}
#undef D_800692B0
#undef D_801BBE22
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8013A5E8_Struct
#undef func_8013A5E8_Struct2
#define D_800692B0 D_800692B0__func_8013A5E8
#define D_801BBE22 D_801BBE22__func_8013A5E8
#define func_8001EAD0 func_8001EAD0__func_8013A5E8
#define func_8001EB64 func_8001EB64__func_8013A5E8
#define func_8001EF38 func_8001EF38__func_8013A5E8
#undef D_800692B0
#undef D_801BBE22
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38



typedef struct func_8013A7D4_Entry {
    u16 id;
    u16 count;
    u16 unk4;
} func_8013A7D4_Entry;

typedef struct func_8013A7D4_Input {
    u8 pad0[4];
    u16 buttons;
} func_8013A7D4_Input;

typedef struct func_8013A7D4_Sub2 {
    u8 pad0[0x60];
    u16 unk60;
} func_8013A7D4_Sub2;

typedef struct func_8013A7D4_Sub1 {
    u8 pad0[0x2C];
    func_8013A7D4_Sub2 *unk2C;
} func_8013A7D4_Sub1;

typedef struct func_8013A7D4_Arg0 {
    s32 unk0;
    func_8013A7D4_Sub1 *unk4;
} func_8013A7D4_Arg0;

extern void func_8000F2B8(s32, s32, s32, s32);
extern void func_8001DFFC(s32, s32, s32, void *, s32, s32);
extern func_8013A7D4_Input D_80089474;
extern func_8013A7D4_Entry D_801636B0[];
extern func_8013A7D4_Entry D_801636E6[];
extern func_8013A7D4_Entry D_801636EC[];
extern u8 D_8018DF54[];
extern u8 D_8018DF68[];

#define D_80089474 D_80089474__func_8013A7D4
#define D_801636B0 D_801636B0__func_8013A7D4
#define D_801636E6 D_801636E6__func_8013A7D4
#define D_801636EC D_801636EC__func_8013A7D4
#define func_8013A2E0 func_8013A2E0__func_8013A7D4
#define func_8013A7D4_Arg0 func_8013A7D4_Arg0__func_8013A7D4
#define func_8013A7D4_Entry func_8013A7D4_Entry__func_8013A7D4
#define func_8013A7D4_Input func_8013A7D4_Input__func_8013A7D4
#define func_8013A7D4_Sub1 func_8013A7D4_Sub1__func_8013A7D4
#define func_8013A7D4_Sub2 func_8013A7D4_Sub2__func_8013A7D4


typedef struct func_8013A7D4_Entry {
    u16 id;
    u16 count;
    u16 unk4;
} func_8013A7D4_Entry;

typedef struct func_8013A7D4_Input {
    u8 pad0[4];
    u16 buttons;
} func_8013A7D4_Input;

typedef struct func_8013A7D4_Sub2 {
    u8 pad0[0x60];
    u16 unk60;
} func_8013A7D4_Sub2;

typedef struct func_8013A7D4_Sub1 {
    u8 pad0[0x2C];
    func_8013A7D4_Sub2 *unk2C;
} func_8013A7D4_Sub1;

typedef struct func_8013A7D4_Arg0 {
    s32 unk0;
    func_8013A7D4_Sub1 *unk4;
} func_8013A7D4_Arg0;
extern void func_8013A2E0();
extern func_8013A7D4_Input D_80089474;
extern func_8013A7D4_Entry D_801636B0[];
extern func_8013A7D4_Entry D_801636E6[];
extern func_8013A7D4_Entry D_801636EC[];
void func_8013A7D4(func_8013A7D4_Arg0 *arg0, func_8013A7D4_Struct *arg1) {
    u16 id;
    u16 count;
    s32 i;
    func_8013A7D4_Entry *p;
extern void func_8013A28C();

    id = (u16)((arg1->x & 0xFFFF0000) >> 16);
    if (D_80089474.buttons & 0x1000) {
        for (i = 0; i < 10; i++) {
            if (id == D_801636B0[i].id) {
                break;
            }
        }
        if (i >= 9) {
            i = 0;
        } else {
            i++;
        }
        arg1->x = D_801636B0[i].id << 16;
        arg1->unk4 = 0;
        func_8013A28C(arg0, *arg1);
        id = (u16)((arg1->x & 0xFFFF0000) >> 16);
    }
    p = D_801636B0;
    while (p->id != id) {
        p++;
    }
    count = p->count;
    func_8001DFFC(9, 0x14, 0xA0, "mot_kind %x  max %d", arg1->x, count);
    func_8001DFFC(0xA, 0x14, 0xAA, "mot anime_no %d  speed %d", arg1->unk4, (u16)(arg1->unk8 * 100.0f));
    if (D_80089474.buttons & 0x800) {
        if (arg1->x & 0xFFFF) {
            arg1->x--;
        } else {
            arg1->x = (id << 16) | (count - 1);
        }
        arg1->unk4 = 0;
        func_8013A2E0(arg0, *arg1);
    } else if (D_80089474.buttons & 0x400) {
        if ((arg1->x & 0xFFFF) < count - 1) {
            arg1->x++;
        } else {
            arg1->x = id << 16;
        }
        arg1->unk4 = 0;
        func_8013A2E0(arg0, *arg1);
    }
    if (D_80089474.buttons & 0x10) {
        arg1->unk6 ^= 2;
        func_8000F2B8(arg0->unk0, 2, 3, 0);
    }
    if (D_80089474.buttons & 0x4000) {
        arg1->unk6 ^= 0x10;
        func_8000F2B8(arg0->unk0, 0x10, 3, 0);
    }
    if (D_80089474.buttons & 0x8000) {
        arg1->unk6 ^= 1;
        func_8000F2B8(arg0->unk0, 1, 3, 0);
    }
    if (arg1->unk6 & 1) {
        arg1->unk4 = arg0->unk4->unk2C->unk60;
        if (D_80089474.buttons & 0x200) {
            if (arg1->unk4 != 0) {
                arg1->unk4 = arg1->unk4 - 1;
            } else {
                arg1->unk4 = 0;
            }
        } else if (D_80089474.buttons & 0x100) {
            arg1->unk4++;
        }
        func_8013A2E0(arg0, *arg1);
    }
    if (D_80089474.buttons & 2) {
        if (arg1->unk8 > 0.0f) {
            arg1->unk8 -= 0.015625;
        }
        func_8013A2E0(arg0, *arg1);
    } else if (D_80089474.buttons & 1) {
        if (arg1->unk8 <= 0.0f) {
            arg1->unk8 = 0.00390625f;
        } else if (arg1->unk8 > 0.0f) {
            arg1->unk8 += 0.015625;
        }
        func_8013A2E0(arg0, *arg1);
    }
    if (D_80089474.buttons & 8) {
        if (arg1->unk8 > 0.0f) {
            arg1->unk8 *= 0.5;
        }
        func_8013A2E0(arg0, *arg1);
    } else if (D_80089474.buttons & 4) {
        if (arg1->unk8 <= 0.0f) {
            arg1->unk8 = 0.00390625f;
        } else if (arg1->unk8 > 0.0f) {
            arg1->unk8 = 2.0 * arg1->unk8;
        }
        func_8013A2E0(arg0, *arg1);
    }
    if (D_80089474.buttons & 0x2000) {
        arg1->unk8 = 1.0f;
        func_8013A2E0(arg0, *arg1);
    }
}
#undef D_80089474
#undef D_801636B0
#undef D_801636E6
#undef D_801636EC
#undef func_8013A2E0
#undef func_8013A7D4_Arg0
#undef func_8013A7D4_Entry
#undef func_8013A7D4_Input
#undef func_8013A7D4_Sub1
#undef func_8013A7D4_Sub2


extern void func_80010550(s32, s32);
#define func_8013A5E8 func_8013A5E8__decl413
extern void func_8013A5E8(s32, s32);

typedef struct func_8013ADD4_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8013ADD4_Struct;

void func_8013ADD4(func_8013ADD4_Struct *arg0, s32 arg1) {
    s32 temp_a2;

    temp_a2 = arg0->unk5C;
    func_80010550(arg1, temp_a2);
    func_8013A7D4((func_8013A7D4_Arg0 *)arg1, (func_8013A7D4_Struct *)(temp_a2 + 0x1C));
    func_8013A5E8(arg1, 0);
}
#undef func_8013A5E8


typedef struct func_8013AE20_StructTable { u16 v[12]; } func_8013AE20_StructTable;
typedef struct func_8013AE20_StructId { u8 pad[14]; u16 id; } func_8013AE20_StructId;
typedef struct func_8013AE20_StructInput { u8 pad[0x5C]; func_8013AE20_StructId *info; } func_8013AE20_StructInput;
typedef struct func_8013AE20_StructValue { u8 pad[0x28]; s32 value; } func_8013AE20_StructValue;
typedef struct func_8013AE20_StructNode { u8 pad[0x2C]; func_8013AE20_StructValue *next; } func_8013AE20_StructNode;
typedef struct func_8013AE20_StructOutput { u8 pad[0x24]; func_8013AE20_StructNode *a; u8 pad28[8]; func_8013AE20_StructNode *b; } func_8013AE20_StructOutput;
typedef struct func_8013AE20_StructResource { s32 unk0; s32 *data; } func_8013AE20_StructResource;
extern func_8013AE20_StructResource *D_80171CF0[];
extern func_8013AE20_StructTable D_8017BCCC, D_8017BCE4, D_8017BCFC, D_8017BD14;
extern func_8013AE20_StructTable D_8017BD2C, D_8017BD44, D_8017BD5C, D_8017BD74;

void func_8013AE20(void *arg0, func_8013AE20_StructOutput *arg1, u8 arg2) {
    func_8013AE20_StructId *info = ((func_8013AE20_StructInput *)arg0)->info;
    func_8013AE20_StructTable spBC = D_8017BCCC;
    func_8013AE20_StructTable spA4 = D_8017BCE4;
    func_8013AE20_StructTable sp8C = D_8017BCFC;
    func_8013AE20_StructTable sp74 = D_8017BD14;
    func_8013AE20_StructTable sp5C = D_8017BD2C;
    func_8013AE20_StructTable sp44 = D_8017BD44;
    func_8013AE20_StructTable sp2C = D_8017BD5C;
    func_8013AE20_StructTable sp14 = D_8017BD74;
    u16 *table;
    u16 id;
    s32 *data;
    id = info->id;
    if (id == 0x29) { table = spBC.v; goto selected; }
    if (id == 0x2B) { table = spA4.v; goto selected; }
    if (id == 0x2C) { table = sp8C.v; goto selected; }
    if (id == 0x2D) { table = sp74.v; goto selected; }
    if (id == 0x11B) { table = sp5C.v; goto selected; }
    if (id == 0x11C) { table = sp44.v; goto selected; }
    if (id == 0x57) { table = sp2C.v; goto selected; }
    if (id == 0x4057) {
        table = sp14.v;
selected:
#define P ((u16 *)((u32)table + (u16)(arg2 * 4) * 2))
        data = D_80171CF0[P[0] - 1]->data;
        arg1->a->next->value = data[P[1]];
        data = D_80171CF0[P[2] - 1]->data;
        arg1->b->next->value = data[P[3]];
    }
}


/* Original readonly objects; named loads retain their original addresses. */


static const unsigned char rodata_801393D0_8018DD00[] = {
    0x73, 0x74, 0x5F, 0x70, 0x6C, 0x61, 0x6E, 0xCD, 0xD1, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0xA5,
    0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0x0A, 0x00, 0x00, 0x73, 0x74, 0x5F, 0x70, 0x6C, 0x61, 0x6E, 0xCD,
    0xD1, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0xA5, 0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0x20, 0x3A, 0x20,
    0xBB, 0xD8, 0xC4, 0xEA, 0xA4, 0xB7, 0xA4, 0xBF, 0xC8, 0xE2, 0xA4, 0xAB, 0xA4, 0xE9, 0xBB, 0xCF,
    0xA4, 0xDE, 0xA4, 0xE9, 0xA4, 0xCA, 0xA4, 0xAB, 0xA4, 0xC3, 0xA4, 0xBF, 0xA4, 0xCE, 0xA4, 0xC7,
    0xBC, 0xC2, 0xB9, 0xD4, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x00,
    0x73, 0x74, 0x5F, 0x70, 0x6C, 0x61, 0x6E, 0xCD, 0xD1, 0xBD, 0xE9, 0xB4, 0xFC, 0xB2, 0xBD, 0xA5,
    0xBF, 0xA5, 0xB9, 0xA5, 0xAF, 0xBC, 0xC2, 0xB9, 0xD4, 0x0A, 0x00, 0x00, 0x69, 0x6E, 0x69, 0x74,
    0x5F, 0x6F, 0x62, 0x6A, 0x20, 0x3A, 0x20, 0x42, 0x67, 0x6D, 0x58, 0xB1, 0xE9, 0xC1, 0xD5, 0xA4,
    0xC7, 0xA1, 0xA2, 0xA5, 0xED, 0xA1, 0xBC, 0xA5, 0xC9, 0xA4, 0xC7, 0xBB, 0xCF, 0xA4, 0xDE, 0xA4,
    0xC3, 0xA4, 0xBF, 0xA4, 0xBF, 0xA4, 0xE1, 0xB1, 0xE9, 0xC1, 0xD5, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4,
    0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xBB, 0xD8, 0xC4, 0xEA, 0xA4, 0xB7, 0xA4, 0xBF,
    0xC8, 0xE2, 0xC0, 0xDC, 0xC2, 0xB3, 0xC8, 0xD6, 0xB9, 0xE6, 0xA4, 0xAB, 0xA4, 0xE9, 0xBB, 0xCF,
    0xA4, 0xDE, 0xA4, 0xC3, 0xA4, 0xBF, 0xBB, 0xFE, 0xA4, 0xCE, 0xA4, 0xDF, 0xB2, 0xBB, 0xB3, 0xDA,
    0xB1, 0xE9, 0xC1, 0xD5, 0x0A, 0x00, 0x00, 0x00, 0xC8, 0xE2, 0xC0, 0xDC, 0xC2, 0xB3, 0xC8, 0xD6,
    0xB9, 0xE6, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x20, 0x20, 0xBB, 0xD8, 0xC4, 0xEA, 0xC8, 0xD6, 0xB9,
    0xE6, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x0A, 0x00, 0xA1, 0xE3, 0xA1, 0xE3, 0xB1, 0xE9, 0xC1, 0xD5,
    0xB3, 0xAB, 0xBB, 0xCF, 0xA1, 0xE4, 0xA1, 0xE4, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x25, 0x66, 0x25, 0x61, 0x4F, 0x50, 0x45, 0x4E, 0x49, 0x4E, 0x47, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x62, 0x5F, 0x6B, 0x69, 0x6E, 0x64, 0x20, 0x25, 0x64, 0x20, 0xA4, 0xCF, 0x20, 0xA5, 0xE2, 0xA5,
    0xC7, 0xA5, 0xEB, 0xC5, 0xF6, 0xA4, 0xEA, 0xA5, 0xC7, 0xA1, 0xBC, 0xA5, 0xBF, 0xA4, 0xAC, 0xA4,
    0xA2, 0xA4, 0xEA, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x62, 0x5F, 0x6B, 0x69,
    0x6E, 0x64, 0x20, 0x25, 0x64, 0x20, 0x20, 0xA5, 0xE2, 0xA5, 0xC7, 0xA5, 0xEB, 0xC5, 0xF6, 0xA4,
    0xEA, 0xA5, 0xC7, 0xA1, 0xBC, 0xA5, 0xBF, 0x20, 0x69, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x20, 0x20,
    0x61, 0x74, 0x61, 0x72, 0x69, 0x5F, 0x72, 0x20, 0x25, 0x66, 0x0A, 0x00, 0xBF, 0xC8, 0xC4, 0xB9,
    0x28, 0x68, 0x65, 0x69, 0x67, 0x68, 0x74, 0x29, 0x20, 0x25, 0x66, 0x20, 0xC2, 0xCE, 0x28, 0x62,
    0x6F, 0x64, 0x79, 0x5F, 0x6C, 0x29, 0x20, 0x25, 0x66, 0x20, 0xB5, 0xD3, 0xA4, 0xCE, 0xC4, 0xB9,
    0xA4, 0xB5, 0x28, 0x66, 0x6F, 0x6F, 0x74, 0x29, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xBC, 0xEA, 0xA4, 0xCE, 0xC4, 0xB9, 0xA4, 0xB5, 0x20, 0x72, 0x5F, 0x61, 0x72, 0x6D, 0x20, 0x25,
    0x66, 0x20, 0x6C, 0x5F, 0x61, 0x72, 0x6D, 0x20, 0x25, 0x66, 0x0A, 0x00, 0xB8, 0xAA, 0xC9, 0xFD,
    0x28, 0x73, 0x68, 0x6F, 0x75, 0x6C, 0x64, 0x65, 0x72, 0x29, 0x20, 0x25, 0x66, 0x20, 0xCA, 0xA2,
    0xB8, 0xFC, 0x28, 0x73, 0x74, 0x6F, 0x6D, 0x61, 0x63, 0x68, 0x5F, 0x66, 0x29, 0x20, 0x25, 0x66,
    0x20, 0xBF, 0xAC, 0xC8, 0xF8, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x45, 0x72, 0x72, 0x6F,
    0x72, 0x20, 0x64, 0x5B, 0x25, 0x64, 0x5D, 0x2D, 0x3E, 0x67, 0x6D, 0x74, 0x78, 0x20, 0x69, 0x73,
    0x20, 0x20, 0x4E, 0x55, 0x4C, 0x4C, 0x21, 0x21, 0x0A, 0x00, 0x00, 0x00, 0x25, 0x64, 0x20, 0xA4,
    0xCE, 0x20, 0x67, 0x6D, 0x74, 0x78, 0xA4, 0xAC, 0xA1, 0xA2, 0xA4, 0xDE, 0xA4, 0xC0, 0xA5, 0xEA,
    0xA5, 0xF3, 0xA5, 0xAF, 0xA4, 0xB5, 0xA4, 0xEC, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xDE, 0xA4, 0xBB,
    0xA4, 0xF3, 0x00, 0x00,
};
static const unsigned char rodata_801393D0_8018DFC8[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file008/801393D0 */
/* hh-placed-function func_80139894 */
/* hh-placed-function func_8013A7D4 */
/* hh-rodata-layout [720,[[0,596,48],[48,0,596],[644,712,8],[652,644,68]]] */
