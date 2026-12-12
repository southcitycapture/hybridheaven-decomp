#include "common.h"

s16 mathAtan2Tbl13(f32, f32);

typedef struct objTurnToPoint_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 z;
    u8 pad2[2];
    s16 angle;
} objTurnToPoint_StructVec;

typedef struct objTurnToPoint_StructObj {
    u8 pad0[0x2C];
    objTurnToPoint_StructVec *unk2C;
    objTurnToPoint_StructVec *unk30;
} objTurnToPoint_StructObj;

typedef struct objTurnToPoint_StructArg {
    u8 pad0[0x24];
    objTurnToPoint_StructObj *unk24;
} objTurnToPoint_StructArg;

s32 objTurnToPoint(objTurnToPoint_StructArg *arg0, f32 x, f32 z, s16 speed) {
    f32 *px;
    f32 *pz;
    s16 target;
    s16 diff;
    s32 mag;
    s16 *angle;
    f64 step;

    if (arg0->unk24->unk2C != NULL) {
        px = &arg0->unk24->unk2C->x;
        pz = &arg0->unk24->unk2C->z;
        angle = &arg0->unk24->unk2C->angle;
    } else {
        px = &arg0->unk24->unk30->x;
        pz = &arg0->unk24->unk30->z;
        angle = &arg0->unk24->unk30->angle;
    }
    target = mathAtan2Tbl13(x - *px, z - *pz);
    step = speed;
    diff = target - *angle;
    if (diff & 0x1000) {
        diff = (diff & 0x1FFF) - 0x2000;
    } else {
        diff = diff & 0x1FFF;
    }
    mag = (diff < 0) ? -diff : diff;
    if (mag < step) {
        *angle = target;
        return 0;
    }
    if (diff >= 0) {
        *angle += step;
        *angle &= 0x1FFF;
        return 1;
    }
    *angle -= step;
    *angle &= 0x1FFF;
    return 2;
}
