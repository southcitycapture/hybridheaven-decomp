#include "context.h"

typedef struct camOperationPlayerMotion_Struct0 {
    u8 pad0[0x5C];
    void *unk5C;
} camOperationPlayerMotion_Struct0;

typedef struct camOperationPlayerMotion_Struct1 {
    u8 pad0[0x1C];
    u32 unk1C;
} camOperationPlayerMotion_Struct1;

extern u16 func_80010550(u32 **, void *);

void camOperationPlayerMotion(camOperationPlayerMotion_Struct0 *arg0, s32 arg1) {
    camOperationPlayerMotion_Struct1 *sp24;
    s32 flags;

    sp24 = arg0->unk5C;
    flags = ((camOperationPlayerBlend_Struct1 *) &D_801BBBF0)->unkEF0;
    if (flags & 0x2000) {
        D_80216BF8 -= 1;
        if (D_80216BF8 <= 0) {
            D_80216BF8 = 0;
            ((camOperationPlayerBlend_Struct1 *) &D_801BBBF0)->unkEF0 = flags & 0xDFFF;
        }
    } else {
        D_80216BF8 = 0;
    }
    if (sp24->unk1C == 0x01680041) {
        func_80010550(arg1, sp24);
        return;
    }
    func_80011140(arg1, (s32) sp24, D_80216B90, 5);
}
