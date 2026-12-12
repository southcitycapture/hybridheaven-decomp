#include "common.h"
/* Readonly diagnostics, formerly D_8018DD00.s. */
const u8 D_8018DD00[0x120] =
    "st_plan\315\321\275\351\264\374\262\275\245\277\245\271\245\257\n\000\000"
    "st_plan\315\321\275\351\264\374\262\275\245\277\245\271\245\257 : \273\330\304\352\244\267\244\277\310\342\244\253\244\351\273\317\244\336\244\351\244\312\244\253\244\303\244\277\244\316\244\307\274\302\271\324\244\267\244\336\244\273\244\363\n\000\000\000"
    "st_plan\315\321\275\351\264\374\262\275\245\277\245\271\245\257\274\302\271\324\n\000\000"
    "init_obj : BgmX\261\351\301\325\244\307\241\242\245\355\241\274\245\311\244\307\273\317\244\336\244\303\244\277\244\277\244\341\261\351\301\325\244\267\244\336\244\273\244\363\n\000\000\000\000"
    "\273\330\304\352\244\267\244\277\310\342\300\334\302\263\310\326\271\346\244\253\244\351\273\317\244\336\244\303\244\277\273\376\244\316\244\337\262\273\263\332\261\351\301\325\n\000\000\000"
    "\310\342\300\334\302\263\310\326\271\346 : %d  \273\330\304\352\310\326\271\346 : %d\n\000"
    "\241\343\241\343\261\351\301\325\263\253\273\317\241\344\241\344\n\000\000\000"
    "\000\000\000";

/* Readonly diagnostics, formerly D_8018DE20.s. */
const u8 D_8018DE20[0x134] =
    "%f%aOPENING\000"
    "\000\000\000\000"
    "b_kind %d \244\317 \245\342\245\307\245\353\305\366\244\352\245\307\241\274\245\277\244\254\244\242\244\352\244\336\244\273\244\363\n\000\000"
    "b_kind %d  \245\342\245\307\245\353\305\366\244\352\245\307\241\274\245\277 i = %d  atari_r %f\n\000"
    "\277\310\304\271(height) %f \302\316(body_l) %f \265\323\244\316\304\271\244\265(foot) %f\n\000\000\000\000"
    "\274\352\244\316\304\271\244\265 r_arm %f l_arm %f\n\000"
    "\270\252\311\375(shoulder) %f \312\242\270\374(stomach_f) %f \277\254\310\370 %f\n\000\000\000"
    "Error d[%d]->gmtx is  NULL!!\n\000\000\000"
    "%d \244\316 gmtx\244\254\241\242\244\336\244\300\245\352\245\363\245\257\244\265\244\354\244\306\244\244\244\336\244\273\244\363\000";



typedef struct humanoidFillTreeList_Struct {
    u16 id;
    u8 pad[2];
    void *data;
} humanoidFillTreeList_Struct;

extern u16 gHumanoidParents[];

void humanoidFillTreeList(humanoidFillTreeList_Struct *arg0, u8 *arg1, u16 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        arg0[i].id = gHumanoidParents[i];
        arg0[i].data = arg1 + i * 16;
    }
    arg0->id = arg2;
}

extern u8 gHumanoidNodeFlags[];

extern void func_800279F0(void *a0, s32 a1);

void humanoidNodeFlagsClear(void) {
    func_800279F0(&gHumanoidNodeFlags, 0x20);
}


void humanoidNodeFlagsSetAll(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        j = 0;
        do {
            gHumanoidNodeFlags[i * 4 + j] = 1;
            j++;
        } while (j < 4);
    }
}



void humanoidNodeFlagSet(s32 arg0) {
    s32 *unused = &arg0;
    arg0 &= 0xFF;
    gHumanoidNodeFlags[arg0] = 1;
}


void humanoidNodeFlagClear(s32 arg0) {
    s32 *p = &arg0;
    arg0 &= 0xFF;
    gHumanoidNodeFlags[arg0] = 0;
}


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

void humanoidInitNodeMotions(u16 arg0, humanoidInitNodeMotions_StructVector *arg1,
                   humanoidInitNodeMotions_StructVector *arg2) {
    humanoidInitNodeMotions_StructEntry *entry;
    u16 i;
    humanoidInitNodeMotions_StructVector *value;

    entry = gHumanoidNodeDescs;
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

#define func_8002FC20 func_8002FC20__humanoidMeasureBody
extern f32 func_8002FC20(f32);
#define N(c, x, y) func_8002FC20(arg1->unk##c * arg1->unk##c + (arg1->unk##x * arg1->unk##x + arg1->unk##y * arg1->unk##y))

typedef struct humanoidMeasureBody_StructA {
    u8 pad0[0x50];
    f32 unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70;
} humanoidMeasureBody_StructA;

typedef struct humanoidMeasureBody_StructB {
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
} humanoidMeasureBody_StructB;

void humanoidMeasureBody(humanoidMeasureBody_StructA *arg0, humanoidMeasureBody_StructB *arg1) {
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

#define gProcDobjs gProcDobjs__humanoidBuildSkeleton
#define gKindTable gKindTable__humanoidBuildSkeleton
#define D_80171D8C D_80171D8C__humanoidBuildSkeleton
#define D_8017BC50 D_8017BC50__humanoidBuildSkeleton
#define gHumanoidMirrorNodes gHumanoidMirrorNodes__humanoidBuildSkeleton
#define gGameWork gGameWork__humanoidBuildSkeleton
#define gHumanoidNodeDescs gHumanoidNodeDescs__humanoidBuildSkeleton
#define D_801BCEA4 D_801BCEA4__humanoidBuildSkeleton
#define gHumanoidNodeCmds gHumanoidNodeCmds__humanoidBuildSkeleton
#define gHumanoidTreeList gHumanoidTreeList__humanoidBuildSkeleton
#define resSegToAddr resSegToAddr__humanoidBuildSkeleton
#define gobjCollectDobjs gobjCollectDobjs__humanoidBuildSkeleton
#define dobjCreateTree dobjCreateTree__humanoidBuildSkeleton
#define motionReadJointKey motionReadJointKey__humanoidBuildSkeleton
#define battleIsActive battleIsActive__humanoidBuildSkeleton
#define humanoidFillTreeList humanoidFillTreeList__humanoidBuildSkeleton
#define humanoidFillTreeList_Struct humanoidFillTreeList_Struct__humanoidBuildSkeleton
#define humanoidInitNodeMotions humanoidInitNodeMotions__humanoidBuildSkeleton
#define humanoidInitNodeMotions_StructEntry humanoidInitNodeMotions_StructEntry__humanoidBuildSkeleton
#define humanoidInitNodeMotions_StructVector humanoidInitNodeMotions_StructVector__humanoidBuildSkeleton
#define humanoidMeasureBody humanoidMeasureBody__humanoidBuildSkeleton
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
#undef G
#undef DPRINT
#undef input
#undef i
#undef gProcDobjs
#undef gKindTable
#undef D_80171D8C
#undef D_8017BC50
#undef gHumanoidMirrorNodes
#undef gGameWork
#undef gHumanoidNodeDescs
#undef D_801BCEA4
#undef gHumanoidNodeCmds
#undef gHumanoidTreeList
#undef resSegToAddr
#undef gobjCollectDobjs
#undef dobjCreateTree
#undef motionReadJointKey
#undef battleIsActive
#undef humanoidFillTreeList
#undef humanoidFillTreeList_Struct
#undef humanoidInitNodeMotions
#undef humanoidInitNodeMotions_StructEntry
#undef humanoidInitNodeMotions_StructVector
#undef humanoidMeasureBody


#define humanoidBuildSkeleton humanoidBuildSkeleton__decl167
extern s32 humanoidBuildSkeleton(s32, void *, s32, u16);

void humanoidBuildSkeletonDefault(s32 a0, s32 a1, s32 a2) {
    humanoidBuildSkeleton(a0, a1, a2, 0x1000);
}
#undef humanoidBuildSkeleton


typedef struct humanoidSetNodesMotion_StructVec {
    s32 x, y, z;
} humanoidSetNodesMotion_StructVec;

typedef struct humanoidSetNodesMotion_StructState {
    u8 pad0[0xD];
    u8 count;
    u8 padE[0xE];
    humanoidSetNodesMotion_StructVec pos;
    u8 pad28[0x4E];
    u8 flag;
} humanoidSetNodesMotion_StructState;

typedef struct humanoidSetNodesMotion_StructSub {
    u8 pad0[0x5C];
    humanoidSetNodesMotion_StructState *state;
} humanoidSetNodesMotion_StructSub;

typedef struct humanoidSetNodesMotion_StructTransform {
    u8 pad0[0x5C];
    humanoidSetNodesMotion_StructVec pos;
} humanoidSetNodesMotion_StructTransform;

typedef struct humanoidSetNodesMotion_StructObject {
    u8 pad0[0x18];
    humanoidSetNodesMotion_StructSub *sub;
    u8 pad1C[0x10];
    humanoidSetNodesMotion_StructTransform *transform;
} humanoidSetNodesMotion_StructObject;

void humanoidSetNodesMotion(arg0, arg1, arg4)
    humanoidSetNodesMotion_StructObject **arg0;
    humanoidSetNodesMotion_StructVec arg1;
    u32 arg4;
{
    humanoidSetNodesMotion_StructSub *sub;
    humanoidSetNodesMotion_StructState *state;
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


typedef struct humanoidSetBodyMotion_Struct {
    s32 x;
    s32 y;
    s32 z;
} humanoidSetBodyMotion_Struct;

extern void humanoidSetNodesMotion();

void humanoidSetBodyMotion(s32 a0, humanoidSetBodyMotion_Struct a1) {
    humanoidSetNodesMotion(a0, a1, 0x3FFFF);
}

typedef struct modelDebugMotionKeys_Struct {
    u32 x;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} modelDebugMotionKeys_Struct;

typedef struct humanoidSetAllMotion_Struct {
    s32 x;
    s32 y;
    s32 z;
} humanoidSetAllMotion_Struct;


void humanoidSetAllMotion(s32 a0, struct modelDebugMotionKeys_Struct arg1) {
    humanoidSetNodesMotion(a0, *(humanoidSetAllMotion_Struct *)&arg1, 0xFFFFFF);
}

#define gKindTable gKindTable__humanoidGetNodePos
#define D_8017BCC0 D_8017BCC0__humanoidGetNodePos
#define resSegToAddr resSegToAddr__humanoidGetNodePos
#define mathMtxLToF mathMtxLToF__humanoidGetNodePos


typedef struct humanoidGetNodePos_StructObj {
    u8 pad[0x1C];
    f32 *matrix;
    u8 pad20[0xC];
    f32 *position;
} humanoidGetNodePos_StructObj;
typedef struct humanoidGetNodePos_StructInput {
    u8 pad[0xE];
    u16 id;
    s32 index;
} humanoidGetNodePos_StructInput;
typedef struct humanoidGetNodePos_StructData {
    u16 *id;
    Vec3f **vectors;
} humanoidGetNodePos_StructData;
extern humanoidGetNodePos_StructData *gKindTable[];
extern Vec3f D_8017BCC0;
extern Vec3f *resSegToAddr(u16, Vec3f *, Vec3f *, u16);
extern void mathMtxLToF(void *, f32 *);

Vec3f *humanoidGetNodePos(Vec3f *arg0, humanoidGetNodePos_StructObj **arg1, humanoidGetNodePos_StructInput *arg2, u16 arg3) {
    humanoidGetNodePos_StructData *data;
    Vec3f **vecs;
    Vec3f *base;
    f32 matrix[4][4];
    Vec3f vec;
    Vec3f result = D_8017BCC0;
    f32 *ptr;
    u16 id;

    id = arg2->id & 0xFFF;
    if (arg1[0]->matrix == NULL) { *arg0 = result; return arg0; }
    if (arg3 >= 25) {
        data = gKindTable[id];
        vecs = data->vectors;
        base = vecs[arg2->index];
        vec = *resSegToAddr(*data->id, &base[(s32)arg3 - 1], base, arg3);
        if (arg1[gHumanoidParents[arg3]]->matrix == NULL) { *arg0 = result; return arg0; }
        mathMtxLToF(arg1[gHumanoidParents[arg3]]->matrix, &matrix[0][0]);
        result.x = matrix[0][0] * vec.x + matrix[1][0] * vec.y + matrix[2][0] * vec.z + matrix[3][0];
        result.y = matrix[0][1] * vec.x + matrix[1][1] * vec.y + matrix[2][1] * vec.z + matrix[3][1];
        result.z = matrix[0][2] * vec.x + matrix[1][2] * vec.y + matrix[2][2] * vec.z + matrix[3][2];
    } else if (arg3) {
        if (arg1[arg3]->matrix == NULL) { *arg0 = result; return arg0; }
        mathMtxLToF(arg1[arg3]->matrix, &matrix[0][0]);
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
#undef gKindTable
#undef D_8017BCC0
#undef resSegToAddr
#undef mathMtxLToF

#define gGfxFrameBufs gGfxFrameBufs__modelDebugStickMove
#define D_801BBE22 D_801BBE22__modelDebugStickMove
#define mathSinTbl13 mathSinTbl13__modelDebugStickMove
#define mathCosTbl13 mathCosTbl13__modelDebugStickMove
#define mathAtan2Tbl13 mathAtan2Tbl13__modelDebugStickMove
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern u8 gGfxFrameBufs[];
extern s16 D_801BBE22;

typedef struct modelDebugStickMove_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} modelDebugStickMove_Struct;

typedef struct modelDebugStickMove_Struct2 {
    u8 pad0[0x1CA];
    s16 unk1CA;
    s16 unk1CC;
} modelDebugStickMove_Struct2;

#undef gGfxFrameBufs
#undef D_801BBE22
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#define gGfxFrameBufs gGfxFrameBufs__modelDebugStickMove_71600716
#define D_801BBE22 D_801BBE22__modelDebugStickMove_71600716
#define mathSinTbl13 mathSinTbl13__modelDebugStickMove_71600716
#define mathCosTbl13 mathCosTbl13__modelDebugStickMove_71600716
#define mathAtan2Tbl13 mathAtan2Tbl13__modelDebugStickMove_71600716
#define modelDebugStickMove_Struct modelDebugStickMove_Struct__modelDebugStickMove_71600716
#define modelDebugStickMove_Struct2 modelDebugStickMove_Struct2__modelDebugStickMove_71600716
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32, s16);
extern u8 gGfxFrameBufs[];
extern s16 D_801BBE22;

typedef struct modelDebugStickMove_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} modelDebugStickMove_Struct;

typedef struct modelDebugStickMove_Struct2 {
    u8 pad0[0x1CA];
    s16 unk1CA;
    s16 unk1CC;
} modelDebugStickMove_Struct2;

void modelDebugStickMove(s32 arg0, u16 arg1) {
    modelDebugStickMove_Struct *v1;
    f32 fa0;
    f32 fa1;
    f32 s;
    f32 x;
    f32 y;
    s16 a2;
    f32 fv0;
    modelDebugStickMove_Struct2 *p;

    v1 = *(modelDebugStickMove_Struct **)((u8 *)*(void **)arg0 + 0x2C);
    a2 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    p = (modelDebugStickMove_Struct2 *)((arg1 << 5) + 0x20000 + gGfxFrameBufs);
    fa0 = -p->unk1CA / 20;
    fa1 = p->unk1CC / 20;
    if (((fa0 < 0.0f) ? -fa0 : fa0) >= 1.0 || ((fa1 < 0.0f) ? -fa1 : fa1) >= 1.0) {
    v1->unk12 = mathAtan2Tbl13(fa0, fa1, a2);
    v1->unk12 = v1->unk12 + a2;
    s = mathSinTbl13(a2);
    fv0 = mathCosTbl13(a2);
    x = (fa1 * s + fa0 * fv0) / 1.0f;
    y = (fa1 * fv0 - fa0 * s) / 1.0f;
    v1->unk4 = v1->unk4 + x;
    v1->unkC = v1->unkC + y;
    }
}
#undef gGfxFrameBufs
#undef D_801BBE22
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13
#undef modelDebugStickMove_Struct
#undef modelDebugStickMove_Struct2
#define gGfxFrameBufs gGfxFrameBufs__modelDebugStickMove
#define D_801BBE22 D_801BBE22__modelDebugStickMove
#define mathSinTbl13 mathSinTbl13__modelDebugStickMove
#define mathCosTbl13 mathCosTbl13__modelDebugStickMove
#define mathAtan2Tbl13 mathAtan2Tbl13__modelDebugStickMove
#undef gGfxFrameBufs
#undef D_801BBE22
#undef mathSinTbl13
#undef mathCosTbl13
#undef mathAtan2Tbl13



typedef struct modelDebugMotionKeys_Entry {
    u16 id;
    u16 count;
    u16 unk4;
} modelDebugMotionKeys_Entry;

typedef struct modelDebugMotionKeys_Input {
    u8 pad0[4];
    u16 buttons;
} modelDebugMotionKeys_Input;

typedef struct modelDebugMotionKeys_Sub2 {
    u8 pad0[0x60];
    u16 unk60;
} modelDebugMotionKeys_Sub2;

typedef struct modelDebugMotionKeys_Sub1 {
    u8 pad0[0x2C];
    modelDebugMotionKeys_Sub2 *unk2C;
} modelDebugMotionKeys_Sub1;

typedef struct modelDebugMotionKeys_Arg0 {
    s32 unk0;
    modelDebugMotionKeys_Sub1 *unk4;
} modelDebugMotionKeys_Arg0;

extern void dobjTreeSetMotionFlags(s32, s32, s32, s32);
extern void dbgPrintf(u8, s16, s16, u8 *, ...);
extern modelDebugMotionKeys_Input D_80089474;
extern modelDebugMotionKeys_Entry D_801636B0[];
extern modelDebugMotionKeys_Entry D_801636E6[];
extern modelDebugMotionKeys_Entry D_801636EC[];
extern u8 D_8018DF54[];
extern u8 D_8018DF68[];

#define D_80089474 D_80089474__modelDebugMotionKeys
#define D_801636B0 D_801636B0__modelDebugMotionKeys
#define D_801636E6 D_801636E6__modelDebugMotionKeys
#define D_801636EC D_801636EC__modelDebugMotionKeys
#define humanoidSetAllMotion humanoidSetAllMotion__modelDebugMotionKeys
#define modelDebugMotionKeys_Arg0 modelDebugMotionKeys_Arg0__modelDebugMotionKeys
#define modelDebugMotionKeys_Entry modelDebugMotionKeys_Entry__modelDebugMotionKeys
#define modelDebugMotionKeys_Input modelDebugMotionKeys_Input__modelDebugMotionKeys
#define modelDebugMotionKeys_Sub1 modelDebugMotionKeys_Sub1__modelDebugMotionKeys
#define modelDebugMotionKeys_Sub2 modelDebugMotionKeys_Sub2__modelDebugMotionKeys


typedef struct modelDebugMotionKeys_Entry {
    u16 id;
    u16 count;
    u16 unk4;
} modelDebugMotionKeys_Entry;

typedef struct modelDebugMotionKeys_Input {
    u8 pad0[4];
    u16 buttons;
} modelDebugMotionKeys_Input;

typedef struct modelDebugMotionKeys_Sub2 {
    u8 pad0[0x60];
    u16 unk60;
} modelDebugMotionKeys_Sub2;

typedef struct modelDebugMotionKeys_Sub1 {
    u8 pad0[0x2C];
    modelDebugMotionKeys_Sub2 *unk2C;
} modelDebugMotionKeys_Sub1;

typedef struct modelDebugMotionKeys_Arg0 {
    s32 unk0;
    modelDebugMotionKeys_Sub1 *unk4;
} modelDebugMotionKeys_Arg0;
extern void humanoidSetAllMotion();
extern modelDebugMotionKeys_Input D_80089474;
extern modelDebugMotionKeys_Entry D_801636B0[];
extern modelDebugMotionKeys_Entry D_801636E6[];
extern modelDebugMotionKeys_Entry D_801636EC[];
void modelDebugMotionKeys(modelDebugMotionKeys_Arg0 *arg0, modelDebugMotionKeys_Struct *arg1) {
    u16 id;
    u16 count;
    s32 i;
    modelDebugMotionKeys_Entry *p;
extern void humanoidSetBodyMotion();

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
        humanoidSetBodyMotion(arg0, *arg1);
        id = (u16)((arg1->x & 0xFFFF0000) >> 16);
    }
    p = D_801636B0;
    while (p->id != id) {
        p++;
    }
    count = p->count;
    dbgPrintf(9, 0x14, 0xA0, "mot_kind %x  max %d", arg1->x, count);
    dbgPrintf(0xA, 0x14, 0xAA, "mot anime_no %d  speed %d", arg1->unk4, (u16)(arg1->unk8 * 100.0f));
    if (D_80089474.buttons & 0x800) {
        if (arg1->x & 0xFFFF) {
            arg1->x--;
        } else {
            arg1->x = (id << 16) | (count - 1);
        }
        arg1->unk4 = 0;
        humanoidSetAllMotion(arg0, *arg1);
    } else if (D_80089474.buttons & 0x400) {
        if ((arg1->x & 0xFFFF) < count - 1) {
            arg1->x++;
        } else {
            arg1->x = id << 16;
        }
        arg1->unk4 = 0;
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 0x10) {
        arg1->unk6 ^= 2;
        dobjTreeSetMotionFlags(arg0->unk0, 2, 3, 0);
    }
    if (D_80089474.buttons & 0x4000) {
        arg1->unk6 ^= 0x10;
        dobjTreeSetMotionFlags(arg0->unk0, 0x10, 3, 0);
    }
    if (D_80089474.buttons & 0x8000) {
        arg1->unk6 ^= 1;
        dobjTreeSetMotionFlags(arg0->unk0, 1, 3, 0);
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
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 2) {
        if (arg1->unk8 > 0.0f) {
            arg1->unk8 -= 0.015625;
        }
        humanoidSetAllMotion(arg0, *arg1);
    } else if (D_80089474.buttons & 1) {
        if (arg1->unk8 <= 0.0f) {
            arg1->unk8 = 0.00390625f;
        } else if (arg1->unk8 > 0.0f) {
            arg1->unk8 += 0.015625;
        }
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 8) {
        if (arg1->unk8 > 0.0f) {
            arg1->unk8 *= 0.5;
        }
        humanoidSetAllMotion(arg0, *arg1);
    } else if (D_80089474.buttons & 4) {
        if (arg1->unk8 <= 0.0f) {
            arg1->unk8 = 0.00390625f;
        } else if (arg1->unk8 > 0.0f) {
            arg1->unk8 = 2.0 * arg1->unk8;
        }
        humanoidSetAllMotion(arg0, *arg1);
    }
    if (D_80089474.buttons & 0x2000) {
        arg1->unk8 = 1.0f;
        humanoidSetAllMotion(arg0, *arg1);
    }
}
#undef D_80089474
#undef D_801636B0
#undef D_801636E6
#undef D_801636EC
#undef humanoidSetAllMotion
#undef modelDebugMotionKeys_Arg0
#undef modelDebugMotionKeys_Entry
#undef modelDebugMotionKeys_Input
#undef modelDebugMotionKeys_Sub1
#undef modelDebugMotionKeys_Sub2


extern u16 motionPlay(u32 **, void *);
#define modelDebugStickMove modelDebugStickMove__decl413
extern void modelDebugStickMove(s32, s32);

typedef struct modelDebugMain_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} modelDebugMain_Struct;

void modelDebugMain(modelDebugMain_Struct *arg0, s32 arg1) {
    s32 temp_a2;

    temp_a2 = arg0->unk5C;
    motionPlay(arg1, temp_a2);
    modelDebugMotionKeys((modelDebugMotionKeys_Arg0 *)arg1, (modelDebugMotionKeys_Struct *)(temp_a2 + 0x1C));
    modelDebugStickMove(arg1, 0);
}
#undef modelDebugStickMove


typedef struct humanoidSetHandModels_StructTable { u16 v[12]; } humanoidSetHandModels_StructTable;
typedef struct humanoidSetHandModels_StructId { u8 pad[14]; u16 id; } humanoidSetHandModels_StructId;
typedef struct humanoidSetHandModels_StructInput { u8 pad[0x5C]; humanoidSetHandModels_StructId *info; } humanoidSetHandModels_StructInput;
typedef struct humanoidSetHandModels_StructValue { u8 pad[0x28]; s32 value; } humanoidSetHandModels_StructValue;
typedef struct humanoidSetHandModels_StructNode { u8 pad[0x2C]; humanoidSetHandModels_StructValue *next; } humanoidSetHandModels_StructNode;
typedef struct humanoidSetHandModels_StructOutput { u8 pad[0x24]; humanoidSetHandModels_StructNode *a; u8 pad28[8]; humanoidSetHandModels_StructNode *b; } humanoidSetHandModels_StructOutput;
typedef struct humanoidSetHandModels_StructResource { s32 unk0; s32 *data; } humanoidSetHandModels_StructResource;
extern humanoidSetHandModels_StructResource *D_80171CF0[];
extern humanoidSetHandModels_StructTable D_8017BCCC, D_8017BCE4, D_8017BCFC, D_8017BD14;
extern humanoidSetHandModels_StructTable D_8017BD2C, D_8017BD44, D_8017BD5C, D_8017BD74;

void humanoidSetHandModels(void *arg0, humanoidSetHandModels_StructOutput *arg1, u8 arg2) {
    humanoidSetHandModels_StructId *info = ((humanoidSetHandModels_StructInput *)arg0)->info;
    humanoidSetHandModels_StructTable spBC = D_8017BCCC;
    humanoidSetHandModels_StructTable spA4 = D_8017BCE4;
    humanoidSetHandModels_StructTable sp8C = D_8017BCFC;
    humanoidSetHandModels_StructTable sp74 = D_8017BD14;
    humanoidSetHandModels_StructTable sp5C = D_8017BD2C;
    humanoidSetHandModels_StructTable sp44 = D_8017BD44;
    humanoidSetHandModels_StructTable sp2C = D_8017BD5C;
    humanoidSetHandModels_StructTable sp14 = D_8017BD74;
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




/* hh-layout-unit file008/801393D0 */
/* hh-placed-function humanoidBuildSkeleton */
/* hh-placed-function modelDebugMotionKeys */
