#include "common.h"

extern s32 func_80150584();
extern s32 doorGetPassingIndex();
extern s32 doorGetPassingSide();
extern s32 doorGetSideLevel(s32, u16);

struct func_801F5630_StructSub {
    u8 pad[0x1E];
    u16 unk1E;
};

struct func_801F5630_Struct {
    u8 pad[0x38];
    struct func_801F5630_StructSub *unk38;
};

s32 func_801F5630(struct func_801F5630_Struct *arg0) {
    struct func_801F5630_StructSub *sub;
    s32 mask;
    s32 value;
    u16 flags;

    sub = arg0->unk38;
    if (func_80150584() != 0) {
        value = doorGetPassingSide();
        mask = doorGetSideLevel(doorGetPassingIndex() & 0xFFFF, value);
        flags = sub->unk1E;
        if (!(flags & mask)) {
            return 1;
        }
    }
    return 0;
}
