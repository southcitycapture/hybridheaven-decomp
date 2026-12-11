#include "common.h"
extern u8 D_800CBB22;
extern s32 D_800CBB48;
extern void (*D_80047E0C[])(void);
void sndStartMusic(void);


extern u32 D_800CBB28[];
extern u8 D_800CBB20;
void sndServeQueue(void);
void sndStartSound(s32);
void sndAddSlot(void);
void sndApplyParam(s32);

/* GGA: sndServeRequests */
void sndServeRequests(void) {
    s32 i = 0;
    u16 id;

    while (D_800CBB22 != 0) {
        D_800CBB48 = D_800CBB28[i++];
        D_800CBB22--;
        id = D_800CBB48 & 0xFFFF;
        if (id < 0x100) {
            if (id < 0x10) {
                D_80047E0C[id - 1]();
            } else {
                sndStartMusic();
            }
        } else if (id < 0x8000) {
            sndStartSound(0);
        } else {
            sndAddSlot();
        }
    }
    i = 0;
    sndServeQueue();
    while (D_800CBB20 != 0) {
        sndApplyParam(i);
        i++;
        D_800CBB20--;
    }
}
