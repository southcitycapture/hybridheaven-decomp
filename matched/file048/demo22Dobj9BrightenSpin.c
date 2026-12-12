#include "context.h"

struct demo22Dobj9BrightenSpin_Mid {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[0x48 - 0x16];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad2;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct demo22Dobj9BrightenSpin_Inner {
    u8 pad0[0x30];
    struct demo22Dobj9BrightenSpin_Mid *unk30;
};

struct demo22Dobj9BrightenSpin_Top {
    u8 pad0[0x24];
    struct demo22Dobj9BrightenSpin_Inner *unk24;
};

void demo22Dobj9BrightenSpin(void) {
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk48 = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk48 + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk49 = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk49 + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4A = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4A + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4C = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4C + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4D = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4D + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4E = (u8) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk4E + 0x14);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk10 = (s16) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk10 + 0x71);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk12 = (s16) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk12 + 0x71);
    ((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk14 = (s16) (((struct demo22Dobj9BrightenSpin_Top *) gDemoMeshDobjs)->unk24->unk30->unk14 + 0x71);
}
