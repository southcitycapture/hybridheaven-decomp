#include "common.h"
extern s32 gDemoCrossFadeBoardGfx;
void demoCrossFadeBoardAttach(s32 arg0, void **arg1);


extern void gobjSetMidProc();
extern s32 mainIsHiRes();
extern void *heapMalloc(s32);

typedef struct demoCrossFadeBoardInit_Gfx {
    u32 w0;
    u32 w1;
} demoCrossFadeBoardInit_Gfx;

extern demoCrossFadeBoardInit_Gfx *gDemoCrossFadeBoardGfxNext;
extern u8 gFrameBuffersHiRes[];
extern u8 gFrameBuffers[];

#define G(c0, c1) { demoCrossFadeBoardInit_Gfx *_g = gDemoCrossFadeBoardGfxNext++; _g->w0 = (c0); _g->w1 = (c1); }

void demoCrossFadeBoardInit(s32 arg0, s32 arg1) {
    u8 *imgs[42];
    s32 i;
#define img imgs[1]

    if (mainIsHiRes() != 0) {
        gDemoCrossFadeBoardGfx = (s32)(gDemoCrossFadeBoardGfxNext = heapMalloc(0x3360));
    } else {
        gDemoCrossFadeBoardGfx = (s32)(gDemoCrossFadeBoardGfxNext = heapMalloc(0xCD8));
    }
    G(0xE7000000, 0);
    G(0xE3000A01, 0);
    G(0xE3000C00, 0x80000);
    G(0xD9D0F9FA, 0);
    G(0xD9FFFFFF, 0x220004);
    if (mainIsHiRes() != 0) {
        G(0xED000000, 0x9FC77C);
    } else {
        G(0xED000000, 0x4FC3BC);
    }
    G(0xE200001C, 0x504340);
    G(0xFCFFFFFF, 0xFFFCF67B);
    G(0xD7000002, 0xFFFFFFFF);
    G(0xE3000F00, 0);
    G(0xE2001E01, 0);
    G(0xF9000000, 1);
    G(0xE3001201, 0x2000);
    G(0xE3001001, 0);
    G(0xE3000C00, 0);
    if (mainIsHiRes() != 0) {
        for (i = 0, img = gFrameBuffersHiRes; i < 153; i++) {
            G(0xFD100000, (u32)(img + (i * 3) * 1280 + 0x200000));
            G(0xF5100000, 0x070982A0);
            G(0xE6000000, 0);
            G(0xF3000000, 0x0777F00D);
            G(0xE7000000, 0);
            G(0xF5114000, 0x982A0);
            G(0xF2000000, 0x9FC008);
            G(0xE4A00000 | ((((i + 1) * 3) << 2) & 0xFFF), ((i * 3) << 2) & 0xFFF);
            G(0xE1000000, 0);
            G(0xF1000000, 0x04000400);
        }
    } else {
        for (i = 0, img = gFrameBuffers; i < 39; i++) {
            G(0xFD100000, (u32)(img + (i * 6) * 640 + 0x4B000));
            G(0xF5100000, 0x07098290);
            G(0xE6000000, 0);
            G(0xF3000000, 0x0777F01A);
            G(0xE7000000, 0);
            G(0xF510A000, 0x98290);
            G(0xF2000000, 0x4FC014);
            G(0xE4500000 | ((((i + 1) * 6) << 2) & 0xFFF), ((i * 6) << 2) & 0xFFF);
            G(0xE1000000, 0);
            G(0xF1000000, 0x04000400);
        }
    }
    G(0xD7000000, 0x80008000);
    G(0xDF000000, 0);
    gobjSetMidProc(arg0, demoCrossFadeBoardAttach, &gDemoCrossFadeBoardGfxNext);
}
