#include "context.h"

typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;

extern s32 battleSavedTechSkillAddHalf(s32);
extern battleCountTechUse_Struct gTechSkillTables[];

void battleCountTechUse(u8 arg0) {
    battleCountTechUse_Struct *temp_v0;
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = arg0;
    temp_v0 = &gTechSkillTables[temp_a0];
    temp_v1 = temp_v0->count;
    if (temp_v1 < 0xFF) {
        temp_v0->count = temp_v1 + 1;
        battleSavedTechSkillAddHalf(temp_a0);
    }
}
