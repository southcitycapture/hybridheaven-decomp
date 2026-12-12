#include "common.h"

struct musicTaskDelaySndPlay_Struct {
    u8 pad0[0x21C];
    s16 unk21C;
    u8 pad1[6];
    s16 unk224;
    s16 unk226;
    u16 unk228;
};

extern void sndPlay(s32);
extern struct musicTaskDelaySndPlay_Struct gGameWork;

void musicTaskDelaySndPlay(s32 arg0) {
    gGameWork.unk226 = gGameWork.unk226 - 1;
    if (gGameWork.unk226 == 0) {
        sndPlay(gGameWork.unk228);
        gGameWork.unk224 = 0;
        gGameWork.unk21C = 0;
    }
}
