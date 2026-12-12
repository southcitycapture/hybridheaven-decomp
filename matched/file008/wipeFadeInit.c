#include "common.h"
extern u8 gSdataModelDobjDesc[];
extern s8 D_801BBD54;
extern void gobjSetMidProc(s32, void (*)(void));
extern s32 dobjCreate(void *, void *);
extern s32 gobjCollectDobjs(void *);
void wipeProcNop(s32 arg0, s32 arg1);


typedef struct wipeFadeInit_Gfx {
    u32 w0;
    u32 w1;
} wipeFadeInit_Gfx;

typedef struct wipeFadeInit_Struct30 {
    s16 unk0;
    u8 pad2[0x22];
    u32 unk24;
    wipeFadeInit_Gfx *unk28;
} wipeFadeInit_Struct30;

typedef struct wipeFadeInit_Struct24 {
    u8 pad0[0x24];
    u32 unk24;
    s16 unk28;
    u8 pad2A[6];
    wipeFadeInit_Struct30 *unk30;
} wipeFadeInit_Struct24;

typedef struct wipeFadeInit_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x60];
    u8 unk90;
    u8 pad91[3];
    f32 unk94;
    wipeFadeInit_Gfx *unk98;
} wipeFadeInit_Struct;
extern s32 mainIsHiRes(void);
extern wipeFadeInit_Gfx *heapMallocClear(s32);
extern s32 camera_create(u16);
extern u8 gFrameBuffersHiRes[];
extern u8 gFrameBuffers[];
void wipeFadeStart(s32 arg0, s32 arg1);
void wipeFadeWaitFrameBuffer(void *arg0, s32 arg1);

#define GFX(a, b) { wipeFadeInit_Gfx *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }

void wipeFadeInit(wipeFadeInit_Struct *arg0, wipeFadeInit_Struct24 **arg1) {
    wipeFadeInit_Gfx *gfx;
    s32 i;
    s32 one;

    if (arg0->unk90 == 2) {
        camera_create(4);
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeProcNop);
        return;
    }
    one = 1;
    D_801BBD54 = one;
    switch ((u32)arg0->unk90) {
    case 0:
        if (dobjCreate(arg0, gSdataModelDobjDesc) == 0) {
            return;
        }
        gobjCollectDobjs(arg0);
        (*arg1)->unk28 = 4;
        arg0->unk2C |= 0x20;
        if (mainIsHiRes() != 0) {
            gfx = heapMallocClear(0x4000);
        } else {
            gfx = heapMallocClear(0x1000);
        }
        arg0->unk98 = gfx;
        (*arg1)->unk30->unk28 = gfx;
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk0 = 0;
        (*arg1)->unk24 = 0x80000600;
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeFadeStart);
        arg0->unk94 = 127.0f;
        GFX(0xE7000000, 0);
        GFX(0xE3000A01, 0);
        GFX(0xE3000C00, 0x80000);
        GFX(0xD9F1FBFF, 0);
        if (mainIsHiRes() != 0) {
            GFX(0xED000000, 0x9FC77C);
        } else {
            GFX(0xED000000, 0x4FC3BC);
        }
        GFX(0xE200001C, 0x504340);
        GFX(0xFCFFFFFF, 0xFFFCF67B);
        GFX(0xD7000002, 0xFFFFFFFF);
        GFX(0xE3000F00, 0);
        GFX(0xE2001E01, 0);
        GFX(0xF9000000, one);
        GFX(0xE3001201, 0x2000);
        GFX(0xE3001001, 0);
        GFX(0xE3000C00, 0);
        if (mainIsHiRes() != 0) {
            for (i = 0; i < 153; i++) {
                GFX(0xFD100000, (u32)gFrameBuffersHiRes + i * 0xF00 + 0x200000); GFX(0xF5100000, 0x070982A0); GFX(0xE6000000, 0); GFX(0xF3000000, 0x0777F00D); GFX(0xE7000000, 0); GFX(0xF5114000, 0x000982A0); GFX(0xF2000000, 0x009FC008);
                GFX(0xE4A00000 | (((u32)(((i + 1) * 3) << 2) & 0xFFF)), ((u32)((i * 3) << 2) & 0xFFF));
                GFX(0xE1000000, 0);
                GFX(0xF1000000, 0x04000400);
            }
        } else {
            for (i = 0; i < 39; i++) {
                GFX(0xFD100000, (u32)gFrameBuffers + (u32)i * 0xF00 + 0x4B000); GFX(0xF5100000, 0x07098290); GFX(0xE6000000, 0); GFX(0xF3000000, 0x0777F01A); GFX(0xE7000000, 0); GFX(0xF510A000, 0x00098290); GFX(0xF2000000, 0x004FC014);
                GFX(0xE4500000 | (((u32)(((i + 1) * 6) << 2) & 0xFFF)), ((u32)((i * 6) << 2) & 0xFFF)); GFX(0xE1000000, 0); GFX(0xF1000000, 0x04000400);
            }
        }
        GFX(0xD7000000, 0x80008000);
        gfx->w0 = 0xDF000000; gfx->w1 = 0;
        break;
    case 1:
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeFadeWaitFrameBuffer);
        break;
    }
}
