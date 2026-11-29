#include "common.h"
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
extern u8 D_801BD960[];
extern void func_800279F0(void *a0, s32 a1);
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
