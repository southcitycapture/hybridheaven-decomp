#include "common.h"
extern u8 gWinDesc[];
extern u8 gMsgLinesCamDesc[];
extern u8 D_800447F0[];
extern u8 gCamChangeDesc[];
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
extern s32 gobjCreateChild();
extern void gobjSetMidProc(s32, void *);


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
