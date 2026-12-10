#include "context.h"

extern void gobjDestroy();

void obj071LightFlicker(obj071LightSetup_StructC *arg0, obj071LightSetup_StructA **arg1) {
    u8 *g;

    arg0->unk94 = arg0->unk94 + 1;
    (*arg1)->unk30->unk48 = ((arg0->unk94 & 1) * 4) + 0xFB;
    (*arg1)->unk30->unk49 = ((arg0->unk94 & 1) * 4) + 0xFB;
    (*arg1)->unk30->unk4A = ((arg0->unk94 & 1) * 4) + 0xFB;
    if (arg0->unk92 == 0) {
        g = (u8 *)&D_801BBBF0;
        g[0xF20] = g[0xF36];
        g[0xF21] = g[0xF37];
        gobjDestroy();
    }
}
