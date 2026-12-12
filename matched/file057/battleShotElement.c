#include "common.h"

typedef struct battleShotElement_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleShotElement_Struct;

extern s32 battleShotItemElement();
s32 battleSpecialShotElement(u8, void *);

s32 battleShotElement(void *arg0) {
    battleShotElement_Struct *s = arg0;

    if (s->unk2D8 == 0xC) {
        return battleShotItemElement(s->unk2D9, arg0);
    }
    if (s->unk2D8 == 0x13) {
        return battleSpecialShotElement(s->unk2D9, arg0);
    }
    return 0;
}
