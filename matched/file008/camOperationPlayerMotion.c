#include "context.h"

typedef struct camOperationPlayerMotion_Struct0 {
    u8 pad0[0x5C];
    void *unk5C;
} camOperationPlayerMotion_Struct0;

typedef struct camOperationPlayerMotion_Struct1 {
    u8 pad0[0x1C];
    u32 unk1C;
} camOperationPlayerMotion_Struct1;

extern u16 motionPlay(u32 **, void *);

void camOperationPlayerMotion(camOperationPlayerMotion_Struct0 *arg0, s32 arg1) {
    camOperationPlayerMotion_Struct1 *sp24;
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
    if (sp24->unk1C == 0x01680041) {
        motionPlay(arg1, sp24);
        return;
    }
    motionBlendToAll(arg1, (s32) sp24, gPlayerIdleMotionReq, 5);
}
