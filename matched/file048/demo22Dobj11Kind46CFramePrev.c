#include "context.h"

struct demo22Dobj11Kind46CFramePrev_Struct2 {
    u8 pad[0x30];
    s32 unk30;
};

struct demo22Dobj11Kind46CFramePrev_Struct1 {
    u8 pad[0x2C];
    struct demo22Dobj11Kind46CFramePrev_Struct2 *unk2C;
};

extern s32 kindGetSegAddr(s32, s32, s32, s32);
extern s32 gDemoMeshObj;
extern s32 D_801E9F18;
extern s32 D_801EA440[];

void demo22Dobj11Kind46CFramePrev(void) {
    kindGetSegAddr(gDemoMeshObj, ((struct demo22Dobj11Kind46CFramePrev_Struct1 *)gDemoMeshDobjs)->unk2C->unk30 + 0x40, 0x46C, D_801EA440[D_801E9F18]);
    D_801E9F18 = D_801E9F18 - 1;
    if (D_801E9F18 < 0) {
        D_801E9F18 = 7;
    }
}
