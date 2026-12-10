#include "common.h"


typedef struct colObjCalcProbes_StructVec {
    u8 pad[4];
    f32 x, y, z;
    s16 unk10, angle;
} colObjCalcProbes_StructVec;
typedef struct colObjCalcProbes_StructObj {
    u8 pad[0x2C];
    colObjCalcProbes_StructVec *a, *b;
} colObjCalcProbes_StructObj;
typedef struct colObjCalcProbes_StructArg {
    u8 pad[0x24];
    colObjCalcProbes_StructObj *obj;
    u8 pad28[4];
    u32 flags;
    u8 pad30[0x1C];
    u8 width, height, depth;
    s8 y, z;
    u8 pad51[3];
    u32 mask;
} colObjCalcProbes_StructArg;
typedef struct colObjCalcProbes_StructEntry {
    u16 flag, index;
} colObjCalcProbes_StructEntry;
extern colObjCalcProbes_StructEntry gColProbeTable[];
extern u32 D_801BC918;
extern f32 D_801BC858[];
extern f32 D_801BC898[];
extern f32 D_801BC8D8[];
extern f32 D_801BC798[];
extern f32 D_801BC7D8[];
extern f32 D_801BC818[];
extern void mathRot2D(s16, f32 *, f32 *);

void colObjCalcProbes(colObjCalcProbes_StructArg *arg0, s32 arg1)
{
    f32 *baseX, *baseY, *baseZ;
    s16 *angle;
    colObjCalcProbes_StructEntry *entry = gColProbeTable;
    colObjCalcProbes_StructObj *obj;
    f32 x, y, z;
    f32 *outX, *outY, *outZ;
    colObjCalcProbes_StructVec *vec;
    f32 divisor = 2.0f;

    if (arg0->flags & 0x100) {
        D_801BC918 = arg0->mask;
        if (arg1) {
            outX = D_801BC858;
            outY = D_801BC898;
            outZ = D_801BC8D8;
        } else {
            outX = D_801BC798;
            outY = D_801BC7D8;
            outZ = D_801BC818;
        }
        obj = arg0->obj;
        if (obj != NULL) {
            vec = obj->a;
            if (vec != NULL) {
                baseX = &vec->x;
                baseY = &vec->y;
                baseZ = &vec->z;
                angle = &vec->angle;
            } else {
                baseX = &obj->b->x;
                baseY = &obj->b->y;
                baseZ = &obj->b->z;
                angle = &obj->b->angle;
            }
            while (entry->flag != 0) {
                if (entry->flag & D_801BC918) {
                    switch (entry->flag) {
                    case 1:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    case 2:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z + (f32)(u32)arg0->depth;
                        break;
                    case 4:
                        x = -(f32)(u32)arg0->width;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    case 8:
                        x = (f32)(u32)arg0->width;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    case 16:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z - (f32)(u32)arg0->depth;
                        break;
                    case 32:
                        x = 0.0f;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z + (f32)(u32)arg0->depth;
                        break;
                    case 64:
                        x = -(f32)(u32)arg0->width;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z;
                        break;
                    case 128:
                        x = (f32)(u32)arg0->width;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z;
                        break;
                    case 256:
                        x = 0.0f;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z - (f32)(u32)arg0->depth;
                        break;
                    case 512:
                        x = 0.0f;
                        y = arg0->y + (f32)(u32)arg0->height;
                        z = arg0->z;
                        break;
                    case 1024:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    }
                    mathRot2D(-*angle, &x, &z);
                    outX[entry->index] = *baseX + x;
                    outY[entry->index] = *baseY + y;
                    outZ[entry->index] = *baseZ + z;
                }
                entry++;
            }
        }
    }
}
