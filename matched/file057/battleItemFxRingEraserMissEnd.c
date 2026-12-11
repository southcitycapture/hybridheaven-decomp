#include "context.h"
extern battleItemFxRestorer_StructA *D_8038CC10;
extern void gobjDestroy();

typedef struct battleItemFxRingEraserMissEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} battleItemFxRingEraserMissEnd_Struct;

void battleItemFxRingEraserMissEnd(battleItemFxRingEraserMissEnd_Struct *arg0, s32 arg1) {
    if ((s32) ((battleItemFxRingEraserMissEnd_Struct *) D_8038CC10)->unk4C >= ((s32) arg0->unk4E + 0x8003)) {
        gobjDestroy();
    }
}
