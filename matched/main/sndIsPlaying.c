#include "context.h"

typedef struct sndIsPlaying_Struct {
    u32 unk0;
    u8 pad4[0xB4 - 0x4];
    s16 unkB4;
    u8 padB6[0xD8 - 0xB6];
} sndIsPlaying_Struct;

s32 sndIsPlaying(u16 arg0) {
    s32 i;
    s32 value;

    for (i = 0; i < 16; i++) {
        if (arg0 == (((sndIsPlaying_Struct *)&D_801B5520)[i].unk0 & 0x7FFF)) {
            value = ((sndIsPlaying_Struct *)D_800CBDA4)[i].unkB4;
            if (value == 0) {
                value++;
            }
            return value;
        }
    }
    return 0;
}
