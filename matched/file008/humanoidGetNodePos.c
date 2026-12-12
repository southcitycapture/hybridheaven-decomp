#include "common.h"
extern u16 gHumanoidParents[];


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
