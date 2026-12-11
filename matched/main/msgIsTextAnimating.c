#include "context.h"

extern u8 D_8008EC1C[];

typedef struct msgIsTextAnimating_Struct8 {
    u16 unk0;
    u8 unk2;
    u8 pad3[4];
    u8 unk7;
} msgIsTextAnimating_Struct8;

typedef struct msgIsTextAnimating_Struct {
    u8 pad0[0x10];
    msgIsTextAnimating_Struct8 ent[1];
    u8 pad18[0x11A - 0x18];
} msgIsTextAnimating_Struct;

s32 msgIsTextAnimating(void) {
    u8 i;
    s32 result;
    u8 j;
    msgIsTextAnimating_Struct *p;

    i = 0;
    p = msgGetLine(D_8008EBC2 * 4);
    result = 0;
    for (; i < D_8008EC1C[D_8008EBC2 * 0x26]; i++, p++) {
        if (p->ent[0].unk0 != 0) {
            result = 1;
        }
        for (j = 0; p->ent[j].unk2 != 0xFF; j++) {
            if (p->ent[j].unk7 != 0) {
                result = 1;
            }
        }
    }
    return result;
}
