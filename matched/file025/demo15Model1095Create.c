#include "context.h"
extern s32 D_801DA644;
extern s32 D_801DA648;
extern s32 gDemoMeshObj;
extern void *gobjCreateChild(s32, void *);

extern u8 D_801DA64C[];

s32 demo15Model1095Create(void) {
    if (gobjCreateChild(gDemoMeshObj, D_801DA64C) == NULL) {
        return 0;
    }
    D_801DA644 = 1;
    D_801DA648 = 1;
    return 1;
}
