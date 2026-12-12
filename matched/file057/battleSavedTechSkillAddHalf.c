#include "context.h"

struct battleSavedTechSkillAddHalf_Struct {
    u8 pad[0x2D9];
    u8 unk2D9;
};

struct battleSavedTechSkillAddHalf_Entry {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

extern struct battleSavedTechSkillAddHalf_Struct D_801BC03C;
extern struct battleSavedTechSkillAddHalf_Struct D_801BC3D8;
extern u8 D_801BCC20;
extern u8 gTechSkillGrowth[];
extern struct battleSavedTechSkillAddHalf_Entry gTechSkillTables[];

void battleSavedTechSkillAddHalf(void) {
    struct battleSavedTechSkillAddHalf_Struct *var_v0;
    u8 *temp_v1;
    s32 temp_a0;
    struct battleSavedTechSkillAddHalf_Entry *temp_a1;
    s16 temp_a2;

    if (D_801BCC20 == 0) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    temp_v1 = &gTechSkillGrowth[var_v0->unk2D9];
    *temp_v1 += 0x32;
    temp_v1 = &gTechSkillGrowth[var_v0->unk2D9];
    temp_a0 = *temp_v1;
    if (temp_a0 >= 0x64) {
        *temp_v1 = temp_a0 - 0x64;
        temp_a1 = &gTechSkillTables[var_v0->unk2D9];
        temp_a2 = temp_a1->unk2;
        if (temp_a2 < 0xFF) {
            temp_a1->unk2 = temp_a2 + 1;
        }
    }
}
