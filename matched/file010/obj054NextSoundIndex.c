#include "context.h"

extern u8 D_80217CA8;

struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};

void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0) {
    arg0->unkAD = D_80217CA8;
    D_80217CA8 += 1;
}
