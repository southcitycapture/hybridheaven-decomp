#include "context.h"

typedef struct playerInitStartPose_StructV { s32 a, b, c; } playerInitStartPose_StructV;
typedef struct playerInitStartPose_StructN { u8 pad[0x1C]; playerInitStartPose_StructV v; } playerInitStartPose_StructN;
extern s32 evtFlagTest(s32);
extern s32 itemGetCount(s32, s32);
extern void playerDemoCamSetMode(s32);
extern playerInitStartPose_StructV D_801E0BF4;
extern playerInitStartPose_StructV D_801E0C00;
extern playerInitStartPose_StructV D_801E0C0C;
extern playerInitStartPose_StructV D_801E0C18;
extern s16 gPlayerCamOrbitTimer;

typedef struct playerInitStartPose_StructD {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x3A6 - 6];
    u8 unk3A6;
    u8 pad3A7[0xEF0 - 0x3A7];
    u16 unkEF0;
    u16 unkEF2;
} playerInitStartPose_StructD;
#define DD ((playerInitStartPose_StructD *)&gGameWork)
#define U4 (DD->unk4)
#define EF0 (DD->unkEF0)
#define EF2 (DD->unkEF2)
#define B3A6 (DD->unk3A6)

typedef struct playerInitStartPose_StructO { u8 pad[0x5C]; playerInitStartPose_StructN *unk5C; } playerInitStartPose_StructO;

void playerInitStartPose(playerInitStartPose_StructO *arg0, s32 arg1) {
    playerInitStartPose_StructN *sp1C;
    u32 v;

    sp1C = arg0->unk5C;
    v = U4;
    if (v == 0x12) {
        EF2 |= 0x200;
    }
    if (v == 0) {
        if (itemGetCount(0x27, 0) == 0) goto b10;
        v = U4;
    }
    if (v == 0xA) {
        if (evtFlagTest(0x46) == 0) goto b10;
        v = U4;
    }
    if (v == 0x32) {
        if (evtFlagTest(0x148) == 0) {
b10:
            playerDemoCamSetMode(0);
            sp1C->v = D_801E0C18;
            EF2 = 0x80;
            EF0 = 0x40;
            return;
        }
    }
    if (EF2 & 0x100) {
        if (U4 != 0x11 || B3A6 != 0x13) {
            playerDemoCamSetMode(5);
        } else {
            playerDemoCamSetMode(0);
        }
        sp1C->v = D_801E0C00;
        EF2 = 0;
        EF0 = 0x100;
    } else if (EF2 & 0x200) {
        sp1C->v = D_801E0C0C;
        gPlayerCamOrbitTimer = 0;
        EF2 = 0;
        EF0 |= 0x100;
    } else {
        playerDemoCamSetMode(0);
        sp1C->v = D_801E0BF4;
        EF0 = 0x80;
    }
}
