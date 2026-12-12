#include "common.h"
#include "common.h"
extern void func_800279F0(void *, s32);
extern s32 demoFreeKindFiles(void *);
extern s32 demoFreeKindFile(void *);
extern void demoTask4FilesReset(void);
extern void demoMotionBindReset(void);
extern void demoBlinkReset(void);
extern s32 D_801DAAC0;
extern s32 D_801DAAC4;
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E0B38[];
extern u8 gModels[];
extern u8 gModelsUsed[];

s32 demoTask4Cleanup(void) {
    s32 i;
    s32 k;
    u8 *entry;

    if (D_801DAAC0 != 0) {
        i = 0;
        if (D_801DAAC0 > 0) {
            entry = gDemoTask4KindFiles;
            do {
                demoFreeKindFiles(entry);
                i++;
                entry += 0x18;
            } while (i < D_801DAAC0);
        }
        D_801DAAC0 = 0;
    }
    if (D_801DAAC4 != 0) {
        i = 0;
        if (D_801DAAC4 > 0) {
            entry = D_801E0B38;
            do {
                demoFreeKindFile(entry);
                i++;
                entry += 0xC;
            } while (i < D_801DAAC4);
        }
        D_801DAAC4 = 0;
    }
    demoTask4FilesReset();
    demoMotionBindReset();
    demoBlinkReset();
    for (k = 0; k < 20; k++) {
        gModelsUsed[k] = 0;
        func_800279F0(gModels + k * 0xE0, 0xE0);
    }
    return 1;
}
