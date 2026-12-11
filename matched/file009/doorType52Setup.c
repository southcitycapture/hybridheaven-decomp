#include "context.h"

struct doorType52Setup_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad1[0x9C - 0x93];
    u8 unk9C;
};

extern void sndPlay(s32 arg0);
extern void musicPlayIfNotPlaying(s32);

void doorType52Setup(struct doorType52Setup_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0->unk92 == 1) {
        temp_v0 = arg0->unk9C;
        if ((temp_v0 == 0) || (temp_v0 == 7)) {
            musicPlayIfNotPlaying(0x39);
        }
    } else {
        temp_v0 = arg0->unk9C;
        if ((temp_v0 == 0) || (temp_v0 == 7)) {
            musicPlayIfNotPlaying(0x38);
        }
        sndPlay(0x17B);
    }
}
