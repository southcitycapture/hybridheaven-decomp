#include "common.h"
void pauseTechDrawList(void *arg0);
typedef struct pauseTechListBuild_StructTable {
    u8 data[4];
} pauseTechListBuild_StructTable;
typedef struct pauseTechListBuild_StructObj {
    u8 pad[0x96];
    s8 unk96;
    s8 unk97;
} pauseTechListBuild_StructObj;
typedef struct pauseTechListBuild_StructEnt {
    u8 unk0;
    u8 pad[5];
} pauseTechListBuild_StructEnt;

extern pauseTechListBuild_StructEnt gTechSkillTables[];
extern pauseTechListBuild_StructTable D_80388CD8;
extern pauseTechListBuild_StructTable D_80388CDC;
extern u8 D_8038A960[];

u8 pauseTechListBuild(void *arg0) {
    pauseTechListBuild_StructTable sp34 = D_80388CD8;
    pauseTechListBuild_StructTable sp30 = D_80388CDC;
    u8 saved;
    u8 count;
    u8 i;

    count = 0;
    for (i = sp34.data[((pauseTechListBuild_StructObj *)arg0)->unk97];
         i < sp30.data[((pauseTechListBuild_StructObj *)arg0)->unk97]; i++) {
        if (gTechSkillTables[i].unk0 != 0) {
            D_8038A960[count] = i;
            count++;
        }
    }
    D_8038A960[count] = 0xFF;
    ((pauseTechListBuild_StructObj *)arg0)->unk96 = 0;
    saved = count;
    pauseTechDrawList(arg0);
    return saved;
}
