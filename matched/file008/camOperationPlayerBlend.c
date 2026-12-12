#include "context.h"

typedef struct camOperationPlayerBlend_Struct0 {
    u8 pad0[0x5C];
    s32 unk5C;
} camOperationPlayerBlend_Struct0;

typedef struct camOperationPlayerBlend_Struct1 {
    u8 pad0[0xEF0];
    u16 unkEF0;
} camOperationPlayerBlend_Struct1;

typedef struct camOperationPlayerBlend_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} camOperationPlayerBlend_Struct2;

extern s32 motionBlendToAll(s32, s32, camOperationPlayerBlend_Struct2, s32);
extern s16 gPlayerRecoverTimer;
extern camOperationPlayerBlend_Struct2 gPlayerIdleMotionReq;

s32 camOperationPlayerBlend(arg0, arg1)
camOperationPlayerBlend_Struct0 *arg0;
s32 arg1;
{
    s32 sp24;
    s32 flags;

    sp24 = arg0->unk5C;
    flags = ((camOperationPlayerBlend_Struct1 *) &gGameWork)->unkEF0;
    if (flags & 0x2000) {
        gPlayerRecoverTimer -= 1;
        if (gPlayerRecoverTimer <= 0) {
            gPlayerRecoverTimer = 0;
            ((camOperationPlayerBlend_Struct1 *) &gGameWork)->unkEF0 = flags & 0xDFFF;
        }
    } else {
        gPlayerRecoverTimer = 0;
    }
    if (motionBlendToAll(arg1, sp24, gPlayerIdleMotionReq, 5) != 0) {
        return 0;
    }
    return 1;
}
