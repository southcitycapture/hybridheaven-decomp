#include "common.h"

#define obj025Main obj025Main__func_802408F0

typedef struct func_802408F0_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802408F0_StructC;
typedef struct func_802408F0_StructD {
    u8 pad0[0x30];
    func_802408F0_StructC *unk30;
} func_802408F0_StructD;
typedef struct func_802408F0_StructE {
    u16 *unk0;
    s32 *unk4;
} func_802408F0_StructE;
typedef struct func_802408F0_StructB {
    u8 pad0[0x10];
    u32 unk10;
} func_802408F0_StructB;
typedef struct func_802408F0_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    func_802408F0_StructB *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
} func_802408F0_StructA;

extern void gobjSetMidProc(void *, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objCommonDestruct(void *, s32);
extern s32 objStructStart(void *, void *);
extern void gobjSetPausable();
extern void obj025Main();
extern u8 gSdataModelDobjDesc[];
extern u8 gGameWork[];
extern s32 resSegToAddr();
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern func_802408F0_StructE *gKindTable[];

void func_802408F0(func_802408F0_StructA *arg0, func_802408F0_StructD **arg1) {
    func_802408F0_StructE *temp;

    gobjSetPausable();
    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        dobjCreateWrapper(arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        objSetDobjOwnKindModel(arg0, 0, ((u32) arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = gGameWork[0xF32];
        (*arg1)->unk30->unk4D = gGameWork[0xF33];
        (*arg1)->unk30->unk4E = gGameWork[0xF34];
        (*arg1)->unk30->unk4F = gGameWork[0xF35];
        (*arg1)->unk30->unk18 = 1.0f;
        (*arg1)->unk30->unk1C = 1.0f;
        (*arg1)->unk30->unk20 = 1.0f;
        temp = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*temp->unk0, temp->unk4[((u32) arg0->unk38->unk10 >> 8) & 0xFF], gGameWork);
        arg0->unk2C = 0xC00;
        gobjSetMidProc(arg0, &obj025Main);
    }
}
#undef obj025Main

#define obj025MoveAway obj025MoveAway__obj025Main
#define obj025CamMove obj025CamMove__obj025Main
extern void sndPlay2(s32);
extern s32 camRequestOperation1(s32);
extern s32 evtFlagTest(s32);

typedef struct obj025Main_StructB {
    u8 pad0[0x10];
    u32 unk10;
} obj025Main_StructB;

typedef struct obj025Main_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x38 - 0x30];
    obj025Main_StructB *unk38;
    u8 pad2[0x3E - 0x3C];
    u8 unk3E;
} obj025Main_StructA;

extern void obj025MoveAway();
extern void obj025CamMove();

void obj025Main(obj025Main_StructA *arg0, s32 arg1) {
    *(f32 *) (gGameWork + 0x390) = 0.0f;
    *(f32 *) (gGameWork + 0x394) = 0.0f;
    *(f32 *) (gGameWork + 0x398) = 0.0f;
    if ((arg0->unk38->unk10 >> 0x18) == 0) {
        if (evtFlagTest(0x50) != 0) {
            gobjSetMidProc(arg0, obj025CamMove);
            arg0->unk2C = 0xC60;
            arg0->unk3E = 0;
            camRequestOperation1(0);
        }
    } else if (evtFlagTest(0x4F) != 0) {
        sndPlay2(0x144);
        gobjSetMidProc(arg0, obj025MoveAway);
        arg0->unk2C = 0xC20;
    }
}
#undef obj025MoveAway
#undef obj025CamMove

#define obj025Hidden obj025Hidden__obj025MoveAway

typedef struct obj025MoveAway_StructC {
    u8 pad0[8];
    f32 unk8;
} obj025MoveAway_StructC;

typedef struct obj025MoveAway_StructB {
    u8 pad0[0x30];
    obj025MoveAway_StructC *unk30;
} obj025MoveAway_StructB;

typedef struct obj025MoveAway_StructA {
    u8 pad0[0x24];
    obj025MoveAway_StructB *unk24;
    u8 pad1[0x40 - 0x28];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} obj025MoveAway_StructA;

extern void obj025Hidden(s32 arg0, s32 arg1);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);

void obj025MoveAway(obj025MoveAway_StructA *arg0, s32 arg1) {
    if (objSetVelToPoint(arg0, -4e+02f, -141.0f, -2.9e+02f, 0.5f) != 0) {
        *(f32 *) &gGameWork[0x390] = arg0->unk40;
        *(f32 *) &gGameWork[0x394] = arg0->unk44;
        *(f32 *) &gGameWork[0x398] = arg0->unk48;
        return;
    }
    sndPlay2(0x6AF);
    *(f32 *) &gGameWork[0x390] = 0.0f;
    *(f32 *) &gGameWork[0x394] = 0.0f;
    *(f32 *) &gGameWork[0x398] = 0.0f;
    arg0->unk24->unk30->unk8 = -4000.0f;
    gobjSetMidProc(arg0, &obj025Hidden);
}
#undef obj025Hidden


void obj025Hidden(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly D_8024A270.s. */
const u8 D_8024A270[0xC] =
    "/bridge.c\000\000";

#define obj025Idle obj025Idle__obj025CamMove
void obj025Idle(s32 arg0, s32 arg1);

typedef struct obj025CamMove_Struct {
    u8 pad0[0x3E];
    u8 unk3E;
} obj025CamMove_Struct;

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s16 D_801BBD84;
extern u8 D_8024A240[];

void obj025CamMove(obj025CamMove_Struct *arg0, s32 arg1) {
    if (camera_changeEX(D_8024A240, 0x87, arg0, 0, 2, 4.0f, (-413.0f), -54.0f, -250.0f, 4.0f, -380.0f, -90.0f, (-311.0f), 0.0f, 35.0f, -1, -1) == 0) {
        arg0->unk3E = 0xA;
        D_801BBD84 = 2;
        sndPlay2(0x145);
        gobjSetMidProc(arg0, &obj025Idle);
    }
}
#undef obj025Idle


void obj025Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

