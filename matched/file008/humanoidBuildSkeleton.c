#include "common.h"
typedef struct humanoidInitNodeMotions_StructVector {
    s32 x;
    s32 y;
    f32 z;
} humanoidInitNodeMotions_StructVector;
typedef struct humanoidInitNodeMotions_StructEntry {
    u8 pad[0x24];
    humanoidInitNodeMotions_StructVector value;
    u8 pad30[0x10];
} humanoidInitNodeMotions_StructEntry;
extern humanoidInitNodeMotions_StructEntry gHumanoidNodeDescs[];
extern u8 gHumanoidNodeFlags[];
extern void func_800279F0(void *a0, s32 a1);
typedef struct humanoidFillTreeList_Struct {
    u16 id;
    u8 pad[2];
    void *data;
} humanoidFillTreeList_Struct;
void humanoidFillTreeList(humanoidFillTreeList_Struct *arg0, u8 *arg1, u16 arg2);
extern void humanoidInitNodeMotions(u16 arg0, humanoidInitNodeMotions_StructVector *arg1, humanoidInitNodeMotions_StructVector *arg2);


typedef struct humanoidBuildSkeleton_StructOut {
    s16 x, y, z;
    u8 pad6[2];
    Vec3f vec;
} humanoidBuildSkeleton_StructOut;
typedef struct humanoidBuildSkeleton_StructNode {
    Vec3f scale;
    s16 rx, ry, rz;
    u8 pad12[2];
    u32 flags;
    u16 id;
    u8 pad1A[2];
    void *data;
    u16 id20;
    u8 pad22[2];
    humanoidInitNodeMotions_StructVector value;
    Vec3f vec;
    u8 parent, parent2;
    u8 pad3E[2];
} humanoidBuildSkeleton_StructNode;
typedef struct humanoidBuildSkeleton_StructCmd {
    u32 zero, flags;
    u16 id, type;
    humanoidBuildSkeleton_StructNode *node;
} humanoidBuildSkeleton_StructCmd;
typedef struct humanoidBuildSkeleton_StructInput {
    void *owner;
    s32 *indices;
    u8 pad8[4];
    u16 count, model;
    s32 index, index14;
    u16 flags;
    u8 pad1A[2];
    humanoidInitNodeMotions_StructVector v1C;
    u8 pad28[0xC];
    f32 f34;
    u8 pad38[0x18];
    f32 f50;
    u8 pad54[0x14];
    f32 f68, f6C;
    u8 pad70[4];
    u8 kind;
} humanoidBuildSkeleton_StructInput;
typedef struct humanoidBuildSkeleton_StructObject {
    u8 pad0[0x18];
    f32 x, y, z;
    void *p24;
    u8 pad28[4];
    struct humanoidBuildSkeleton_StructObject *p2C;
    u32 flags;
    u8 pad34[0x14];
    u8 c48, c49, c4A, c4B, c4C, c4D, c4E, c4F;
    u8 pad50[0xC];
    void *p5C;
    u8 pad60[0x10];
    f32 f70;
} humanoidBuildSkeleton_StructObject;
typedef struct humanoidBuildSkeleton_StructModel { u16 *ids; void **data; } humanoidBuildSkeleton_StructModel;
typedef struct humanoidBuildSkeleton_StructGlobal {
    u8 pad0[0x2C];
    u16 mode;
    u8 pad2E[0xAE];
    humanoidBuildSkeleton_StructObject *objA;
    void *objA24;
    u8 padE4[8];
    humanoidBuildSkeleton_StructObject *objB;
    void *objB24;
    u8 padF4[0x350];
    humanoidBuildSkeleton_StructInput *inA;
    humanoidBuildSkeleton_StructInput *inB;
    u8 pad44C[0xAE6];
    u8 col[4];
} humanoidBuildSkeleton_StructGlobal;
extern humanoidBuildSkeleton_StructModel *gKindTable[];
extern humanoidBuildSkeleton_StructModel *D_80171D8C;
extern u8 gGameWork[];
#define G (*(humanoidBuildSkeleton_StructGlobal *)gGameWork)
extern humanoidBuildSkeleton_StructCmd gHumanoidNodeCmds[];
extern humanoidFillTreeList_Struct gHumanoidTreeList[];
extern u8 D_8017BC50[];
extern u8 gHumanoidMirrorNodes[];
extern f32 D_801BCEA4;
extern humanoidBuildSkeleton_StructObject *gProcDobjs[];
extern s32 battleIsActive(void);
extern void motionReadJointKey(humanoidInitNodeMotions_StructVector, u32, humanoidBuildSkeleton_StructOut *);
extern void *resSegToAddr(u16, void *);
extern s32 dobjCreateTree(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void humanoidMeasureBody(void *, void *);

#define DPRINT(args) ((void)(args))

s32 humanoidBuildSkeleton(s32 arg0, humanoidBuildSkeleton_StructInput *arg1, s32 arg2, u16 arg3) {
    humanoidBuildSkeleton_StructModel *model;
    u16 count;
    s32 *indices;
    void **data;
    u8 *selected;
    humanoidBuildSkeleton_StructNode *node;
    humanoidBuildSkeleton_StructObject **objs;
    humanoidBuildSkeleton_StructCmd *cmd;
    humanoidBuildSkeleton_StructObject *obj;
    humanoidBuildSkeleton_StructOut out;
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
    model = gKindTable[modelnum];
    data = model->data;
    selected = data[input->index];
    id = model->ids[0];
    id2 = model->ids[1];
    node = (humanoidBuildSkeleton_StructNode *)gHumanoidNodeDescs;
    cmd = gHumanoidNodeCmds;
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
        state = battleIsActive();
        if (state != 0 && state == 1) {
            input->flags = 0x1000;
        } else {
            input->flags = 0;
        }
        break;
    }
    if (input->kind == 0 || input->kind == 2) {
        G.objA = (humanoidBuildSkeleton_StructObject *)arg0;
        G.objA24 = G.objA->p24;
        G.inA = input;
    } else if (input->kind == 1 || input->kind == 3) {
        G.objB = (humanoidBuildSkeleton_StructObject *)arg0;
        G.objB24 = G.objB->p24;
        G.inB = input;
    }
    if (modelnum == 0x29 || modelnum == 0x2A || modelnum == 0x2B || modelnum == 0x2C) {
        special = D_80171D8C->data;
    }
    humanoidInitNodeMotions(count, &input->v1C, (humanoidInitNodeMotions_StructVector *)arg2);
    humanoidFillTreeList(gHumanoidTreeList, (u8 *)gHumanoidNodeCmds, count);
    for (i = 0; i < count; i++) {
        if (i != 0) {
            node->parent = (u8)i - 1;
            node->parent2 = gHumanoidMirrorNodes[i] - 1;
            motionReadJointKey(node->value, node->parent, &out);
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
                node->flags = gHumanoidNodeFlags[i] ? 0x40013 : 0x40015;
            }
            values = resSegToAddr(id, i * 12 + selected - 12);
            node->scale.x = values[0];
            node->scale.y = values[1];
            node->scale.z = values[2];
        } else {
            ((humanoidBuildSkeleton_StructObject *)arg0)->p5C = input;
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
    if (dobjCreateTree(arg0, gHumanoidTreeList)) {
        return 1;
    }
    gobjCollectDobjs(arg0);
    objs = gProcDobjs;
    objs[1]->p2C->flags |= 0x40000000;
    if (input->index14 == 0xFFFF) {
        values = NULL;
    } else {
        values = resSegToAddr(id, data[input->index14]);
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
    values = resSegToAddr(id, selected);
    humanoidMeasureBody(input, values);
    if (input->kind == 0) {
        DPRINT((input->f50, input->f68, input->f6C)); /* stripped: height / arm / shoulder prints (the test is a guess) */
    }
    obj = (humanoidBuildSkeleton_StructObject *)arg0;
    obj->c4C = input->f68 + 0.9;
    obj->c4D = input->f50 + 0.9;
    if (input->f68 < input->f6C) {
        obj->c4E = input->f6C + 0.9;
    } else {
        obj->c4E = obj->c4C;
    }
    return 0;
}
