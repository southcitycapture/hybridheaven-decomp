#include "common.h"
#define DPRINT(args)
#include "common.h"
#define DPRINT(args)

typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;
extern struct battleCountTechUse_Struct gTechSkillTables[];
extern u8 gGameWork[];


typedef struct battleFighterCopyTechSkills_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} battleFighterCopyTechSkills_StructEntry;

typedef struct battleFighterCopyTechSkills_StructTable {
    battleFighterCopyTechSkills_StructEntry first[0x56];
    battleFighterCopyTechSkills_StructEntry second[0x56];
} battleFighterCopyTechSkills_StructTable;

typedef struct battleFighterCopyTechSkills_StructObj {
    u8 pad0[0xA8];
    battleFighterCopyTechSkills_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} battleFighterCopyTechSkills_StructObj;

void battleFighterCopyTechSkills(battleFighterCopyTechSkills_StructObj *obj) {
    u32 base;
    void *target;
    u8 i;

    base = (u32)obj - 0x44C;
    target = gGameWork;
    if (target) {
        DPRINT((target));
    }
    obj->unk385 = obj->unk388 = obj->unk38B = 0;
    for (i = 0; i < 0x56; i++) {
        if ((void *)base == target) {
            obj->entries[i] = ((battleFighterCopyTechSkills_StructTable *)gTechSkillTables)->first[i];
        } else {
            obj->entries[i] = ((battleFighterCopyTechSkills_StructTable *)gTechSkillTables)->second[i];
        }
        obj->entries[i].unk4 = 0;
        if (obj->entries[i].unk0 != 0) {
            if (i < 0xE) {
                obj->unk385++;
            } else if (i < 0x22) {
                obj->unk388++;
            } else if (i < 0x39) {
                obj->unk38B++;
            } else if (i < 0x3E) {
                obj->unk38E++;
            } else if (i < 0x4E) {
                obj->unk38F++;
            }
        }
    }
}
