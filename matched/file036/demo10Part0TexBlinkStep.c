#include "context.h"

extern void kindGetSegAddr(s32, void *, s32, s32);
extern u8 D_8038D8B8[];
extern demo10Cut0Task3Thread0Act1_Struct1 **gDemoMeshDobjs;
extern s32 D_801E4D0C;
extern s32 D_801E4D10;

void demo10Part0TexBlinkStep(void) {
    if (D_801E4D0C >= 0x15) {
        D_801E4D0C = 0;
        D_801E4D10 ^= 1;
        if (D_801E4D10 != 0) {
            kindGetSegAddr(*(s32 *)(D_8038D8B8 + 0x14), (u8 *)(*gDemoMeshDobjs)->unk30 + 0x40, 0x442, 1);
            return;
        }
        kindGetSegAddr(*(s32 *)(D_8038D8B8 + 0x14), (u8 *)(*gDemoMeshDobjs)->unk30 + 0x40, 0x442, 0);
        return;
    }
    D_801E4D0C += 1;
}
