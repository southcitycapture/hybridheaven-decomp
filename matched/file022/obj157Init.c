#include "context.h"
void obj157Main(u8 *arg0, void **arg1);

typedef struct obj157Init_S3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj157Init_S3;
typedef struct obj157Init_S2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    obj157Init_S3 *unk30;
} obj157Init_S2;
typedef struct obj157Init_S1 {
    obj157Init_S2 *unk0;
} obj157Init_S1;
typedef struct obj157Init_A0 {
    u8 pad0[0x92];
    u16 unk92;
} obj157Init_A0;

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern u8 gObj157InitGfx[];

extern void gobjSetMidProc(s32 arg0, void *arg1);
void obj157Init(s32 arg0, obj157Init_S1 *arg1) {
    if (evtFlagTest(0x1F2) != 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 9, 3);
        objTexAnimStart(arg0, 9, 0, 1.0f, 1, 0);
        arg1->unk0->unk30->unk24 |= 0x300;
        arg1->unk0->unk30->unk30 = (s32)gObj157InitGfx | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0;
        arg1->unk0->unk30->unk4A = 0;
        arg1->unk0->unk30->unk4C = 0;
        arg1->unk0->unk30->unk4D = 0;
        arg1->unk0->unk30->unk4E = 0;
        arg1->unk0->unk30->unk4B = 0;
        arg1->unk0->unk30->unk4 = 0.0f;
        arg1->unk0->unk30->unk8 = -1000.0f;
        arg1->unk0->unk30->unkC = 0.0f;
        arg1->unk0->unk30->unk18 = 1.0f;
        arg1->unk0->unk30->unk1C = 1.0f;
        arg1->unk0->unk30->unk20 = 1.0f;
        dobjSetPriority(arg1->unk0, 0x80000500);
        ((obj157Init_A0 *)arg0)->unk92 = 0x80;
        gobjSetMidProc(arg0, obj157Main);
    }
}
