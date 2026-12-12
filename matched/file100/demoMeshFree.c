#include "common.h"

extern s32 demoFreeKindFiles(void *);
extern s32 demoFreeKindFile(void *);
void demoMeshReset(void);
extern s32 D_8038D870;
extern s32 D_8038D874;
extern u8 gDemoMeshObjSlots[];
extern u8 gDemoMeshTexSlots[];

s32 demoMeshFree(void) {
    s32 i;
    u8 *p;

    if (D_8038D870 != 0) {
        i = 0;
        if (D_8038D870 > 0) {
            p = gDemoMeshObjSlots;
            do {
                demoFreeKindFiles(p);
                i += 1;
                p += 0x18;
            } while (i < D_8038D870);
        }
        D_8038D870 = 0;
    }
    if (D_8038D874 != 0) {
        i = 0;
        if (D_8038D874 > 0) {
            p = gDemoMeshTexSlots;
            do {
                demoFreeKindFile(p);
                i += 1;
                p += 0xC;
            } while (i < D_8038D874);
        }
        D_8038D874 = 0;
    }
    demoMeshReset();
    return 1;
}
