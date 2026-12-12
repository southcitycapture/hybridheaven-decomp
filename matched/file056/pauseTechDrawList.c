#include "common.h"
typedef struct pauseTechListBuild_StructEnt {
    u8 unk0;
    u8 pad[5];
} pauseTechListBuild_StructEnt;
extern pauseTechListBuild_StructEnt gTechSkillTables[];
extern u8 D_8038A960[];
void pauseTextPadRight(u8 *arg0, u8 *arg1, s32 arg2);


typedef struct pauseTechDrawList_StructEntry {
    u8 pad0[3];
    u8 unk3;
    u8 pad4[2];
} pauseTechDrawList_StructEntry;

extern u8 *gTechNames[];
extern u8 D_803899FC[];
extern u8 D_80389A08[];
extern void B_8001B204(u8, ...);

typedef struct pauseTechDrawList_Struct {
    u8 pad0[0x96];
    u8 unk96;
} pauseTechDrawList_Struct;

void pauseTechDrawList(void *arg0) {
    u32 v;
    u8 sp60[0x24];
    s32 s1;
    u8 j;
    s16 y;
    u8 i;
    u8 done;
    u8 idx;

    done = 0;
    y = 0x46;
    j = 2;
    for (i = 0, idx = ((pauseTechDrawList_Struct *)arg0)->unk96; i < 10; idx++, i++) {
        v = D_8038A960[idx];
        if ((s32)v < 0xFF && done == 0) {
            pauseTextPadRight(sp60, gTechNames[v], (u8)(s1 = ((pauseTechDrawList_StructEntry *)gTechSkillTables)[v].unk3));
            B_8001B204(j++, 0x37, (y << 16) >> 16, D_803899FC, 0xFF, 0, sp60, s1);
        } else {
            done = 1;
            B_8001B204(j++, 0, 0, D_80389A08);
        }
        y += 0xD;
        if (j >= 0x1C) break;
    }
}
