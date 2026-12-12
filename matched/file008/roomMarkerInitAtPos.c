#include "context.h"

typedef struct roomMarkerInitAtPos_Struct {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[4];
    void *unk28;
} roomMarkerInitAtPos_Struct;

typedef struct roomMarkerInitAtPos_Mid {
    u8 pad[0x2C];
    roomMarkerInitAtPos_Struct *unk2C;
} roomMarkerInitAtPos_Mid;

typedef struct roomMarkerInitAtPos_Obj {
    u8 pad[0x24];
    roomMarkerInitAtPos_Mid *unk24;
} roomMarkerInitAtPos_Obj;

typedef struct roomMarkerInitAtPos_Globals {
    u8 pad[0x112];
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    s16 unk11C;
} roomMarkerInitAtPos_Globals;

extern f32 D_8018CC10;
extern u8 D_3000210[];

extern void gobjSetMidProc(void *, s32);
void roomMarkerInitAtPos(void *arg0, roomMarkerInitAtPos_Mid **arg1) {
    f32 temp;

    dobjCreateWrapper((s32) arg0, gNdataModelDobjDesc);
    gobjCollectDobjs((s32) arg0);
    if (1) {
        temp = 0.100000001f;
    }
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk0 = 0x73;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk28 = D_3000210;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk4 = (f32) ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk112;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk8 = (f32) ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk114;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unkC = (f32) ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk116;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk10 = ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk118;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk12 = ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk11A;
    ((roomMarkerInitAtPos_Obj *) arg0)->unk24->unk2C->unk14 = ((roomMarkerInitAtPos_Globals *) &gGameWork)->unk11C;
    (*arg1)->unk2C->unk18 = temp;
    (*arg1)->unk2C->unk1C = temp;
    (*arg1)->unk2C->unk20 = temp;
    gobjSetMidProc((s32) arg0, (void *) roomMarkerMain);
}
