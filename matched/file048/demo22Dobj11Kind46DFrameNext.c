#include "context.h"

extern s32 D_801EA420[];

typedef struct demo22Dobj11Kind46DFrameNext_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} demo22Dobj11Kind46DFrameNext_Struct2;

typedef struct demo22Dobj11Kind46DFrameNext_Struct1 {
    u8 pad[0x1C];
    demo22Dobj11Kind46DFrameNext_Struct2 *unk2C;
} demo22Dobj11Kind46DFrameNext_Struct1;

s32 demo22Dobj11Kind46DFrameNext(void) {
    kindGetSegAddr(gDemoMeshObj,
        ((demo22Dobj11Kind46DFrameNext_Struct1 *)gDemoMeshDobjs)->unk2C->unk30 + 0x40,
        0x46D, D_801EA420[D_801E9E70]);
    D_801E9E70++;
    D_801E9E70 %= 8;
}
