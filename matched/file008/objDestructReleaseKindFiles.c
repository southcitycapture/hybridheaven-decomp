#include "context.h"

extern void gobjDestroy(void *);
extern u16 **gKindTable[];
extern s8 D_801BBD76;


void objDestructReleaseKindFiles(struct objDestructReleaseKindFiles_Struct *arg0, struct objDestructReleaseKindFiles_Struct *arg1) {
    s16 temp_v0;
    s32 temp_a0;
    u16 *var_v0;

    arg1 = arg0;
    D_801BBD76 = 1;
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        var_v0 = gKindTable[arg1->unk36][0];
        temp_a0 = *var_v0 & 0x0FFFFFFF & 0xFFFF;
        if (temp_a0 != 0) {
            func_80126E88(temp_a0);
            var_v0 = gKindTable[arg1->unk36][0];
        }
        temp_a0 = var_v0[1] & 0x0FFFFFFF & 0xFFFF;
        if (temp_a0 != 0) {
            func_80126E88(temp_a0);
        }
        gobjDestroy(arg1);
    }
}
