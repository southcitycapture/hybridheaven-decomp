#include "context.h"
extern u8 D_801DEBF0__func_801C1520[];
extern s32 D_801D8DB0;
extern struct func_801C157C_Struct gDemoSyncList[];

struct func_801C1520_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

void func_801C1520(void) {
    s32 i;
    struct func_801C1520_Struct *p;

    D_801D8DB0 = 0;
    p = (struct func_801C1520_Struct *)D_801DEBF0__func_801C1520;
    for (i = 0; i < 32; i++) {
        p[i].unk0 = -1;
        p[i].unk4 = -1;
        p[i].unk8 = 0;
    }
}
