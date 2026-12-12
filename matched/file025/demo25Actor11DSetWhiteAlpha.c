#include "context.h"

extern s32 gDemoWhiteFadeDl;

#define OBJ (*(demo25Actor11DAssembleStart_StructObject **)(gProcDobjs + i * 4))

void demo25Actor11DSetWhiteAlpha(u8 arg0) {
    s32 entries;
    s32 i;
    demo25Actor11DAssembleStart_StructList *list;

    gobjCollectDobjs(D_801E17B0);
    list = ((demo25Actor11DAssembleStart_StructRoot *)D_801E17B0)->list;
    entries = list->entries;
    if (list->count < 2) {
        return;
    }
    i = 1;
    do {
        if (*(s32 *)(entries + i * 4) < 0) {
        } else {
            OBJ->state->flags |= 0x100;
            OBJ->state->address = (s32)&gDemoWhiteFadeDl | 0x40000000;
            OBJ->state->r = 0xFF;
            OBJ->state->g = 0xFF;
            OBJ->state->b = 0xFF;
            OBJ->state->a = arg0;
        }
        i++;
    } while (i * 4 < list->count * 4);
}
