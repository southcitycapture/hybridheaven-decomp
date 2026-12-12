#include "common.h"
typedef struct roomSpawnPlacements_Struct {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u8 padA[0x2];
    s16 * unkC;
} roomSpawnPlacements_Struct;
extern void (*gOverlayLoadPtr)(void);

extern u8 gDebugPrintOn[];
extern u8 D_8008D54C[];
extern s32 D_8008D558[];
extern u16 **gKindTable[];
extern roomSpawnPlacements_Struct *gRoomTable[];
extern u8 gGameWork[];
void fileStreamEnd(void);
u16 fileEnsureLoaded(u16 arg0);
extern s32 resCount(void);
extern s32 resGetFile(s32);
extern u16 roomGetEntryKind(void);
extern void sndPlay(u16);
extern s32 demoSetNextMode(s32);
extern s32 demoSetRecordFlag(u8);
extern s32 demoSetIndex(u8);
extern s32 demoGetIndex(void);
extern void paramInitKiosk(void);
extern s32 demoGetRecordFlag(void);
extern void demoSetTimelineMode(s32);
extern void demoSetNumber(s32);
extern s16 gPlayerParams;
extern s16 D_8017DC42;

#define DPRINT(args) ((void)(args))
#define B(o) (*(s8 *)(gGameWork + (o)))
#define H(o) (*(u16 *)(gGameWork + (o)))
#define F(o) (*(f32 *)(gGameWork + (o)))
typedef struct roomRunScript_StructState {
    u8 pad0[4];
    u8 flag;
    u8 pad1[0x14];
    u8 running;
    u8 pad2[2];
    s32 unk1C;
} roomRunScript_StructState;
#define ST ((roomRunScript_StructState *)D_8008D558)
#define CUR (*(s16 **)(D_8008D54C + 8))

s32 roomRunScript(u16 arg0, u16 arg1)
{
    s32 op;
    s32 cam;
    s16 *p;
    s16 *saved;
    roomSpawnPlacements_Struct *obj;

    obj = gRoomTable[arg0];
    if (D_8008D54C[0x25] == 0) {
        p = obj->unkC;
        *(s32 *)(D_8008D54C + 0x28) = 0;
        if (D_8008D54C[4] != 0) {
            ST->running = 1;
        }
    } else {
        p = CUR;
    }
    while (*p != -1) {
        op = *p;
        saved = p;
        switch (op) {
        case 15:
            p++;
            if (!resGetFile(resCount()) && !fileEnsureLoaded(*p)) {
                CUR = saved;
                return 0;
            }
            break;
        case 10:
            p++;
            if (!(*p & *(u16 *)&arg1)) {
                p++;
                break;
            }
        case 1:
            p++;
            if (!resGetFile(resCount())) {
                if (ST->flag == 0) {
                    if (!fileEnsureLoaded((*gKindTable[*p])[0] & 0x0FFFFFFF)) {
                        CUR = saved;
                        return 0;
                    }
                    ST->flag = 1;
                }
                if (ST->flag == 1) {
                    if (!fileEnsureLoaded((*gKindTable[*p])[1] & 0x0FFFFFFF)) {
                        CUR = saved;
                        return 0;
                    }
                    ST->flag = 0;
                }
            }
            break;
        case 17:
            if (24 != roomGetEntryKind()) {
                F(0x198) = *++p;
                F(0x19C) = *++p;
                F(0x1A0) = *++p;
                H(0x32) = *++p;
                if (gDebugPrintOn) {
                    DPRINT((op));
                }
                if (gDebugPrintOn[0] != 0) {
                    DPRINT((cam, H(0x32)));
                }
            } else {
                p += 4;
            }
            break;
        case 3:
            if (24 != roomGetEntryKind()) {
                F(0x198) = *++p;
                F(0x19C) = *++p;
                F(0x1A0) = *++p;
                H(0x32) = 0;
            } else {
                p += 3;
            }
            break;
        case 21:
            if (24 != roomGetEntryKind()) {
                F(0x111C) = *++p;
                F(0x1120) = *++p;
                F(0x1124) = *++p;
                F(0x1128) = *++p;
                if (gDebugPrintOn) {
                    DPRINT((op));
                }
                if (gDebugPrintOn[0] != 0) {
                    DPRINT((cam, H(0x32)));
                }
            } else {
                p += 4;
            }
            break;
        case 20:
            if (24 != roomGetEntryKind()) {
                F(0x111C) = *++p;
                F(0x1120) = *++p;
                F(0x1124) = *++p;
                F(0x1128) = 0;
            } else {
                p += 3;
            }
            break;
        case 4:
            gGameWork[0xF20] = *++p;
            gGameWork[0xF21] = *++p;
            gGameWork[0xF22] = *++p;
            gGameWork[0xF36] = gGameWork[0xF20];
            gGameWork[0xF37] = gGameWork[0xF21];
            gGameWork[0xF38] = gGameWork[0xF22];
            break;
        case 5:
            gGameWork[0xF23] = *++p;
            gGameWork[0xF24] = *++p;
            gGameWork[0xF25] = *++p;
            gGameWork[0xF39] = gGameWork[0xF23];
            gGameWork[0xF3A] = gGameWork[0xF24];
            gGameWork[0xF3B] = gGameWork[0xF25];
            break;
        case 6:
            B(0xF26) = *++p;
            B(0xF27) = *++p;
            B(0xF28) = *++p;
            B(0xF3C) = B(0xF26);
            B(0xF3D) = B(0xF27);
            B(0xF3E) = B(0xF28);
            break;
        case 7:
            gGameWork[0xF29] = *++p;
            gGameWork[0xF2A] = *++p;
            gGameWork[0xF2B] = *++p;
            gGameWork[0xF3F] = gGameWork[0xF29];
            gGameWork[0xF40] = gGameWork[0xF2A];
            gGameWork[0xF41] = gGameWork[0xF2B];
            break;
        case 8:
            B(0xF2C) = *++p;
            B(0xF2D) = *++p;
            B(0xF2E) = *++p;
            B(0xF42) = B(0xF2C);
            B(0xF43) = B(0xF2D);
            B(0xF44) = B(0xF2E);
            break;
        case 9:
            gGameWork[0xF32] = *++p;
            gGameWork[0xF33] = *++p;
            gGameWork[0xF34] = *++p;
            gGameWork[0xF35] = *++p;
            gGameWork[0xF45] = gGameWork[0xF32];
            gGameWork[0xF46] = gGameWork[0xF33];
            gGameWork[0xF47] = gGameWork[0xF34];
            gGameWork[0xF48] = gGameWork[0xF35];
            break;
        case 14:
            p++;
            if (9 != roomGetEntryKind() && 24 != roomGetEntryKind() &&
                30 != roomGetEntryKind() && 31 != roomGetEntryKind() && 29 != roomGetEntryKind()) {
                H(6) = *p;
            }
            break;
        case 13:
            while (*++p != 0) {
                if (9 != roomGetEntryKind() && 24 != roomGetEntryKind() &&
                    30 != roomGetEntryKind() && 31 != roomGetEntryKind() && 29 != roomGetEntryKind()) {
                    sndPlay(*p);
                }
            }
            break;
        case 19:
            demoSetNextMode(2);
            demoSetRecordFlag(p[1]);
            demoSetIndex(p[2]);
            switch (demoGetIndex()) {
            case 2:
                gPlayerParams = 0x555;
                D_8017DC42 = 0x555;
                break;
            case 0:
            case 3:
                paramInitKiosk();
                break;
            }
            if (demoGetRecordFlag() == 0) {
                switch (H(0x2C)) {
                case 4:
                    sndPlay(0x6D);
                    break;
                case 5:
                case 10:
                case 11:
                case 15:
                    sndPlay(0x6E);
                    break;
                }
            }
            p += 2;
            break;
        case 11:
            B(0x2AD) = *++p;
            B(0x2AE) = *++p;
            B(0x2B5) = *++p;
            F(0x2C0) = *++p;
            F(0x2CC) = *++p;
            F(0x2D8) = *++p;
            F(0x2E8) = *++p;
            F(0x2F4) = *++p;
            F(0x300) = *++p;
            B(0x298) = 1;
            break;
        case 12:
            demoSetTimelineMode(*++p);
            demoSetNumber(*++p);
            break;
        case 18:
            F(0x29C) = *++p;
            F(0x2A0) = *++p;
            F(0x2A4) = F(0x29C);
            F(0x2A8) = F(0x2A0);
            break;
        case 16:
            if (H(6) && (p[3] & H(6))) {
                F(0x29C) = p[1];
                F(0x2A0) = p[2];
            }
            F(0x2A4) = F(0x29C);
            F(0x2A8) = F(0x2A0);
            p += 3;
            break;
        default:
            p++;
            break;
        }
        p++;
    }
    fileStreamEnd();
    return 1;
}
