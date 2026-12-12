#include "context.h"

typedef struct baseInitFromStart_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x13];
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 unk1D;
    u8 pad1E[2];
    s32 unk20;
    u8 pad24[0x140];
    u8 unk164;
    u8 unk165;
    u8 unk166;
    u8 pad167[0x11];
    s16 unk178;
    s16 unk17A;
    u8 pad17C[2];
    u8 unk17E;
    u8 pad17F[0x12D];
    u8 unk2AC;
    u8 pad2AD[0xF5];
    s16 unk3A2;
    u8 pad3A4[0xB4E];
    s16 unkEF2;
} baseInitFromStart_Struct;

typedef struct baseInitFromStart_Struct2 {
    u8 pad0[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xC];
    s16 unkA6;
    u8 padA8[0x11C];
    u16 unk1C4;
    u8 pad1C6[0x40D6];
    s32 unk429C;
    u8 unk42A0;
    u8 pad42A1[0x5F];
    u8 unk4300;
} baseInitFromStart_Struct2;

#define G (*(baseInitFromStart_Struct *)&gGameWork)
#define H (*(baseInitFromStart_Struct2 *)&gMainWork)

struct baseInitFromSelect_Struct;
struct baseWaitFadeIn_Struct;
extern struct baseInitFromSelect_Struct gMainWork;
extern struct baseWaitFadeIn_Struct gGameWork;
extern s32 gGobjCurrent;
extern u8 gFrameBuffers[];
extern u8 func_801BF1A0[];
extern s32 fileLoadAtHeapTop();
extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(void *);
extern void resClearTable(void);
extern s32 resAllocTop(s32);
extern void heapInit(void *, s32);
extern void sndPlay2(s32);
extern u8 gBaseLoadStageDesc[];
extern s32 mainHasExpansionPak();
extern void joyResetRepeatAll();
extern void heapMemClear(void *, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void doorSetCodeKeyLevel(s32);
extern void flagAClearAll();
extern void flagBClearAll();
extern void evtFlagClearAll();
extern void itemObjClearSaved();

void baseInitFromStart(s32 arg0, s32 arg1) {
    G.unk20 = 0;
    heapMemClear(&G, 0x1158);
    if (H.unk1C4 == 0) {
        roomRequestChange(0x24, 0x76, 1, 1, 0);
    } else if (H.unk4300 != 0) {
        roomRequestChange(7, 0x104, 0, 0, 0);
    } else if (mainHasExpansionPak() != 0) {
        roomRequestChange(0x21, 0x77, 1, 1, 0);
    } else {
        roomRequestChange(0x11, 0x73, 1, 0, 0);
    }
    H.unk429C = 0;
    H.unk42A0 = 0;
    G.unk164 = 0;
    G.unk165 = 0;
    G.unk166 = 0;
    G.unk17E = 0;
    G.unk3A2 = 0;
    sndPlay2(1);
    H.unkA6 = 0;
    joyResetRepeatAll();
    G.unk2 = 1;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    G.unk178 = 0;
    G.unk2AC = 0;
    G.unk1D = 0;
    H.unk92 = 0;
    H.unk94 = 0;
    H.unk96 = 0;
    H.unk98 = 0;
    G.unk17 = 0;
    G.unk18 = 1;
    G.unk1A = 0;
    G.unk19 = 1;
    G.unk1B = 1;
    G.unk1C = 1;
    resClearTable();
    G.unk20 = 0;
    heapInit(func_801BF1A0, gFrameBuffers - func_801BF1A0);
    initobj(0x64, 0xC8, 0x190, 0xC8, 0x64);
    resAllocTop(0xC000);
    fileLoadAtHeapTop(0x37);
    itemObjClearSaved();
    G.unkEF2 = 0;
    doorSetCodeKeyLevel(0);
    G.unk17A = 0;
    gGobjCurrent = gobjCreate(gBaseLoadStageDesc);
}
