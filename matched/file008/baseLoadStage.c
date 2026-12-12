#include "common.h"
extern s32 gGobjCurrent;
typedef struct baseWaitFadeIn_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} baseWaitFadeIn_Struct;
extern struct baseWaitFadeIn_Struct gGameWork;
extern s8 D_801BBD6E;
extern u8 gFrameBuffers[];
extern s32 fileLoadAtHeapTop();
extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(void *);
extern void resClearTable(void);
extern s32 resAllocTop(s32);
extern void heapInit(void *, s32);
extern s32 roomGetEntryKind(void);
extern void itemObjClearSaved();
extern u8 func_801BF1A0[];


typedef struct baseLoadStage_Struct {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
    u8 pad6[0x1A];
    s32 unk20;
    u8 pad24[0x112C];
    s32 unk1150;
} baseLoadStage_Struct;
extern void osWritebackDCache(void *, s32);
extern void osInvalDCache(void *, s32);
extern void osInvalICache(void *, s32);
extern void roomLoadStageOverlays(u16);
extern s32 resFreeTop(void);
extern void fadeEndHoldNow(void);
extern void itemBoxTableAddArea(s32);
extern s32 roomLoadStageExtraFile(void);
extern u8 *gOverlayLoadPtr;
extern s16 D_80089354;
extern u8 gBaseInitStageDesc[];

#define S (*(baseLoadStage_Struct *)&gGameWork)

void baseLoadStage(s32 arg0, s32 arg1)
{
extern s32 roomGetEntryKind();

    D_801BBD6E = 3;
    resClearTable();
    S.unk20 = 0;
    osWritebackDCache(func_801BF1A0, (s32)gFrameBuffers - (s32)func_801BF1A0);
    osInvalDCache(func_801BF1A0, (s32)gFrameBuffers - (s32)func_801BF1A0);
    osInvalICache(func_801BF1A0, (s32)gFrameBuffers - (s32)func_801BF1A0);
    roomLoadStageOverlays(S.unk4);
    heapInit(gOverlayLoadPtr, (s32)gFrameBuffers - (s32)gOverlayLoadPtr);
    S.unk1150 = 0;
    resFreeTop();
    resAllocTop(0xC000);
    fileLoadAtHeapTop(0x37);
    switch (S.unk4) {
    case 20:
        D_80089354 = 2;
        break;
    case 24:
        fadeEndHoldNow();
        break;
    case 21: case 22: case 23: case 25: case 26: case 27:
        break;
    }
    if (roomGetEntryKind() != 24) {
        switch (S.unk4) {
        case 0x0:
            S.unk2 = 1;
        case 0x1: case 0x2: case 0x3: case 0x4: case 0x5:
            itemObjClearSaved();
            itemBoxTableAddArea(0);
            break;
        case 0xA:
            S.unk2 = 1;
        case 0xB: case 0xC: case 0xD: case 0xE: case 0xF:
        case 0x10: case 0x11: case 0x12: case 0x13:
            itemObjClearSaved();
            itemBoxTableAddArea(1);
            break;
        case 0x14:
            S.unk2 = 1;
        case 0x15: case 0x18: case 0x19: case 0x1A: case 0x1B:
            itemObjClearSaved();
            itemBoxTableAddArea(2);
            break;
        case 0x1E:
            S.unk2 = 1;
        case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23:
        case 0x24: case 0x25:
            itemObjClearSaved();
            itemBoxTableAddArea(3);
            break;
        case 0x28:
            S.unk2 = 1;
        case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D:
        case 0x2E: case 0x2F: case 0x30: case 0x31:
            itemObjClearSaved();
            itemBoxTableAddArea(4);
            break;
        case 0x32:
            S.unk2 = 1;
        case 0x33: case 0x34: case 0x35: case 0x36: case 0x37: case 0x38:
            itemObjClearSaved();
            itemBoxTableAddArea(5);
            break;
        case 0x3C:
        case 0x3F:
            S.unk2 = 1;
            itemObjClearSaved();
            itemBoxTableAddArea(6);
            break;
        case 0x4C:
            S.unk2 = 1;
        case 0x46: case 0x47: case 0x48: case 0x4B: case 0x4D:
            itemObjClearSaved();
            itemBoxTableAddArea(7);
            break;
        case 0x50:
            S.unk2 = 1;
        case 0x51: case 0x52:
            itemObjClearSaved();
            itemBoxTableAddArea(8);
            break;
        case 0x5A:
            S.unk2 = 1;
        case 0x5B: case 0x5C: case 0x5D:
            itemObjClearSaved();
            itemBoxTableAddArea(9);
            break;
        }
    }
    roomGetEntryKind();
    resFreeTop();
    roomLoadStageExtraFile();
    initobj(150, 500, 400, 250, 300);
    gGobjCurrent = gobjCreate(gBaseInitStageDesc);
}
