#include "context.h"

extern f64 D_8023EFE0;
extern f64 D_8023EFE8;

struct battleFighterMaxBaseWidth_Struct {
    u8 pad0[0x68];
    f32 unk68;
    f32 unk6C;
    u8 pad70[4];
    u8 unk74;
};
struct battleFighterMaxBaseWidth_Arg {
    u8 pad0[0x5C];
    struct battleFighterMaxBaseWidth_Struct *unk5C;
};

u8 battleFighterMaxBaseWidth(struct battleFighterMaxBaseWidth_Arg *arg0) {
    struct battleFighterMaxBaseWidth_Struct *s = arg0->unk5C;
    if (s->unk74 == 0) {
        return 3;
    }
    if (s->unk68 < s->unk6C) {
        return (u32)(s->unk6C + 0.9);
    }
    return (u32)(s->unk68 + 0.9);
}
