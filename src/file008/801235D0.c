#include "common.h"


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


typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;

extern u8 gBaseSelectDesc[];
extern s32 D_801BBC10;
extern s8 D_801BBD6E;

void baseInitFromSelect(s32 arg0, s32 arg1) {
    D_801BBD6E = 1;
    resClearTable();
    D_801BBC10 = 0;
    heapInit(func_801BF1A0, gFrameBuffers - func_801BF1A0);
    initobj(0x64, 0xC8, 0x190, 0xC8, 0x64);
    resAllocTop(0x4000);
    fileLoadAtHeapTop(0x63);
    gMainWork.unk92 = 0;
    gMainWork.unk94 = 0;
    gMainWork.unk96 = 0;
    gMainWork.unk98 = 0;
    gGobjCurrent = gobjCreate(gBaseSelectDesc);
}

typedef struct baseWaitFadeIn_Struct {
    u8 pad[0x164];
    u8 unk164;
    u8 pad2[0x3];
    s16 unk168;
    u8 pad3[0x13];
    u8 unk17D;
    u8 unk17E;
} baseWaitFadeIn_Struct;

extern void joySetRepeat(s32, s32, s32, s32);
extern s32 gobjCreateChild();
extern void gobjSetMidProc(s32, void *);
extern u8 gWinDesc[];
extern u8 gMsgLinesCamDesc[];
extern u8 D_800447F0[];
extern u8 gCamChangeDesc[];
extern void levelSelectProc(void);

void baseSelectSetup(s32 arg0, s32 arg1) {
    s8 var_v0;

    gGameWork.unk17E = 2;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        *(s32 *)((u8 *)&gGameWork + 0x258 + var_v0 * 4) = 0;
    }
    *(s16 *)((u8 *)&gGameWork + 0x6) = 0;
    *(s8 *)((u8 *)&gGameWork + 0x2AD) = 1;
    *(s8 *)((u8 *)&gGameWork + 0x2AE) = -1;
    *(s16 *)((u8 *)&gGameWork + 0x36) = 0;
    gobjCreateChild(arg0, gCamChangeDesc);
    gobjCreateChild(arg0, gMsgLinesCamDesc);
    gobjCreateChild(arg0, D_800447F0);
    gobjCreateChild(arg0, gWinDesc);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    sndPlay2(1);
    gobjSetMidProc(arg0, levelSelectProc);
}

#define D_80089354 D_80089354__baseLoadStage
#define gOverlayLoadPtr gOverlayLoadPtr__baseLoadStage
#define gBaseInitStageDesc gBaseInitStageDesc__baseLoadStage
#define gGameWork gGameWork__baseLoadStage
#define resFreeTop resFreeTop__baseLoadStage
#define fadeEndHoldNow fadeEndHoldNow__baseLoadStage
#define osWritebackDCache osWritebackDCache__baseLoadStage
#define osInvalICache osInvalICache__baseLoadStage
#define osInvalDCache osInvalDCache__baseLoadStage
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseLoadStage
#define roomLoadStageOverlays roomLoadStageOverlays__baseLoadStage
#define roomLoadStageExtraFile roomLoadStageExtraFile__baseLoadStage
#define roomGetEntryKind roomGetEntryKind__baseLoadStage
#define itemBoxTableAddArea itemBoxTableAddArea__baseLoadStage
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
extern s32 roomGetEntryKind(void);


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
#undef S
#undef D_80089354
#undef gOverlayLoadPtr
#undef gBaseInitStageDesc
#undef gGameWork
#undef resFreeTop
#undef fadeEndHoldNow
#undef osWritebackDCache
#undef osInvalICache
#undef osInvalDCache
#undef baseWaitFadeIn_Struct
#undef roomLoadStageOverlays
#undef roomLoadStageExtraFile
#undef roomGetEntryKind
#undef itemBoxTableAddArea

#undef G
#define gMainWork gMainWork__baseInitStage
#define gJoyNullState gJoyNullState__baseInitStage
#define gBattleModeRecord gBattleModeRecord__baseInitStage
#define D_8018BB08 D_8018BB08__baseInitStage
#define D_8018BB0C D_8018BB0C__baseInitStage
#define D_8018BB10 D_8018BB10__baseInitStage
#define D_8018BB14 D_8018BB14__baseInitStage
#define D_8018BB18 D_8018BB18__baseInitStage
#define D_8018BB1C D_8018BB1C__baseInitStage
#define gGameWork gGameWork__baseInitStage
#define D_801BBBF6 D_801BBBF6__baseInitStage
#define D_801BBC18 D_801BBC18__baseInitStage
#define D_801BBC30 D_801BBC30__baseInitStage
#define D_801BBC4C D_801BBC4C__baseInitStage
#define D_801BBC68 D_801BBC68__baseInitStage
#define D_801BBC6C D_801BBC6C__baseInitStage
#define D_801BBC8C D_801BBC8C__baseInitStage
#define D_801BBCAC D_801BBCAC__baseInitStage
#define D_801BBDFC D_801BBDFC__baseInitStage
#define D_801BBE00 D_801BBE00__baseInitStage
#define D_801BBE04 D_801BBE04__baseInitStage
#define D_801BBE08 D_801BBE08__baseInitStage
#define gHiliteLookAt gHiliteLookAt__baseInitStage
#define gHilite gHilite__baseInitStage
#define gHiliteMtx gHiliteMtx__baseInitStage
#define resRefFreeAll resRefFreeAll__baseInitStage
#define gobjPauseOff gobjPauseOff__baseInitStage
#define func_8002FC20 func_8002FC20__baseInitStage
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage
#define fileStreamBegin fileStreamBegin__baseInitStage
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage
#define fxResetStateBytes fxResetStateBytes__baseInitStage
#define roomGetEntryKind roomGetEntryKind__baseInitStage
#define itemObjInit itemObjInit__baseInitStage
#define demoJoyInit demoJoyInit__baseInitStage
#define G (*(baseInitFromStart_Struct *)&gGameWork)
typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;
extern struct baseInitFromSelect_Struct gMainWork;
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
#define G (*(baseInitFromStart_Struct *)&gGameWork)
extern f32 func_8002FC20(f32);
extern s32 resRefFreeAll(void);
extern void gobjPauseOff();
extern void roomPreloadStageFiles(u16);
extern s32 fileStreamBegin();
extern void roomResetFrameFlags();
extern void fxResetStateBytes();
extern u8 roomGetEntryKind(void);
extern void itemObjInit();
extern void demoJoyInit();
extern void baseCreateStageTasks();
typedef struct baseInitStage_Struct32 {
    u32 w[8];
} baseInitStage_Struct32;
extern baseInitStage_Struct32 gJoyNullState;
extern u8 gBattleModeRecord[];
extern f32 D_8018BB08;
extern f32 D_8018BB0C;
extern f32 D_8018BB10;
extern f32 D_8018BB14;
extern f32 D_8018BB18;
extern f32 D_8018BB1C;
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern baseInitStage_Struct32 D_801BBC4C;
extern baseInitStage_Struct32 D_801BBC6C;
extern baseInitStage_Struct32 D_801BBC8C;
extern baseInitStage_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *gHiliteLookAt;
extern void *gHilite;
extern void *gHiliteMtx;

#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
typedef struct baseInitStage_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} baseInitStage_StructA;
typedef struct baseInitStage_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} baseInitStage_StructL;
#define L ((baseInitStage_StructL *)&gGameWork)
typedef struct baseInitStage_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} baseInitStage_StructM;
#define M ((baseInitStage_StructM *)&gGameWork)
#undef G
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))

#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef F
#undef G
#undef L
#undef M
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define gMainWork gMainWork__baseInitStage_b5f1fb44
#define gJoyNullState gJoyNullState__baseInitStage_b5f1fb44
#define gBattleModeRecord gBattleModeRecord__baseInitStage_b5f1fb44
#define gGameWork gGameWork__baseInitStage_b5f1fb44
#define D_801BBBF6 D_801BBBF6__baseInitStage_b5f1fb44
#define D_801BBC18 D_801BBC18__baseInitStage_b5f1fb44
#define D_801BBC30 D_801BBC30__baseInitStage_b5f1fb44
#define D_801BBC4C D_801BBC4C__baseInitStage_b5f1fb44
#define D_801BBC68 D_801BBC68__baseInitStage_b5f1fb44
#define D_801BBC6C D_801BBC6C__baseInitStage_b5f1fb44
#define D_801BBC8C D_801BBC8C__baseInitStage_b5f1fb44
#define D_801BBCAC D_801BBCAC__baseInitStage_b5f1fb44
#define D_801BBDFC D_801BBDFC__baseInitStage_b5f1fb44
#define D_801BBE00 D_801BBE00__baseInitStage_b5f1fb44
#define D_801BBE04 D_801BBE04__baseInitStage_b5f1fb44
#define D_801BBE08 D_801BBE08__baseInitStage_b5f1fb44
#define gHiliteLookAt gHiliteLookAt__baseInitStage_b5f1fb44
#define gHilite gHilite__baseInitStage_b5f1fb44
#define gHiliteMtx gHiliteMtx__baseInitStage_b5f1fb44
#define resRefFreeAll resRefFreeAll__baseInitStage_b5f1fb44
#define gobjPauseOff gobjPauseOff__baseInitStage_b5f1fb44
#define func_8002FC20 func_8002FC20__baseInitStage_b5f1fb44
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage_b5f1fb44
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage_b5f1fb44
#define baseInitStage_Struct32 baseInitStage_Struct32__baseInitStage_b5f1fb44
#define baseInitStage_StructA baseInitStage_StructA__baseInitStage_b5f1fb44
#define baseInitStage_StructL baseInitStage_StructL__baseInitStage_b5f1fb44
#define baseInitStage_StructM baseInitStage_StructM__baseInitStage_b5f1fb44
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage_b5f1fb44
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage_b5f1fb44
#define fileStreamBegin fileStreamBegin__baseInitStage_b5f1fb44
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage_b5f1fb44
#define fxResetStateBytes fxResetStateBytes__baseInitStage_b5f1fb44
#define roomGetEntryKind roomGetEntryKind__baseInitStage_b5f1fb44
#define itemObjInit itemObjInit__baseInitStage_b5f1fb44
#define demoJoyInit demoJoyInit__baseInitStage_b5f1fb44
#define G (*(baseInitFromStart_Struct *)&gGameWork)
typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;
extern struct baseInitFromSelect_Struct gMainWork;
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
#define G (*(baseInitFromStart_Struct *)&gGameWork)
extern f32 func_8002FC20(f32);
extern s32 resRefFreeAll(void);
extern void gobjPauseOff();
extern void roomPreloadStageFiles(u16);
extern s32 fileStreamBegin();
extern void roomResetFrameFlags();
extern void fxResetStateBytes();
extern u8 roomGetEntryKind(void);
extern void itemObjInit();
extern void demoJoyInit();
extern void baseCreateStageTasks();
typedef struct baseInitStage_Struct32 {
    u32 w[8];
} baseInitStage_Struct32;
extern baseInitStage_Struct32 gJoyNullState;
extern u8 gBattleModeRecord[];
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern baseInitStage_Struct32 D_801BBC4C;
extern baseInitStage_Struct32 D_801BBC6C;
extern baseInitStage_Struct32 D_801BBC8C;
extern baseInitStage_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *gHiliteLookAt;
extern void *gHilite;
extern void *gHiliteMtx;

#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
typedef struct baseInitStage_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} baseInitStage_StructA;
typedef struct baseInitStage_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} baseInitStage_StructL;
#define L ((baseInitStage_StructL *)&gGameWork)
typedef struct baseInitStage_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} baseInitStage_StructM;
#define M ((baseInitStage_StructM *)&gGameWork)
#undef G
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))

#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef F
#undef G
#undef L
#undef M
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseInitStage_Struct32
#undef baseInitStage_StructA
#undef baseInitStage_StructL
#undef baseInitStage_StructM
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define gMainWork gMainWork__baseInitStage_6120cf0f
#define gJoyNullState gJoyNullState__baseInitStage_6120cf0f
#define gBattleModeRecord gBattleModeRecord__baseInitStage_6120cf0f
#define gGameWork gGameWork__baseInitStage_6120cf0f
#define D_801BBBF6 D_801BBBF6__baseInitStage_6120cf0f
#define D_801BBC18 D_801BBC18__baseInitStage_6120cf0f
#define D_801BBC30 D_801BBC30__baseInitStage_6120cf0f
#define D_801BBC4C D_801BBC4C__baseInitStage_6120cf0f
#define D_801BBC68 D_801BBC68__baseInitStage_6120cf0f
#define D_801BBC6C D_801BBC6C__baseInitStage_6120cf0f
#define D_801BBC8C D_801BBC8C__baseInitStage_6120cf0f
#define D_801BBCAC D_801BBCAC__baseInitStage_6120cf0f
#define D_801BBDFC D_801BBDFC__baseInitStage_6120cf0f
#define D_801BBE00 D_801BBE00__baseInitStage_6120cf0f
#define D_801BBE04 D_801BBE04__baseInitStage_6120cf0f
#define D_801BBE08 D_801BBE08__baseInitStage_6120cf0f
#define gHiliteLookAt gHiliteLookAt__baseInitStage_6120cf0f
#define gHilite gHilite__baseInitStage_6120cf0f
#define gHiliteMtx gHiliteMtx__baseInitStage_6120cf0f
#define resRefFreeAll resRefFreeAll__baseInitStage_6120cf0f
#define gobjPauseOff gobjPauseOff__baseInitStage_6120cf0f
#define func_8002FC20 func_8002FC20__baseInitStage_6120cf0f
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage_6120cf0f
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage_6120cf0f
#define baseInitStage_Struct32 baseInitStage_Struct32__baseInitStage_6120cf0f
#define baseInitStage_StructA baseInitStage_StructA__baseInitStage_6120cf0f
#define baseInitStage_StructL baseInitStage_StructL__baseInitStage_6120cf0f
#define baseInitStage_StructM baseInitStage_StructM__baseInitStage_6120cf0f
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage_6120cf0f
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage_6120cf0f
#define fileStreamBegin fileStreamBegin__baseInitStage_6120cf0f
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage_6120cf0f
#define fxResetStateBytes fxResetStateBytes__baseInitStage_6120cf0f
#define roomGetEntryKind roomGetEntryKind__baseInitStage_6120cf0f
#define itemObjInit itemObjInit__baseInitStage_6120cf0f
#define demoJoyInit demoJoyInit__baseInitStage_6120cf0f
#define G (*(baseInitFromStart_Struct *)&gGameWork)
typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;
extern struct baseInitFromSelect_Struct gMainWork;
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
#define G (*(baseInitFromStart_Struct *)&gGameWork)
extern f32 func_8002FC20(f32);
extern s32 resRefFreeAll(void);
extern void gobjPauseOff();
extern void roomPreloadStageFiles(u16);
extern s32 fileStreamBegin();
extern void roomResetFrameFlags();
extern void fxResetStateBytes();
extern u8 roomGetEntryKind(void);
extern void itemObjInit();
extern void demoJoyInit();
extern void baseCreateStageTasks();
typedef struct baseInitStage_Struct32 {
    u32 w[8];
} baseInitStage_Struct32;
extern baseInitStage_Struct32 gJoyNullState;
extern u8 gBattleModeRecord[];
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern baseInitStage_Struct32 D_801BBC4C;
extern baseInitStage_Struct32 D_801BBC6C;
extern baseInitStage_Struct32 D_801BBC8C;
extern baseInitStage_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *gHiliteLookAt;
extern void *gHilite;
extern void *gHiliteMtx;

#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
typedef struct baseInitStage_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} baseInitStage_StructA;
typedef struct baseInitStage_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} baseInitStage_StructL;
#define L ((baseInitStage_StructL *)&gGameWork)
typedef struct baseInitStage_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} baseInitStage_StructM;
#define M ((baseInitStage_StructM *)&gGameWork)
#undef G
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))

#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef F
#undef G
#undef L
#undef M
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseInitStage_Struct32
#undef baseInitStage_StructA
#undef baseInitStage_StructL
#undef baseInitStage_StructM
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define gMainWork gMainWork__baseInitStage_3aafdcc8
#define gJoyNullState gJoyNullState__baseInitStage_3aafdcc8
#define gBattleModeRecord gBattleModeRecord__baseInitStage_3aafdcc8
#define gGameWork gGameWork__baseInitStage_3aafdcc8
#define D_801BBBF6 D_801BBBF6__baseInitStage_3aafdcc8
#define D_801BBC18 D_801BBC18__baseInitStage_3aafdcc8
#define D_801BBC30 D_801BBC30__baseInitStage_3aafdcc8
#define D_801BBC4C D_801BBC4C__baseInitStage_3aafdcc8
#define D_801BBC68 D_801BBC68__baseInitStage_3aafdcc8
#define D_801BBC6C D_801BBC6C__baseInitStage_3aafdcc8
#define D_801BBC8C D_801BBC8C__baseInitStage_3aafdcc8
#define D_801BBCAC D_801BBCAC__baseInitStage_3aafdcc8
#define D_801BBDFC D_801BBDFC__baseInitStage_3aafdcc8
#define D_801BBE00 D_801BBE00__baseInitStage_3aafdcc8
#define D_801BBE04 D_801BBE04__baseInitStage_3aafdcc8
#define D_801BBE08 D_801BBE08__baseInitStage_3aafdcc8
#define gHiliteLookAt gHiliteLookAt__baseInitStage_3aafdcc8
#define gHilite gHilite__baseInitStage_3aafdcc8
#define gHiliteMtx gHiliteMtx__baseInitStage_3aafdcc8
#define resRefFreeAll resRefFreeAll__baseInitStage_3aafdcc8
#define gobjPauseOff gobjPauseOff__baseInitStage_3aafdcc8
#define func_8002FC20 func_8002FC20__baseInitStage_3aafdcc8
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage_3aafdcc8
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage_3aafdcc8
#define baseInitStage_Struct32 baseInitStage_Struct32__baseInitStage_3aafdcc8
#define baseInitStage_StructA baseInitStage_StructA__baseInitStage_3aafdcc8
#define baseInitStage_StructL baseInitStage_StructL__baseInitStage_3aafdcc8
#define baseInitStage_StructM baseInitStage_StructM__baseInitStage_3aafdcc8
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage_3aafdcc8
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage_3aafdcc8
#define fileStreamBegin fileStreamBegin__baseInitStage_3aafdcc8
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage_3aafdcc8
#define fxResetStateBytes fxResetStateBytes__baseInitStage_3aafdcc8
#define roomGetEntryKind roomGetEntryKind__baseInitStage_3aafdcc8
#define itemObjInit itemObjInit__baseInitStage_3aafdcc8
#define demoJoyInit demoJoyInit__baseInitStage_3aafdcc8
#define G (*(baseInitFromStart_Struct *)&gGameWork)
typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;
extern struct baseInitFromSelect_Struct gMainWork;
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
#define G (*(baseInitFromStart_Struct *)&gGameWork)
extern f32 func_8002FC20(f32);
extern s32 resRefFreeAll(void);
extern void gobjPauseOff();
extern void roomPreloadStageFiles(u16);
extern s32 fileStreamBegin();
extern void roomResetFrameFlags();
extern void fxResetStateBytes();
extern s32 roomGetEntryKind(void *);
extern void itemObjInit();
extern void demoJoyInit();
extern void baseCreateStageTasks();
typedef struct baseInitStage_Struct32 {
    u32 w[8];
} baseInitStage_Struct32;
extern baseInitStage_Struct32 gJoyNullState;
extern u8 gBattleModeRecord[];
extern u8 D_801BBBF6[];
extern u8 D_801BBC18[];
extern u8 D_801BBC30[];
extern u8 D_801BBC68[];
extern baseInitStage_Struct32 D_801BBC4C;
extern baseInitStage_Struct32 D_801BBC6C;
extern baseInitStage_Struct32 D_801BBC8C;
extern baseInitStage_Struct32 D_801BBCAC;
extern s32 D_801BBDFC;
extern s32 D_801BBE00;
extern s32 D_801BBE04;
extern s32 D_801BBE08;
extern void *gHiliteLookAt;
extern void *gHilite;
extern void *gHiliteMtx;

#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
typedef struct baseInitStage_StructA {
    u8 pad[0xF50];
    u8 r32[2][32];
    u8 r16[2][16];
    u8 r64[2][64];
} baseInitStage_StructA;
typedef struct baseInitStage_StructL {
    u8 pad[0xBA8];
    f32 a[6][16];
    u8 pad2[0x18];
    f32 b[6][16];
} baseInitStage_StructL;
#define L ((baseInitStage_StructL *)&gGameWork)
typedef struct baseInitStage_StructM {
    u8 pad[0x258];
    s32 c[16];
    u8 pad298[0x2BC - 0x298];
    f32 d[3][3];
    u8 pad2E0[4];
    f32 e[3][3];
    u8 pad308[4];
    f32 f[3];
    u8 pad318[2];
    s16 h[3];
    u8 pad320[0x3BC - 0x320];
    s32 k[30];
} baseInitStage_StructM;
#define M ((baseInitStage_StructM *)&gGameWork)
#undef G
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))

void baseInitStage(s32 arg0, s32 arg1) {
    s32 i;

    F(u8, 0x17E) = 4;
    G(s16, 0x92) = 0;
    G(s16, 0x94) = 0;
    G(s16, 0x96) = 0;
    G(s16, 0x98) = 0;
    F(s32, 0x112C) = 0;
    F(s16, 0x3A4) = 0;
    F(s32, 0xE0) = 0;
    F(s16, 0x104) = 1;
    F(s16, 0x5E) = 0;
    F(s16, 0x60) = 0;
    F(s8, 0x108) = 1;
    F(u16, 0x2E) = F(u16, 4);
    F(s32, 0x22C) = 0x46;
    F(f32, 0x100) = 10.0f;
    D_801BBC4C = gJoyNullState;
    D_801BBC8C = gJoyNullState;
    D_801BBC6C = gJoyNullState;
    D_801BBCAC = gJoyNullState;
    if (roomGetEntryKind(&gMainWork) != 0x18) {
        F(f32, 0x198) = 0.0f;
        F(f32, 0x19C) = 0.0f;
        F(f32, 0x1A0) = 0.0f;
    }
    F(s16, 0x32) = 0x1000;
    F(s32, 0xDC) = 0;
    F(u8, 0x230) = 0;
    F(u8, 0xF5) = 0;
    if (gBattleModeRecord[0x16] == 0) {
        u16 v = F(u16, 4);
        if (v < 0x14) {
            F(u8, 0xF4) = 1;
        } else {
            F(u8, 0xF4) = 0;
        }
        switch (v) {
        case 0x64:
            F(u8, 0xF4) = 1;
            break;
        case 0x65:
        case 0x66:
            F(u8, 0xF4) = 0;
            break;
        }
    } else if (*(u16 *)(gBattleModeRecord + 0x10) == 0x29) {
        F(u8, 0xF4) = 0;
    } else {
        F(u8, 0xF4) = 1;
    }
    if (F(u16, 0x2C) == 0xB) {
        F(u8, 0xF4) = 0;
    }
    F(u8, 0xF20) = 0x80;
    F(u8, 0xF21) = 0x80;
    F(u8, 0xF22) = 0x80;
    F(u8, 0xF23) = 0xFF;
    F(u8, 0xF24) = 0xFF;
    F(u8, 0xF25) = 0xFF;
    F(s8, 0xF26) = (s32)((13.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF27) = (s32)((25.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF28) = (s32)((30.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(u8, 0xF29) = 0;
    F(u8, 0xF2A) = 0;
    F(u8, 0xF2B) = 0;
    F(s8, 0xF2C) = (s32)((-13.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF2D) = (s32)((25.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(s8, 0xF2E) = (s32)((-30.0f / func_8002FC20((1694.0f))) * 100.0f);
    F(u8, 0x164) = 0;
    gHiliteLookAt = ((baseInitStage_StructA *)&gGameWork)->r32[G(s16, 0x9C)];
    gHilite = ((baseInitStage_StructA *)&gGameWork)->r16[G(s16, 0x9C)];
    gHiliteMtx = ((baseInitStage_StructA *)&gGameWork)->r64[G(s16, 0x9C)];
    F(u8, 0xF32) = 0;
    F(u8, 0xF33) = 0;
    F(u8, 0xF34) = 0;
    F(u8, 0xF35) = 0xB9;
    F(s16, 0x244) = 0;
    F(f32, 0x238) = 0.0f;
    F(f32, 0x240) = 0.0f;
    F(f32, 0x23C) = 18.0f;
    i = 0;
loop1:
    L->a[0][i] = 0.0f;
    L->a[1][i] = 0.0f;
    L->a[2][i] = 0.0f;
    L->a[3][i] = 0.0f;
    L->a[4][i] = 0.0f;
    L->a[5][i] = 0.0f;
    i++;
    if (i < 10) goto loop1;
    F(s32, 0xD28) = 0;
    F(s32, 0xD2C) = 0;
    i = 0;
loop2:
    L->b[0][i] = 0.0f;
    L->b[1][i] = 0.0f;
    L->b[2][i] = 0.0f;
    L->b[3][i] = 0.0f;
    L->b[4][i] = 0.0f;
    L->b[5][i] = 0.0f;
    i++;
    if (i < 10) goto loop2;
    F(f32, 0xED8) = F(f32, 0xEDC) = F(f32, 0xEE0) = 0.0f;
    F(f32, 0xEE4) = F(f32, 0xEE8) = F(f32, 0xEEC) = 0.0f;
    F(s32, 0xEC0) = 0;
    F(s32, 0xEC4) = 0;
    F(s16, 0xEF0) = 0;
    F(u8, 0xEF4) = 0;
    F(u8, 0xEF5) = 0;
    F(s32, 0xEF8) = 0;
    F(u8, 0xBA2) = 0;
    F(u8, 0xBA3) = 1;
    F(u8, 0xBA4) = 0;
    F(s32, 0x24) = 0;
    F(u8, 0x28) = 0;
    if (G(u16, 0x226) & 0x2000) {
        F(u8, 0xFC) = 1;
    } else {
        F(u8, 0xFC) = 0;
    }
    F(s32, 0x248) = 0;
    F(s32, 0x24C) = 0;
    F(s32, 0x250) = 0;
    F(u8, 0x254) = 0;
    F(u8, 0x255) = 0;
    F(u8, 0x256) = 0;
    i = 0;
loop3:
    M->c[i] = 0;
    i++;
    if (i < 16) goto loop3;
    F(u8, 0x298) = 0;
    F(u8, 0x299) = 1;
    F(s8, 0x29A) = -1;
    F(u8, 0x2AD) = 0;
    F(u8, 0x2AE) = 0;
    F(u8, 0x2B4) = 0;
    F(u8, 0x2B5) = 0;
    F(s32, 0x2B0) = 0;
    F(f32, 0x29C) = 5.0f;
    F(f32, 0x2A0) = 1800.0f;
    for (i = 0; i < 3; i++) {
    M->d[0][i] = 0.0f;
    M->d[1][i] = 0.0f;
    M->d[2][i] = 0.0f;
    M->e[0][i] = 0.0f;
    M->e[1][i] = 0.0f;
    M->e[2][i] = 0.0f;
    M->f[i] = 35.0f;
    M->h[i] = 0;
    }
    F(u8, 0xF45) = F(u8, 0xF32);
    F(u8, 0xF46) = F(u8, 0xF33);
    F(u8, 0xF47) = F(u8, 0xF34);
    F(u8, 0xF48) = F(u8, 0xF35);
    F(u8, 0xF36) = F(u8, 0xF20);
    F(u8, 0xF37) = F(u8, 0xF21);
    F(u8, 0xF38) = F(u8, 0xF22);
    F(u8, 0xF39) = F(u8, 0xF23);
    F(u8, 0xF3A) = F(u8, 0xF24);
    F(f32, 0x320) = 0.0f;
    F(f32, 0x324) = 0.0f;
    F(f32, 0x334) = 0.0f;
    F(f32, 0x338) = 0.0f;
    F(f32, 0x33C) = 0.0f;
    F(u8, 0x72A) = 0;
    F(u8, 0x734) = 0;
    F(u8, 0xAC6) = 0;
    F(u8, 0xAD0) = 0;
    F(u8, 0xF3B) = F(u8, 0xF25);
    F(s8, 0xF3C) = F(s8, 0xF26);
    F(s8, 0xF3D) = F(s8, 0xF27);
    F(s8, 0xF3E) = F(s8, 0xF28);
    F(u8, 0xF3F) = F(u8, 0xF29);
    F(u8, 0xF40) = F(u8, 0xF2A);
    F(u8, 0xF41) = F(u8, 0xF2B);
    F(s8, 0xF42) = F(s8, 0xF2C);
    F(s8, 0xF43) = F(s8, 0xF2D);
    F(s8, 0xF44) = F(s8, 0xF2E);
    F(f32, 0x2A4) = F(f32, 0x29C);
    F(f32, 0x2A8) = F(f32, 0x2A0);
    flagAClearAll();
    F(s16, 0x1A4) = 0;
    F(s32, 0x1A8) = 0;
    F(s16, 0x1B2) = 0;
    F(s32, 0x1E4) = 0;
    F(s16, 0x190) = 0;
    F(s16, 0x18E) = 0;
    F(s32, 0xF8) = 0;
    F(s16, 0x21C) = 0;
    F(s32, 0x220) = 0;
    F(s16, 0x224) = 0;
    F(s16, 0x226) = 0;
    F(s16, 0x228) = 0;
    F(s16, 0x3B8) = 0;
    F(u8, 0x434) = 0;
    F(u8, 0x435) = 0;
    F(s16, 0x1B0) = 0;
    i = 0;
loop5:
    ((baseInitStage_StructM *)((s32 *)&gGameWork + i))->k[0] = 0;
    i++;
    if ((s32 *)&gGameWork + i < (s32 *)&gGameWork + 30) goto loop5;
    F(s32, 0x1AC) = 0;
    itemObjInit();
    fxResetStateBytes();
    D_801BBDFC = 0;
    D_801BBE00 = 0;
    D_801BBE04 = 0;
    D_801BBE08 = 0;
    demoJoyInit();
    gobjPauseOff();
    resRefFreeAll();
    roomResetFrameFlags();
    F(s16, 0x18C) = 0;
    F(u8, 0x1035) = 0;
    F(u8, 0x1036) = 0;
    F(s32, 0x1048) = 0;
    if (F(u8, 0x180) == 1) {
        if (fileStreamBegin(0x3000) == 0) {
            goto done;
        }
    } else if (F(u8, 0x180) == 2) {
        roomPreloadStageFiles(F(u16, 0x2C));
        if (fileStreamBegin(-1) == 0) {
            goto done;
        }
    } else {
        roomPreloadStageFiles(F(u16, 0x2C));
    }
done:
    gobjSetMidProc(arg0, baseCreateStageTasks);
}
#undef F
#undef L
#undef M
#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseInitStage_Struct32
#undef baseInitStage_StructA
#undef baseInitStage_StructL
#undef baseInitStage_StructM
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define gMainWork gMainWork__baseInitStage_6120cf0f
#define gJoyNullState gJoyNullState__baseInitStage_6120cf0f
#define gBattleModeRecord gBattleModeRecord__baseInitStage_6120cf0f
#define gGameWork gGameWork__baseInitStage_6120cf0f
#define D_801BBBF6 D_801BBBF6__baseInitStage_6120cf0f
#define D_801BBC18 D_801BBC18__baseInitStage_6120cf0f
#define D_801BBC30 D_801BBC30__baseInitStage_6120cf0f
#define D_801BBC4C D_801BBC4C__baseInitStage_6120cf0f
#define D_801BBC68 D_801BBC68__baseInitStage_6120cf0f
#define D_801BBC6C D_801BBC6C__baseInitStage_6120cf0f
#define D_801BBC8C D_801BBC8C__baseInitStage_6120cf0f
#define D_801BBCAC D_801BBCAC__baseInitStage_6120cf0f
#define D_801BBDFC D_801BBDFC__baseInitStage_6120cf0f
#define D_801BBE00 D_801BBE00__baseInitStage_6120cf0f
#define D_801BBE04 D_801BBE04__baseInitStage_6120cf0f
#define D_801BBE08 D_801BBE08__baseInitStage_6120cf0f
#define gHiliteLookAt gHiliteLookAt__baseInitStage_6120cf0f
#define gHilite gHilite__baseInitStage_6120cf0f
#define gHiliteMtx gHiliteMtx__baseInitStage_6120cf0f
#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))
#define L ((baseInitStage_StructL *)&gGameWork)
#define M ((baseInitStage_StructM *)&gGameWork)
#define resRefFreeAll resRefFreeAll__baseInitStage_6120cf0f
#define gobjPauseOff gobjPauseOff__baseInitStage_6120cf0f
#define func_8002FC20 func_8002FC20__baseInitStage_6120cf0f
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage_6120cf0f
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage_6120cf0f
#define baseInitStage_Struct32 baseInitStage_Struct32__baseInitStage_6120cf0f
#define baseInitStage_StructA baseInitStage_StructA__baseInitStage_6120cf0f
#define baseInitStage_StructL baseInitStage_StructL__baseInitStage_6120cf0f
#define baseInitStage_StructM baseInitStage_StructM__baseInitStage_6120cf0f
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage_6120cf0f
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage_6120cf0f
#define fileStreamBegin fileStreamBegin__baseInitStage_6120cf0f
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage_6120cf0f
#define fxResetStateBytes fxResetStateBytes__baseInitStage_6120cf0f
#define roomGetEntryKind roomGetEntryKind__baseInitStage_6120cf0f
#define itemObjInit itemObjInit__baseInitStage_6120cf0f
#define demoJoyInit demoJoyInit__baseInitStage_6120cf0f
#undef F
#undef L
#undef M
#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseInitStage_Struct32
#undef baseInitStage_StructA
#undef baseInitStage_StructL
#undef baseInitStage_StructM
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define gMainWork gMainWork__baseInitStage_b5f1fb44
#define gJoyNullState gJoyNullState__baseInitStage_b5f1fb44
#define gBattleModeRecord gBattleModeRecord__baseInitStage_b5f1fb44
#define gGameWork gGameWork__baseInitStage_b5f1fb44
#define D_801BBBF6 D_801BBBF6__baseInitStage_b5f1fb44
#define D_801BBC18 D_801BBC18__baseInitStage_b5f1fb44
#define D_801BBC30 D_801BBC30__baseInitStage_b5f1fb44
#define D_801BBC4C D_801BBC4C__baseInitStage_b5f1fb44
#define D_801BBC68 D_801BBC68__baseInitStage_b5f1fb44
#define D_801BBC6C D_801BBC6C__baseInitStage_b5f1fb44
#define D_801BBC8C D_801BBC8C__baseInitStage_b5f1fb44
#define D_801BBCAC D_801BBCAC__baseInitStage_b5f1fb44
#define D_801BBDFC D_801BBDFC__baseInitStage_b5f1fb44
#define D_801BBE00 D_801BBE00__baseInitStage_b5f1fb44
#define D_801BBE04 D_801BBE04__baseInitStage_b5f1fb44
#define D_801BBE08 D_801BBE08__baseInitStage_b5f1fb44
#define gHiliteLookAt gHiliteLookAt__baseInitStage_b5f1fb44
#define gHilite gHilite__baseInitStage_b5f1fb44
#define gHiliteMtx gHiliteMtx__baseInitStage_b5f1fb44
#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))
#define L ((baseInitStage_StructL *)&gGameWork)
#define M ((baseInitStage_StructM *)&gGameWork)
#define resRefFreeAll resRefFreeAll__baseInitStage_b5f1fb44
#define gobjPauseOff gobjPauseOff__baseInitStage_b5f1fb44
#define func_8002FC20 func_8002FC20__baseInitStage_b5f1fb44
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage_b5f1fb44
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage_b5f1fb44
#define baseInitStage_Struct32 baseInitStage_Struct32__baseInitStage_b5f1fb44
#define baseInitStage_StructA baseInitStage_StructA__baseInitStage_b5f1fb44
#define baseInitStage_StructL baseInitStage_StructL__baseInitStage_b5f1fb44
#define baseInitStage_StructM baseInitStage_StructM__baseInitStage_b5f1fb44
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage_b5f1fb44
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage_b5f1fb44
#define fileStreamBegin fileStreamBegin__baseInitStage_b5f1fb44
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage_b5f1fb44
#define fxResetStateBytes fxResetStateBytes__baseInitStage_b5f1fb44
#define roomGetEntryKind roomGetEntryKind__baseInitStage_b5f1fb44
#define itemObjInit itemObjInit__baseInitStage_b5f1fb44
#define demoJoyInit demoJoyInit__baseInitStage_b5f1fb44
#undef F
#undef L
#undef M
#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseInitStage_Struct32
#undef baseInitStage_StructA
#undef baseInitStage_StructL
#undef baseInitStage_StructM
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define gMainWork gMainWork__baseInitStage
#define gJoyNullState gJoyNullState__baseInitStage
#define gBattleModeRecord gBattleModeRecord__baseInitStage
#define gGameWork gGameWork__baseInitStage
#define D_801BBBF6 D_801BBBF6__baseInitStage
#define D_801BBC18 D_801BBC18__baseInitStage
#define D_801BBC30 D_801BBC30__baseInitStage
#define D_801BBC4C D_801BBC4C__baseInitStage
#define D_801BBC68 D_801BBC68__baseInitStage
#define D_801BBC6C D_801BBC6C__baseInitStage
#define D_801BBC8C D_801BBC8C__baseInitStage
#define D_801BBCAC D_801BBCAC__baseInitStage
#define D_801BBDFC D_801BBDFC__baseInitStage
#define D_801BBE00 D_801BBE00__baseInitStage
#define D_801BBE04 D_801BBE04__baseInitStage
#define D_801BBE08 D_801BBE08__baseInitStage
#define gHiliteLookAt gHiliteLookAt__baseInitStage
#define gHilite gHilite__baseInitStage
#define gHiliteMtx gHiliteMtx__baseInitStage
#define F(T, o) (*(T *)((u8 *)&gGameWork + (o)))
#define G(T, o) (*(T *)((u8 *)&gMainWork + (o)))
#define L ((baseInitStage_StructL *)&gGameWork)
#define M ((baseInitStage_StructM *)&gGameWork)
#define resRefFreeAll resRefFreeAll__baseInitStage
#define gobjPauseOff gobjPauseOff__baseInitStage
#define func_8002FC20 func_8002FC20__baseInitStage
#define baseInitFromStart_Struct baseInitFromStart_Struct__baseInitStage
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseInitStage
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseInitStage
#define roomPreloadStageFiles roomPreloadStageFiles__baseInitStage
#define fileStreamBegin fileStreamBegin__baseInitStage
#define roomResetFrameFlags roomResetFrameFlags__baseInitStage
#define fxResetStateBytes fxResetStateBytes__baseInitStage
#define roomGetEntryKind roomGetEntryKind__baseInitStage
#define itemObjInit itemObjInit__baseInitStage
#define demoJoyInit demoJoyInit__baseInitStage
#undef F
#undef L
#undef M
#undef gMainWork
#undef gJoyNullState
#undef gBattleModeRecord
#undef D_8018BB08
#undef D_8018BB0C
#undef D_8018BB10
#undef D_8018BB14
#undef D_8018BB18
#undef D_8018BB1C
#undef gGameWork
#undef D_801BBBF6
#undef D_801BBC18
#undef D_801BBC30
#undef D_801BBC4C
#undef D_801BBC68
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBDFC
#undef D_801BBE00
#undef D_801BBE04
#undef D_801BBE08
#undef gHiliteLookAt
#undef gHilite
#undef gHiliteMtx
#undef resRefFreeAll
#undef gobjPauseOff
#undef func_8002FC20
#undef baseInitFromStart_Struct
#undef baseInitFromSelect_Struct
#undef baseWaitFadeIn_Struct
#undef roomPreloadStageFiles
#undef fileStreamBegin
#undef roomResetFrameFlags
#undef fxResetStateBytes
#undef roomGetEntryKind
#undef itemObjInit
#undef demoJoyInit
#define G (*(baseInitFromStart_Struct *)&gGameWork)



#define gMsgDesc gMsgDesc__baseCreateStageTasks
#define gCamEventDesc gCamEventDesc__baseCreateStageTasks
#define gRoomLightDesc gRoomLightDesc__baseCreateStageTasks
#define gRoomMarkerDesc gRoomMarkerDesc__baseCreateStageTasks
#define gRoomMarkerPosDescs gRoomMarkerPosDescs__baseCreateStageTasks
#define D_8017BDB8 D_8017BDB8__baseCreateStageTasks
#define D_8017BDE0 D_8017BDE0__baseCreateStageTasks
#define D_8017DD8C D_8017DD8C__baseCreateStageTasks
#define D_8017DD8E D_8017DD8E__baseCreateStageTasks
#define gRumbleMgrDesc gRumbleMgrDesc__baseCreateStageTasks
#define gGameWork gGameWork__baseCreateStageTasks
#define D_801E0B38 D_801E0B38__baseCreateStageTasks
#define D_802170F8 D_802170F8__baseCreateStageTasks
#define D_80217138 D_80217138__baseCreateStageTasks
#define gBattleMgrDesc gBattleMgrDesc__baseCreateStageTasks
#define T_gGameWork T_gGameWork__baseCreateStageTasks
#define baseLoadStage_Struct baseLoadStage_Struct__baseCreateStageTasks
#define baseSetPlayerTask baseSetPlayerTask__baseCreateStageTasks
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseCreateStageTasks
#define roomRunScript roomRunScript__baseCreateStageTasks
#define roomSpawnPlacements roomSpawnPlacements__baseCreateStageTasks
#define roomRequestGroupSpawn roomRequestGroupSpawn__baseCreateStageTasks
#define modelsReset modelsReset__baseCreateStageTasks
#define demoJoyLoadData demoJoyLoadData__baseCreateStageTasks
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 7 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x17F];
    /* 0x17F */ u8 unk17F; /* 7 uses */
    /* 0x180 */ u8 pad180[0x226];
    /* 0x3A6 */ u8 unk3A6; /* 12 uses */
    /* 0x3A7 */ u8 unk3A7; /* 5 uses */
    /* 0x3A8 */ f32 unk3A8; /* 4 uses */
    /* 0x3AC */ f32 unk3AC; /* 2 uses */
    /* 0x3B0 */ f32 unk3B0; /* 4 uses */
    /* 0x3B4 */ f32 unk3B4; /* 2 uses */
    /* 0x3B8 */ u8 pad3B8[0xD9C];
} T_gGameWork;
#define S ((T_gGameWork *)&gGameWork)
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
typedef struct baseLoadStage_Struct {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
    u8 pad6[0x1A];
    s32 unk20;
    u8 pad24[0x112C];
    s32 unk1150;
} baseLoadStage_Struct;
#define S (*(baseLoadStage_Struct *)&gGameWork)


typedef struct baseCreateStageTasks_Struct {
    u16 x0, x2, x4, x6;
    u8 pad8[0x24];
    u16 x2C;
    u8 pad2E[0xE];
    s32 x3C, x40, x44, x48, x4C, x50, x54, x58;
    u8 pad5C[0x80];
    s32 xDC;
    u8 padE0[0x9E];
    u8 x17E;
    u8 pad17F[0xD];
    u16 x18C;
    u8 pad18E[0xBA];
    s32 x248;
    u8 pad24C[0x4C];
    u8 x298;
    u8 pad299[0x14];
    u8 x2AD, x2AE;
    u8 pad2AF[6];
    u8 x2B5;
} baseCreateStageTasks_Struct;
#undef S
#define S (*(baseCreateStageTasks_Struct *)&gGameWork)
#define HALF(p) (*(u16 *)((u8 *)(p) + 0x36))
extern s32 roomRunScript(u16, u16);
extern s32 demoJoyLoadData(void);
extern void roomSpawnPlacements(u16, u16);
extern s32 roomRequestGroupSpawn(u16);
extern void baseSetPlayerTask(s32, s32);
extern void modelsReset(void);
extern u8 gRoomLightDesc[];
extern u8 gRoomMarkerDesc[];
extern u8 gRoomMarkerPosDescs[];
extern u8 gCamEventDesc[];
extern u8 gRumbleMgrDesc[];
extern u8 gMsgDesc[];
extern u8 D_802170F8[];
extern u8 D_80217138[];
extern u8 D_801E0B38[];
extern u8 gBattleMgrDesc[];
extern u8 D_8017BDE0[];
extern u8 D_8017BDB8[];
extern u16 D_8017DD8C;
extern u16 D_8017DD8E;
#define CREATE(x) gobjCreateChild(arg0,x)
#define COMMON() CREATE(gMsgLinesCamDesc); CREATE(D_800447F0); CREATE(gWinDesc)
#define FINISH() roomSpawnPlacements(S.x4,S.x2); roomRequestGroupSpawn(S.x6); gobjSetMidProc(arg0,baseSetPlayerTask)

void baseCreateStageTasks(s32 arg0, s32 arg1) {
    u16 v;
    if (S.x18C != 0) {
        S.x6 = S.x18C;
        S.x18C = 0;
    }
    S.x17E = 5;
    if (roomRunScript(S.x4, S.x2) != 0) {
        demoJoyLoadData();
        switch (S.x2C) {
        case 1: case 2: case 3: case 6: case 7: case 8: case 9: case 16: case 17:
        case 100: case 101: case 102: case 103: case 104: case 105: case 106:
        case 107: case 108: case 109: case 110: case 111: case 112: case 113:
        case 114: case 115: case 116: case 117: case 118: case 119: case 120:
        case 121: case 122: case 123: case 124: case 125: case 126: case 127:
            S.x3C = arg0;
            S.x54 = CREATE(gCamChangeDesc);
            S.x44 = CREATE(gRoomLightDesc);
            S.x4C = CREATE(gRoomMarkerDesc);
            S.x40 = S.x50 = S.x4C;
            S.xDC = S.x40;
            COMMON(); CREATE(gRumbleMgrDesc); FINISH();
            return;
        case 4:
            modelsReset();
            S.x3C = arg0;
            if (!S.x298) {
                v = 1;
                S.x2AD = v;
                S.x2AE = 2;
                S.x2B5 = v;
            }
            S.x248 = CREATE(gCamEventDesc);
            S.x54 = CREATE(gCamChangeDesc);
            S.x44 = CREATE(gRoomLightDesc);
            S.x58 = CREATE(gRoomMarkerPosDescs);
            CREATE(D_802170F8); CREATE(D_80217138);
            S.x40 = CREATE(D_801E0B38 + 0x48);
            S.xDC = S.x40;
            S.x50 = CREATE(gRoomMarkerDesc);
            S.x4C = CREATE(gRoomMarkerPosDescs);
            COMMON(); CREATE(gMsgDesc); CREATE(gRumbleMgrDesc); FINISH();
            return;
        case 5: case 11:
            modelsReset();
            S.x3C = arg0;
            S.x54 = CREATE(gCamChangeDesc);
            S.x44 = CREATE(gRoomLightDesc);
            S.x2AD = 1;
            if (S.x2C == 5) S.x2AE = 3;
            else S.x2AE = 8;
            CREATE(gBattleMgrDesc); CREATE(D_802170F8);
            S.x40 = CREATE(D_801E0B38 + 0x48);
            S.xDC = S.x40;
            S.x50 = CREATE(gRoomMarkerDesc);
            S.x4C = CREATE(gRoomMarkerPosDescs);
            COMMON(); CREATE(gRumbleMgrDesc); FINISH();
            return;
        case 10:
            modelsReset(); S.x3C = arg0;
            S.x54 = CREATE(gCamChangeDesc);
            S.x44 = CREATE(gRoomLightDesc);
            S.x2AD = 1;
            S.x2AE = 8;
            CREATE(gBattleMgrDesc); CREATE(D_802170F8);
            S.x40 = CREATE(D_8017BDE0);
            v = D_8017DD8C;
            if (v) HALF(S.x40) = v;
            else HALF(S.x40) = 0x29;
            S.xDC = S.x40;
            S.x4C = CREATE(D_8017BDB8);
            v = D_8017DD8E;
            if (v) HALF(S.x4C) = v;
            else HALF(S.x4C) = 0x11C;
            S.x50 = CREATE(gRoomMarkerDesc);
            COMMON(); CREATE(gRumbleMgrDesc); FINISH();
            return;
        case 15:
            modelsReset(); S.x3C = arg0;
            S.x54 = CREATE(gCamChangeDesc);
            S.x44 = CREATE(gRoomLightDesc);
            CREATE(D_802170F8);
            S.x2AD = 1;
            S.x2AE = 3;
            CREATE(gBattleMgrDesc);
            S.x4C = CREATE(gRoomMarkerPosDescs);
            S.xDC = S.x40 = S.x50 = CREATE(gRoomMarkerDesc);
            COMMON(); FINISH();
            return;
        case 12: case 13: case 14: return;
        case 200:
            S.x3C = arg0;
            S.x54 = CREATE(gCamChangeDesc);
            S.x44 = CREATE(gRoomLightDesc);
            S.xDC = S.x40 = S.x50 = S.x4C = CREATE(gRoomMarkerDesc);
            COMMON(); CREATE(gMsgDesc); CREATE(gRumbleMgrDesc); FINISH();
        }
    }
}
#undef HALF
#undef CREATE
#undef COMMON
#undef FINISH
#undef gMsgDesc
#undef gCamEventDesc
#undef gRoomLightDesc
#undef gRoomMarkerDesc
#undef gRoomMarkerPosDescs
#undef D_8017BDB8
#undef D_8017BDE0
#undef D_8017DD8C
#undef D_8017DD8E
#undef gRumbleMgrDesc
#undef gGameWork
#undef D_801E0B38
#undef D_802170F8
#undef D_80217138
#undef gBattleMgrDesc
#undef T_gGameWork
#undef baseLoadStage_Struct
#undef baseSetPlayerTask
#undef baseWaitFadeIn_Struct
#undef roomRunScript
#undef roomSpawnPlacements
#undef roomRequestGroupSpawn
#undef modelsReset
#undef demoJoyLoadData

#define B_801BBBF0 B_801BBBF0__baseSetPlayerTask
#define D_80089358 D_80089358__baseSetPlayerTask
#define gGameWork gGameWork__baseSetPlayerTask
#define T_gGameWork T_gGameWork__baseSetPlayerTask
#define baseWaitFadeIn baseWaitFadeIn__baseSetPlayerTask
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseSetPlayerTask
#define baseMain baseMain__baseSetPlayerTask
#define roomStartEntryFade roomStartEntryFade__baseSetPlayerTask
#define itemObjRestoreRoom itemObjRestoreRoom__baseSetPlayerTask
#define demoGetNextMode demoGetNextMode__baseSetPlayerTask
#define demoSetMode demoSetMode__baseSetPlayerTask
#define S (*(baseLoadStage_Struct *)&gGameWork)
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
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjSetPaletteColor_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_bootSoundInit_a0;
typedef struct T_cam_fix_init1_a0 { /* size >= 0xB4; compacted: the 1 of 45 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjListFadeAlpha_a0 *unk24; /* 23 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_cam_fix_init1_a0;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 14 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x1D];
    /* 0x01D */ u8 unk1D; /* 13 uses */
    /* 0x01E */ u8 pad1E[0xC];
    /* 0x02A */ u16 unk2A; /* 3 uses */
    /* 0x02C */ u8 pad2C[0x4];
    /* 0x030 */ u16 unk30; /* 44 uses */
    /* 0x032 */ u8 pad32[0x22];
    /* 0x054 */ struct T_cam_fix_init1_a0 *unk54; /* 17 uses */
    /* 0x058 */ u8 pad58[0x84];
    /* 0x0DC */ struct T_bootSoundInit_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_dobjSetPaletteColor_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ struct T_cam_fix_init1_a0 *unkE4; /* 10 uses */
    /* 0x0E8 */ struct T_dobjListFadeAlpha_a0 *unkE8; /* 1116 uses */
    /* 0x0EC */ u8 padEC[0x7C];
    /* 0x168 */ u16 unk168; /* 6 uses */
    /* 0x16A */ u8 pad16A[0x10];
    /* 0x17A */ u16 unk17A; /* 4 uses */
    /* 0x17C */ u8 pad17C[0x1];
    /* 0x17D */ u8 unk17D; /* 4 uses */
    /* 0x17E */ u8 unk17E; /* 8 uses */
    /* 0x17F */ u8 pad17F[0x3];
    /* 0x182 */ u8 unk182; /* 12 uses */
    /* 0x183 */ u8 pad183[0xD6D];
    /* 0xEF0 */ u16 unkEF0; /* 297 uses */
    /* 0xEF2 */ u8 padEF2[0x262];
} T_gGameWork;
void baseWaitFadeIn(s32 arg0, s32 arg1);
extern void baseMain();


extern u8 B_801BBBF0[];
#define S ((T_gGameWork *)B_801BBBF0)
extern u8 demoGetNextMode();
extern void demoSetMode(u8, s32);
extern void itemObjRestoreRoom();
extern s32 roomStartEntryFade(s32);
extern s16 D_80089358;

void baseSetPlayerTask(s32 arg0, s32 arg1) {
    S->unk17E = 6;
    S->unkEF0 |= 0x10;
    if (S->unk182 == 0) {
        S->unkEF0 &= ~0x10;
        S->unkE0 = S->inner->mid;
        if (S->unkE0 != 0) {
            s32 r;
            s32 result = demoGetNextMode();
            demoSetMode(r = result, result);
            if (r == 2 || 4 == r) {
                S->unk2A = 0;
                S->unk30 = 0;
                D_80089358 = 0;
                S->unk17A = S->unk1D + 1;
                S->unk1D = 0;
            }
            itemObjRestoreRoom();
#undef S
#define S ((T_gGameWork *)&gGameWork)
            S->unkE4 = S->unk54;
            S->unkE8 = S->unkE4->unk24;
            if (roomStartEntryFade(arg0) != 0) {
                gobjSetMidProc(arg0, (void *)baseWaitFadeIn);
            } else {
                S->unk17D = 0;
                S->unk168 = 0;
                gobjSetMidProc(arg0, (void *)baseMain);
            }
        }
    }
}
#undef B_801BBBF0
#undef D_80089358
#undef gGameWork
#undef T_gGameWork
#undef baseWaitFadeIn
#undef baseWaitFadeIn_Struct
#undef baseMain
#undef roomStartEntryFade
#undef itemObjRestoreRoom
#undef demoGetNextMode
#undef demoSetMode




extern void baseMain();

void baseWaitFadeIn(s32 arg0, s32 arg1) {
    gGameWork.unk17E = 7;
    if (gGameWork.unk164 == 0) {
        gGameWork.unk168 = 0;
        gGameWork.unk17D = 0;
        gobjSetMidProc(arg0, baseMain);
    }
}

extern u16 D_801BBC20;

extern s32 roomStartExitFade(s32);
extern u8 D_801BBD6D;
void camShakeUpdate(void);
void roomFrameDebugHud(void);
extern s32 randInt(s32);
void baseStageChange(s32);
void baseStageChangeWait(s32 arg0, s32 arg1);

void baseMain(s32 arg0, s32 arg1) {
    gGameWork.unk17E = 8;
    if (*(u16 *)((u8 *)&gGameWork + 0x2C) != 0x10) {
        roomFrameDebugHud();
    }
    camShakeUpdate();
    randInt(D_801BBC20 + 0x4D2);
    if (gGameWork.unk17D != 0) {
        if (roomStartExitFade(arg0) != 0) {
            gobjSetMidProc(arg0, (void *)baseStageChangeWait);
            return;
        }
        baseStageChange(arg0);
    }
}


extern u8 D_801BBD54;

void baseStageChangeWait(s32 arg0, s32 arg1) {
    camShakeUpdate();
    D_801BBD6E = 9;
    roomFrameDebugHud();
    randInt(D_801BBC20 + 0x4D2);
    if (D_801BBD54 == 0) {
        baseStageChange(arg0);
    }
}

#define gMainWork gMainWork__baseStageChange
#define gBootLogoDesc gBootLogoDesc__baseStageChange
#define gBaseInitStageDesc gBaseInitStageDesc__baseStageChange
#define gGameWork gGameWork__baseStageChange
#define contPakRumbleStop contPakRumbleStop__baseStageChange
#define gobjDestroy gobjDestroy__baseStageChange
#define gobjReplace gobjReplace__baseStageChange
#define baseInitFromStart baseInitFromStart__baseStageChange
#define baseInitFromSelect baseInitFromSelect__baseStageChange
#define baseInitFromSelect_Struct baseInitFromSelect_Struct__baseStageChange
#define baseLoadStage baseLoadStage__baseStageChange
#define baseInitStage baseInitStage__baseStageChange
#define baseWaitFadeIn_Struct baseWaitFadeIn_Struct__baseStageChange
#define itemObjSaveRoom itemObjSaveRoom__baseStageChange
typedef struct baseInitFromSelect_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} baseInitFromSelect_Struct;
extern struct baseInitFromSelect_Struct gMainWork;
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
typedef struct T_gMainWork { /* size >= 0x4304; compacted: the 2 of 83 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xA4];
    /* 0x0A4 */ s16 unkA4; /* 15 uses */
    /* 0x0A6 */ s16 unkA6; /* 7 uses */
    /* 0x0A8 */ u8 padA8[0x425C];
} T_gMainWork;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 7 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x17F];
    /* 0x17F */ u8 unk17F; /* 7 uses */
    /* 0x180 */ u8 pad180[0x226];
    /* 0x3A6 */ u8 unk3A6; /* 12 uses */
    /* 0x3A7 */ u8 unk3A7; /* 5 uses */
    /* 0x3A8 */ f32 unk3A8; /* 4 uses */
    /* 0x3AC */ f32 unk3AC; /* 2 uses */
    /* 0x3B0 */ f32 unk3B0; /* 4 uses */
    /* 0x3B4 */ f32 unk3B4; /* 2 uses */
    /* 0x3B8 */ u8 pad3B8[0xD9C];
} T_gGameWork;
void baseInitFromStart(s32 arg0, s32 arg1);
void baseInitFromSelect(s32 arg0, s32 arg1);
void baseInitStage(s32 arg0, s32 arg1);
extern void itemObjSaveRoom(void);
extern s32 contPakRumbleStop(u8);
extern void gobjDestroy(s32);
extern void gobjReplace(s32, void *);
extern void baseLoadStage(s32, s32);
extern u8 gBaseInitStageDesc[];
extern u8 gBootLogoDesc[];

#define P ((T_gGameWork *)&gGameWork)
#define Q ((T_gMainWork *)&gMainWork)

void baseStageChange(s32 arg0)
{
    s32 i;

    itemObjSaveRoom();
    i = 0;
    do {
        contPakRumbleStop(i);
        i++;
    } while (i != 4);
    if (P->unk17F == 1) {
        gobjDestroy(gGobjCurrent);
        gGobjCurrent = gobjCreate(gBaseInitStageDesc);
        gobjSetMidProc(arg0, baseInitStage);
        return;
    }
    P->unk3A6 = 0;
    P->unk3A7 = 0;
    P->unk3A8 = 0.0f;
    P->unk3AC = 0.0f;
    P->unk3B0 = 0.0f;
    P->unk3B4 = 0.0f;
    switch (P->unk17F) {
    case 5:
        gobjSetMidProc(arg0, baseInitFromStart);
        break;
    case 0:
        gobjSetMidProc(arg0, baseLoadStage);
        break;
    case 3:
        Q->unkA6 = 0;
        Q->unkA4 = 0;
        gobjReplace(arg0, gBootLogoDesc);
        break;
    case 2:
        gobjSetMidProc(arg0, baseInitFromSelect);
        break;
    case 4:
        gobjDestroy(gGobjCurrent);
        gGobjCurrent = gobjCreate(gBaseInitStageDesc);
        gobjSetMidProc(arg0, baseInitStage);
        break;
    }
}
#undef P
#undef Q
#undef gMainWork
#undef gBootLogoDesc
#undef gBaseInitStageDesc
#undef gGameWork
#undef contPakRumbleStop
#undef gobjDestroy
#undef gobjReplace
#undef baseInitFromStart
#undef baseInitFromSelect
#undef baseInitFromSelect_Struct
#undef baseLoadStage
#undef baseInitStage
#undef baseWaitFadeIn_Struct
#undef itemObjSaveRoom







/* hh-owned-pool baseLoadStage 8018B970 8018BB08 */
/* hh-owned-pool baseInitStage 8018BB08 8018BB20 */
/* hh-owned-pool baseStageChange 8018BBD4 8018BBF0 */

/* Readonly diagnostics, formerly D_8018B3B0.s. */
const u8 D_8018B3B0[0x5C0] =
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364base.c\244\362\272\307\275\351\244\253\244\351\274\302\271\324\244\267\244\336\244\271\241\243stage_no %d\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\n\000\000\000\000"
    "------------------base.c\244\316\245\273\245\354\245\257\245\310\244\253\244\351\274\302\271\324\244\267\244\336\244\271\241\243stage_no %d--------------------\n\000\000"
    "------------------base.c \245\252\241\274\245\320\241\274\245\354\245\244\305\276\301\367\244\310mrlloc\241\242GOBJ\244\316\263\316\312\335\241\243stage_no %d---------------\n\000\000"
    "\n\263\306\245\250\245\352\245\242\244\316\273\317\244\341\275\351\264\374\262\275\245\353\241\274\245\301\245\363\305\270\263\253\270\345\270\306\275\320  STAGE : %d\n\n\000\000\000"
    "\241\343\245\250\245\352\245\242\263\253\273\317\273\376\244\316\275\351\264\374\262\275\241\344\n\000\000\000"
    "\241\343\245\355\241\274\245\311\260\312\263\260\244\316\245\250\245\352\245\242\263\253\273\317\273\376\244\316\275\351\264\374\262\275\241\344\n\000\000\000"
    "\241\343\245\355\241\274\245\311\273\376\244\316\245\250\245\352\245\242\263\253\273\317\273\376\244\316\275\351\264\374\262\275\241\344\n\000"
    "------------------base.c \245\262\241\274\245\340\244\316\245\244\245\313\245\267\245\343\245\351\245\244\245\272\305\276\301\367\241\243stage_no %d---------------\n\000\000\000\000"
    "\245\357\241\274\245\257\244\316\275\351\264\374\262\275 \n\000\000\000\000"
    "\312\254\263\344\305\276\301\367\275\350\315\375\263\253\273\317 %d %x\n\000"
    "\245\271\245\306\241\274\245\270\244\316\312\254\263\344\305\276\301\367\275\350\315\375\n\000"
    "\245\271\245\306\241\274\245\270\244\316\275\351\264\374\312\254\263\344\305\276\301\367\275\350\315\375\n\000"
    "\245\354\245\331\245\353 : %xh\n\000\000\000"
    "\245\271\245\306\241\274\245\270\244\316\274\357\316\340\312\314\306\303\274\354\275\350\315\375\n\000\000\000"
    "\241\343\245\355\241\274\245\311\245\271\245\310\245\351\245\257\245\310\245\354\245\331\245\353\245\273\245\303\245\310\241\344  level : %xh\n\000\000"
    "\245\271\245\306\241\274\245\270\312\314\245\255\245\343\245\351\245\273\245\260\245\341\245\363\245\310\244\316\305\270\263\253------------------------------------\n\000\000\000"
    "\312\254\263\344\305\276\301\367\303\346  base init4 \n\000\000\000\000"
    "\305\276\301\367\301\367\275\252\316\273\n\000"
    "TITLE \245\271\245\306\241\274\245\270\n\000"
    "MOVE \245\271\245\306\241\274\245\270\n\000\000"
    "Battle \245\271\245\306\241\274\245\270\n\000\000\000\000"
    "BASE\245\277\245\271\245\257\244\316\245\335\245\244\245\363\245\277\244\362\245\273\245\303\245\310\244\271\244\353 \n\000\000"
    "\243\262\243\320\302\320\300\357\245\271\245\306\241\274\245\270\n\000\000\000"
    "\245\262\241\274\245\270\241\246\245\321\245\351\245\341\241\274\245\277\311\275\274\250\245\277\245\271\245\257\245\273\245\303\245\310 \n\000\000\000\000"
    "\302\320\300\357 \245\271\245\306\241\274\245\270\n\000\000"
    "BASE\245\277\245\271\245\257\244\316\245\335\245\244\245\363\245\277\244\362\245\273\245\303\245\310\244\271\244\353 \n\000\000"
    "\243\262\243\320\302\320\300\357\245\271\245\306\241\274\245\270\n\000\000\000"
    "\245\262\241\274\245\270\241\246\245\321\245\351\245\341\241\274\245\277\311\275\274\250\245\277\245\271\245\257\245\273\245\303\245\310 \n\000\000\000\000"
    "Battle \245\271\245\306\241\274\245\270\n\000\000\000\000"
    "BASE\245\277\245\271\245\257\244\316\245\335\245\244\245\363\245\277\244\362\245\273\245\303\245\310\244\271\244\353 \n\000\000"
    "\245\262\241\274\245\270\241\246\245\321\245\351\245\341\241\274\245\277\311\275\274\250\245\277\245\271\245\257\245\273\245\303\245\310 \n\000\000\000\000"
    "\245\250\245\352\245\242\243\266\244\253\244\351\243\270\244\330\244\316\244\304\244\312\244\256\245\307\245\342 \245\271\245\306\241\274\245\270\n\000\000"
    "gw.struct_busy =============================================&&&&&&&&&&&&&&&&& \n\000"
    "\245\327\245\354\245\244\245\344\241\274\245\277\245\271\245\257\264\330\267\270\245\273\245\303\245\310 \n\000\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\245\270\245\347\245\244\245\271\245\306\245\243\245\303\245\257\306\260\272\356\245\325\245\351\245\260\244\254DEMOJOY_FLAG_DEMO\244\316\244\277\244\341\315\360\277\364\245\357\241\274\245\257\305\371\244\362\275\351\264\374\262\275\244\267\244\336\244\271\n\000\000\000\000"
    "\245\325\245\247\241\274\245\311\245\244\245\363\275\252\316\273 \n\000\000"
    " stage_change b1\n\000\000\000"
    " stage_change b2\n\000\000";
