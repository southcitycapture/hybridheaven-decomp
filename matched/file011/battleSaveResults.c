#include "common.h"
struct battleUpdatePowerStocks_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;
#include "common.h"

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern struct battleUpdatePowerStocks_Struct gPlayerParams;

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x62 - 0x4];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 unk65;
    u16 unk66;
    u8 pad68[0x74 - 0x68];
    u16 unk74;
    u8 pad76[0x82 - 0x76];
    u16 unk82;
    u16 unk84;
    u8 unk86;
    u8 unk87;
} battleSaveResults_Struct;

typedef struct {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 pad4[2];
} battleSaveResults_Entry;

typedef struct {
    u8 b[12];
} battleSaveResults_Copy;

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} battleSaveResults_Flags;
extern void battleSyncItemCounts(u8 *, s32, void *);
extern struct battleCountTechUse_Struct gTechSkillTables[];
extern u8 D_8017DC50[];
extern u8 D_8017DC5C[];
extern u8 D_8017DC68[];
extern u8 D_8017DC74[];
extern u8 D_8017DC96[];
extern battleSaveResults_Flags gBattleModeRecord;

#define DC40 ((battleSaveResults_Struct *)&gPlayerParams)
#define SRC ((battleSaveResults_Entry *)(gGameWork + 0x4F4))
#define DST ((battleSaveResults_Entry *)gTechSkillTables)
#define COPY(x) (*(battleSaveResults_Copy *)(x))

void battleSaveResults(void) {
    u8 i;

    DC40->unk2 = *(s16 *)(gGameWork + 0x44E);
    DC40->unk62 = gGameWork[0x4EE];
    DC40->unk63 = gGameWork[0x4EF];
    DC40->unk64 = gGameWork[0x4F0];
    DC40->unk65 = gGameWork[0x4F1];
    for (i = 0; i < 0x56; i++) {
        DST[i].unk2 = SRC[i].unk2;
        DST[i].unk0 = SRC[i].unk0;
        if (DST[i].unk0 == 2) {
            DST[i].unk0 = 1;
            DST[i].unk2 = 0;
        }
    }
    COPY(D_8017DC96) = COPY(D_801BC03C + 0x2C4);
    COPY(D_8017DC50) = COPY(D_801BC03C + 0x82);
    COPY(D_8017DC5C) = COPY(D_801BC03C + 0x8E);
    COPY(D_8017DC68) = COPY(D_801BC03C + 0x6A);
    COPY(D_8017DC74) = COPY(D_801BC03C + 0x76);
    DC40->unk82 += gGameWork[0x749];
    DC40->unk66 += gGameWork[0x748];
    if (DC40->unk66 == 0) {
        DC40->unk86 = 0;
    } else {
        DC40->unk86 = (f32)(u32)DC40->unk82 / (f32)(u32)DC40->unk66 * 100.0f;
    }
    DC40->unk84 += gGameWork[0xAE5];
    DC40->unk74 += gGameWork[0xAE4];
    if (DC40->unk74 == 0) {
        DC40->unk87 = 0;
    } else {
        DC40->unk87 = (f32)(u32)DC40->unk84 / (f32)(u32)DC40->unk74 * 100.0f;
    }
    battleSyncItemCounts(D_801BC03C, 0, &gPlayerParams);
    if (gGameWork[0xB7D] != 0x26) {
        if (gGameWork[0xB7D] < 8) {
            gBattleModeRecord.unk2 |= 1 << gGameWork[0xB7D];
        } else if (gGameWork[0xB7D] < 0x10) {
            gBattleModeRecord.unk3 |= 1 << (gGameWork[0xB7D] + 0x18);
        } else if (gGameWork[0xB7D] < 0x18) {
            gBattleModeRecord.unk4 |= 1 << (gGameWork[0xB7D] + 0x10);
        } else if (gGameWork[0xB7D] < 0x20) {
            gBattleModeRecord.unk5 |= 1 << (gGameWork[0xB7D] + 8);
        } else if (gGameWork[0xB7D] < 0x28) {
            gBattleModeRecord.unk6 |= 1 << gGameWork[0xB7D];
        } else if (gGameWork[0xB7D] < 0x30) {
            gBattleModeRecord.unk7 |= 1 << (gGameWork[0xB7D] + 0x18);
        }
        if (gGameWork[0xB7D] == 0x28) {
            gBattleModeRecord.unk7 |= 3;
        }
    }
}
