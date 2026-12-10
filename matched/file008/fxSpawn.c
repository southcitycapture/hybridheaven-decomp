#include "common.h"


typedef struct fxSpawn_StructData {
    s32 words[5];
} fxSpawn_StructData;
typedef struct fxSpawn_StructObj {
    u8 pad[0x24];
    void *obj;
} fxSpawn_StructObj;
extern fxSpawn_StructData D_80175BA0;
extern fxSpawn_StructData D_80175BB4;
extern fxSpawn_StructData D_80175BC8;
extern fxSpawn_StructData D_80175BDC;
extern fxSpawn_StructData D_80175BF0;
extern fxSpawn_StructData D_80175C04;
extern fxSpawn_StructData D_80175C18;
extern fxSpawn_StructData D_80175C2C;
extern fxSpawn_StructObj *objCreateSdata(s32, fxSpawn_StructData, s32, f32, f32, f32);
extern void dobjSetPriority(void *, u32);
extern void objSetScale(fxSpawn_StructObj *, s32);

#define CREATE(data, count) \
    result = objCreateSdata(arg0, data, count, arg1, arg2, arg3); \
    if (result != NULL) { \
        dobjSetPriority(result->obj, 0x80000300); \
        objSetScale(result, arg4); \
        return result; \
    } \
    break;

fxSpawn_StructObj *fxSpawn(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u32 arg5)
{
    fxSpawn_StructObj *result;
    switch (arg5) {
    case 0: CREATE(D_80175BA0, 4)
    case 1: CREATE(D_80175BB4, 4)
    case 2: CREATE(D_80175BC8, 4)
    case 3: CREATE(D_80175BDC, 6)
    case 4: CREATE(D_80175BF0, 4)
    case 5: CREATE(D_80175C04, 4)
    case 6: CREATE(D_80175C18, 4)
    case 7: CREATE(D_80175C2C, 6)
    }
    return NULL;
}
