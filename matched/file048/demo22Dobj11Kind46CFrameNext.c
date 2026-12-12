#include "context.h"

typedef struct demo22Dobj11Kind46CFrameNext_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} demo22Dobj11Kind46CFrameNext_Struct2;

typedef struct demo22Dobj11Kind46CFrameNext_Struct1 {
    u8 pad[0x2C];
    demo22Dobj11Kind46CFrameNext_Struct2 *unk2C;
} demo22Dobj11Kind46CFrameNext_Struct1;

void demo22Dobj11Kind46CFrameNext(void) {
    kindGetSegAddr(gDemoMeshObj,
        ((demo22Dobj11Kind46CFrameNext_Struct1 *)gDemoMeshDobjs)->unk2C->unk30 + 0x40,
        0x46C, D_801EA440[D_801E9F18]);
    D_801E9F18++;
    D_801E9F18 %= 8;
}
