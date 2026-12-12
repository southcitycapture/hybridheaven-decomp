#include "common.h"

extern f32 D_801906F0;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_80190688;
extern f64 D_80190690;
extern f64 D_80190698;
extern f64 D_801906A0;
extern f64 D_801906A8;
extern f64 D_801906B0;
extern f64 D_801906B8;
extern s16 mathAngleLerp(s16, s16, f32, void *);
extern s32 gDoorCameraBusy;
extern s32 msgIsDone();
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 roomBroadcastSignal(s32 arg0);
extern s32 objStructStart(void *, void *);
extern s32 kindGetAddr(u16, u16);
extern s32 doorGetCodeKeyLevel();
extern s32 doorIsPassing();
extern s32 func_801C3044();
extern s32 func_801C3B88();                                /* extern */
extern s32 func_801C3D90(u64 arg0);                          /* extern */
extern u16 D_801BBDA0;
extern u16 D_801BBFA8;
extern u32 D_801BBFAC[];
extern u8 gModelSetupDlLitFog[];
extern u8 gDoorFrontCamDesc[];
extern u8 D_801826D8[];
extern u8 gMsgEnterCodeKey[];
extern u8 gMsgCodeExpired[];
extern u8 gGameWork[];
extern u8 D_801BC025;
extern void *D_801BBCD0;
extern void *gobjCreateChild(void *, s32 *);
extern void gobjSetMidProc();
extern s32 gobjCollectDobjs(void *);
extern void msgStart();
extern void gobjSetPausable(void *);
extern void gobjSetFlag4(void *);
extern void sndPlay(s32);
extern void objSetDobjFromPlacement(void *, s32);
extern s32 roomRequestGroupSpawn(u16);
extern void objCommonDestruct(void *, s32);
extern void objSetDobjKindModel(void *, s32, s16, s32);
extern void itemObjRemoveMarked();
extern void doorWaitPlayerReady();
extern void doorIdle();
extern void doorStartOpen();
extern void doorOpenMain();
extern void doorRequestRoomUnload();
extern void doorDestruct();
extern void doorStartFrontCamera();
extern void doorFrontCamMain();
extern void doorPassCamMain();
extern void doorCodeWaitPrompt();
extern void doorCodeWalkToDoor();
extern void doorCodeTurnToDoor();
extern void doorCodeCheckKey();
extern void doorCodeWaitExpired();
extern void doorCodeStepBack();
extern void doorCodeEnd();
extern void func_801C3B7C(s32);


typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;

typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;

typedef struct obj013Init_Struct_Info {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj013Init_Struct_Info;

typedef struct obj013Init_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x2C - 0x28];
    s32 unk2C;
    u8 pad30[0x36 - 0x30];
    u16 unk36;
    obj013Init_Struct_Info *unk38;
    u8 pad3C[0x74 - 0x3C];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92;
    u8 unk93;
    f32 unk94;
    u8 pad98[0x9C - 0x98];
    u8 unk9C;
    u8 pad9D;
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
} obj013Init_Struct;

typedef struct obj013Init_Struct_ObjSub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj013Init_Struct_ObjSub;

typedef struct obj013Init_Struct_Obj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj013Init_Struct_ObjSub *unk30;
} obj013Init_Struct_Obj;

typedef struct obj013Init_Struct_Pair {
    s16 unk0;
    u16 unk2;
} obj013Init_Struct_Pair;

typedef struct obj013Init_Struct_Table {
    obj013Init_Struct_Pair *unk0;
    u16 unk4;
    u8 pad6[0xE - 0x6];
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
} obj013Init_Struct_Table;

typedef struct obj013Init_Struct_G {
    u8 pad0[0x3A6];
    u8 unk3A6;
    u8 pad3A7[0x3B8 - 0x3A7];
    u16 unk3B8;
    u8 pad3BA[2];
    void *unk3BC[30];
    u8 pad434[0xF32 - 0x434];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} obj013Init_Struct_G;

typedef struct obj013Init_Struct_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj013Init_Struct_Arg;

extern void *dobjCreate(s32, void *);
extern obj013Init_Struct_Arg gSdataModelDobjDesc;
extern void (*gDoorSetupProcs[])(obj013Init_Struct *, obj013Init_Struct_Obj **);
extern void (*gDoorArrivalProcs[])(obj013Init_Struct *, obj013Init_Struct_Obj **);
extern obj013Init_Struct_Table gDoorKindTable[];

#define G ((obj013Init_Struct_G *)gGameWork)

void obj013Init(obj013Init_Struct *arg0, obj013Init_Struct_Obj **arg1) {
    obj013Init_Struct_Arg s;
    obj013Init_Struct_Pair *list;
    s32 j;
    s32 i;

    if (objStructStart(arg0, doorDestruct) != 0) {
        gobjSetFlag4(arg0);
        arg0->unk90 = arg0->unk38->unk10 >> 24;
        arg0->unk91 = (arg0->unk38->unk10 >> 16) & 0xFF;
        arg0->unkA4 = arg0->unk38->unk14 >> 24;
        arg0->unkA5 = (arg0->unk38->unk14 >> 16) & 0xFF;
        arg0->unk9E = arg0->unk38->unk14 & 0xFFFF;
        arg0->unkA0 = arg0->unk38->unk18 >> 16;
        arg0->unkA2 = arg0->unk38->unk18 & 0xFFFF;
        arg0->unkA6 = arg0->unk38->unk10 & 0xFF;
        arg0->unk9C = 0;
        for (j = 0; j < 30; j++) {
            if (G->unk3BC[j] == NULL) {
                G->unk3BC[j] = arg0;
                arg0->unk9C = j;
                G->unk3B8 = 30;
                break;
            }
        }
        list = gDoorKindTable[arg0->unk90].unk0;
        s = gSdataModelDobjDesc;
        s.unk4 = 0x80000C00;
        for (i = 0; list[i].unk0 != -1; i++) {
            dobjCreate(arg0, &s);
        }
        gobjCollectDobjs(arg0);
        for (i = 0; list[i].unk0 != -1; i++) {
            if (!(list[i].unk2 & 0x8000)) {
                objSetDobjFromPlacement(arg0, i);
            }
            if (gDoorKindTable[arg0->unk90].unk4 == 0 || gDoorKindTable[arg0->unk90].unk4 == 0x22) {
                arg1[i]->unk22 = 0;
                arg1[i]->unk30->unk30 = (s32)D_801826D8;
            } else {
                arg1[i]->unk30->unk24 |= 0x400;
                arg1[i]->unk30->unk30 = (s32)gModelSetupDlLitFog | 0x40000000;
                arg1[i]->unk30->unk4C = G->unkF32;
                arg1[i]->unk30->unk4D = G->unkF33;
                arg1[i]->unk30->unk4E = G->unkF34;
                arg1[i]->unk30->unk4F = G->unkF35;
                objSetDobjKindModel(arg0, i, list[i].unk0, list[i].unk2 & ~0x8000);
            }
        }
        gobjSetPausable(arg0);
        arg0->unk2C |= 0x800;
        arg0->unk78 = arg0->unk24->unk30->unk4;
        arg0->unk7C = arg0->unk24->unk30->unk8;
        arg0->unk80 = arg0->unk24->unk30->unkC;
        arg0->unk84 = arg0->unk24->unk30->unk10;
        arg0->unk86 = arg0->unk24->unk30->unk12;
        arg0->unk88 = arg0->unk24->unk30->unk14;
        arg0->unk93 = 0;
        arg0->unk94 = 0.0f;
        if (arg0->unk91 & 2) {
            arg0->unk74 = kindGetAddr(arg0->unk36, gDoorKindTable[arg0->unk90].unk10);
        } else {
            arg0->unk74 = kindGetAddr(arg0->unk36, gDoorKindTable[arg0->unk90].unkE);
        }
        if (arg0->unkA4 == G->unk3A6) {
            if (gDoorArrivalProcs[(arg0->unk38->unk10 >> 8) & 0xFF] != NULL) {
                gDoorArrivalProcs[(arg0->unk38->unk10 >> 8) & 0xFF](arg0, arg1);
            }
        }
        if (arg0->unk91 & 0x10) {
            if (gDoorSetupProcs[gDoorKindTable[arg0->unk90].unk4] != NULL) {
                gDoorSetupProcs[gDoorKindTable[arg0->unk90].unk4](arg0, arg1);
            }
            gobjSetMidProc((s32)arg0, doorOpenMain);
        } else {
            gobjSetMidProc((s32)arg0, doorWaitPlayerReady);
        }
    }
}



void doorWaitPlayerReady(u64 arg0) {
    if (func_801C3D90(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &doorIdle);
    }
}

#define doorRequestRoomLoad doorRequestRoomLoad__doorIdle
#define doorRequestRoomLoad_Struct doorRequestRoomLoad_Struct__doorIdle
#define doorIsPlayerTarget doorIsPlayerTarget__doorIdle
#define doorCodePrompt doorCodePrompt__doorIdle
typedef struct doorRequestRoomLoad_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0xA0 - 0x93];
    u16 unkA0;
    u16 unkA2;
    u8 unkA4;
    u8 unkA5;
} doorRequestRoomLoad_Struct;
extern void doorRequestRoomLoad(doorRequestRoomLoad_Struct *arg0, s32 arg1);
extern s32 doorIsPlayerTarget(s32 arg0);
extern void doorCodePrompt(s32 arg0, s32 arg1);

typedef struct doorIdle_Struct_Pos {
    u8 pad[6];
    s16 x, y, z;
} doorIdle_Struct_Pos;
typedef struct doorIdle_Struct_Arg {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *sub;
    u8 pad28[4];
    s32 flags;
    u8 pad30[8];
    doorIdle_Struct_Pos *pos;
    u8 pad3C[0x54];
    u8 index, flags91, state, state93;
    f32 value;
    u8 pad98[4];
    u8 id;
} doorIdle_Struct_Arg;
typedef struct doorIdle_Struct_Data {
    u8 pad0[4];
    f32 x, y, z;
    s16 pad10, angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} doorIdle_Struct_Data;
typedef struct doorIdle_Struct_Obj {
    u8 pad[0x2C];
    doorIdle_Struct_Data *data;
} doorIdle_Struct_Obj;
typedef struct doorIdle_Struct_G {
    u8 pad0[0xE0];
    doorIdle_Struct_Obj *obj;
    u8 padE4[4];
    doorIdle_Struct_Obj *cam;
    u8 padEC[0xAC];
    f32 x, y, z;
    u8 pad1A4[0xC];
    s16 id;
    u8 pad1B2[0x176];
    f32 cx, cy, cz;
    u8 pad334[0x101];
    u8 flags;
} doorIdle_Struct_G;
typedef struct doorIdle_Struct_Table {
    u16 value;
    u8 pad[18];
} doorIdle_Struct_Table;
#define FG ((doorIdle_Struct_G *)gGameWork)

#undef FG
#undef doorRequestRoomLoad
#undef doorRequestRoomLoad_Struct
#undef doorIsPlayerTarget
#undef doorCodePrompt
#define D_8011AAF4 D_8011AAF4__doorIdle_4d1ba016
#define gDoorKindTable gDoorKindTable__doorIdle_4d1ba016
#define D_80182958 D_80182958__doorIdle_4d1ba016
#define D_801C3B5C D_801C3B5C__doorIdle_4d1ba016
#define mathSinTbl13 mathSinTbl13__doorIdle_4d1ba016
#define mathCosTbl13 mathCosTbl13__doorIdle_4d1ba016
#define obj013Init_Struct_Data obj013Init_Struct_Data__doorIdle_4d1ba016
#define obj013Init_Struct_Pair obj013Init_Struct_Pair__doorIdle_4d1ba016
#define obj013Init_Struct_Sub obj013Init_Struct_Sub__doorIdle_4d1ba016
#define obj013Init_Struct_Table obj013Init_Struct_Table__doorIdle_4d1ba016
#define doorIdle_Struct_Arg doorIdle_Struct_Arg__doorIdle_4d1ba016
#define doorIdle_Struct_Data doorIdle_Struct_Data__doorIdle_4d1ba016
#define doorIdle_Struct_G doorIdle_Struct_G__doorIdle_4d1ba016
#define doorIdle_Struct_Obj doorIdle_Struct_Obj__doorIdle_4d1ba016
#define doorIdle_Struct_Pos doorIdle_Struct_Pos__doorIdle_4d1ba016
#define doorIdle_Struct_Table doorIdle_Struct_Table__doorIdle_4d1ba016
#define doorRequestRoomLoad doorRequestRoomLoad__doorIdle_4d1ba016
#define doorRequestRoomLoad_Struct doorRequestRoomLoad_Struct__doorIdle_4d1ba016
#define doorIsPlayerTarget doorIsPlayerTarget__doorIdle_4d1ba016
#define doorCodePrompt doorCodePrompt__doorIdle_4d1ba016
extern s32 D_8011AAF4(u8 *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj013Init_Struct_Pair {
    s16 unk0;
    u16 unk2;
} obj013Init_Struct_Pair;
typedef struct obj013Init_Struct_Table {
    obj013Init_Struct_Pair *unk0;
    u16 unk4;
    u8 pad6[0xE - 0x6];
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
} obj013Init_Struct_Table;
extern obj013Init_Struct_Table gDoorKindTable[];
extern s32 D_801C3B5C(void);
float mathSinTbl13(short);
float mathCosTbl13(short);
typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;
typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;
typedef struct doorRequestRoomLoad_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0xA0 - 0x93];
    u16 unkA0;
    u16 unkA2;
    u8 unkA4;
    u8 unkA5;
} doorRequestRoomLoad_Struct;
void doorRequestRoomLoad(doorRequestRoomLoad_Struct *arg0, s32 arg1);
s32 doorIsPlayerTarget(s32 arg0);
void doorCodePrompt(s32 arg0, s32 arg1);


typedef struct doorIdle_Struct_Pos {
    u8 pad[6];
    s16 x, y, z;
} doorIdle_Struct_Pos;
typedef struct doorIdle_Struct_Arg {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *sub;
    u8 pad28[4];
    s32 flags;
    u8 pad30[8];
    doorIdle_Struct_Pos *pos;
    u8 pad3C[0x54];
    u8 index, flags91, state, state93;
    f32 value;
    u8 pad98[4];
    u8 id;
} doorIdle_Struct_Arg;
typedef struct doorIdle_Struct_Data {
    u8 pad0[4];
    f32 x, y, z;
    s16 pad10, angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} doorIdle_Struct_Data;
typedef struct doorIdle_Struct_Obj {
    u8 pad[0x2C];
    doorIdle_Struct_Data *data;
} doorIdle_Struct_Obj;
typedef struct doorIdle_Struct_G {
    u8 pad0[0xE0];
    doorIdle_Struct_Obj *obj;
    u8 padE4[4];
    doorIdle_Struct_Obj *cam;
    u8 padEC[0xAC];
    f32 x, y, z;
    u8 pad1A4[0xC];
    s16 id;
    u8 pad1B2[0x176];
    f32 cx, cy, cz;
    u8 pad334[0x101];
    u8 flags;
} doorIdle_Struct_G;
typedef struct doorIdle_Struct_Table {
    u16 value;
    u8 pad[18];
} doorIdle_Struct_Table;
#define FG ((doorIdle_Struct_G *)gGameWork)

void doorIdle(doorIdle_Struct_Arg *arg0) {
    s16 angle;
    void (*callback)(void);
    doorIdle_Struct_Pos *pos;
    doorIdle_Struct_Data *data;
    f64 height, playerHeight;
    u16 type;
    f32 trig;
    extern void (*gDoorIdleProcs[])(void);
    extern doorIdle_Struct_Table D_80182958[];
    extern const u8 D_801902C8[];
    extern const f64 D_80190670;
    extern const f64 D_80190678;
    extern s32 gDoorCameraBusy;
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 battleIsActive(void);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801C3B70(void);
extern void func_801C3BC8(void);
extern s32 func_801C3D20(f32, f32, f32);
    extern s32 D_801C3B5C(void);
    extern s32 D_8011AAF4(u8 *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C3B88();
extern void func_801C3B7C(s32);
extern s32 doorIsPlayerTarget(s32 arg0);
extern float mathSinTbl13(short);
extern float mathCosTbl13(short);
extern void doorCodePrompt();
extern void doorRequestRoomLoad();

    callback = gDoorIdleProcs[gDoorKindTable[arg0->index].unk4];
    if (callback != NULL) {
        callback();
    }
    pos = arg0->pos;
    if (func_801C3D20((f32)pos->x / 10.0, (f32)pos->z / 10.0, (f32)(u32)*(u16 *)gDoorKindTable[arg0->index].pad6 + 12.0f) &&
        (playerHeight = FG->obj->data->y, height = (f32)arg0->pos->y / 10.0, height - 5.0 <= playerHeight) &&
        playerHeight < height + 40.0 && battleIsActive() == 0) {
        arg0->flags |= 0x800;
    } else {
        arg0->flags &= ~0x800;
    }
    if (doorIsPlayerTarget((s32)arg0) != 0 && battleIsActive() != 1) {
        func_801C3B88();
        func_801C3B7C(0);
        if (arg0->flags91 & 0x40) {
            func_801C3B70();
            return;
        }
        FG->flags |= 1;
        FG->id = arg0->id;
        arg0->value = 0.0f;
        type = gDoorKindTable[arg0->index].unk4;
        if (type == 0 || type == 0x22) {
            arg0->state = 2;
        } else {
            func_801C3B2C(2);
            func_801C3B10(1);
            func_801C3BC8();
            arg0->state = D_801C3B5C();
            arg0->state93 = 1;
            D_8011AAF4(D_801902C8, 0x4EC, (s32)arg0, 0, 1, 0.0f,
                FG->cam->data->a, FG->cam->data->b, FG->cam->data->c, 0.0f,
                FG->cam->data->d, FG->cam->data->e, FG->cam->data->f, 0.0f, 35.0f, -1, -1);
            gDoorCameraBusy = 1;
            if (arg0->state == 1) {
                angle = (s16)(arg0->sub->unk30->unk12 + 0x1000) & 0x1FFF;
            } else {
                angle = arg0->sub->unk30->unk12;
            }
            trig = mathSinTbl13(angle);
            FG->x = (((f32)(u32)D_80182958[arg0->index].value * 0.5 + 22.0) * trig) + arg0->sub->unk30->unk4;
            trig = mathCosTbl13(angle);
            FG->z = (((f32)(u32)D_80182958[arg0->index].value * 0.5 + 22.0) * trig) + arg0->sub->unk30->unkC;
            FG->y = arg0->sub->unk30->unk8;
            data = FG->obj->data;
            FG->obj->data->angle = mathAtan2Tbl13(FG->x - data->x, FG->z - data->z);
            trig = mathSinTbl13(angle);
            FG->cx = (((f32)(u32)D_80182958[arg0->index].value * 0.5 + 5.0 + D_80190670) * trig) + (f32)arg0->pos->x / 10.0;
            FG->cy = (f32)arg0->pos->y / 10.0 + 17.0;
            trig = mathCosTbl13(angle);
            FG->cz = (((f32)(u32)D_80182958[arg0->index].value * 0.5 + 5.0 + D_80190678) * trig) + (f32)arg0->pos->z / 10.0;
        }
        if (arg0->flags91 & 0x20) {
            gobjSetMidProc(arg0, doorCodePrompt);
            return;
        }
        gobjSetMidProc(arg0, doorRequestRoomLoad);
    }
}
#undef FG
#undef D_8011AAF4
#undef gDoorKindTable
#undef D_80182958
#undef D_801C3B5C
#undef mathSinTbl13
#undef mathCosTbl13
#undef obj013Init_Struct_Data
#undef obj013Init_Struct_Pair
#undef obj013Init_Struct_Sub
#undef obj013Init_Struct_Table
#undef doorIdle_Struct_Arg
#undef doorIdle_Struct_Data
#undef doorIdle_Struct_G
#undef doorIdle_Struct_Obj
#undef doorIdle_Struct_Pos
#undef doorIdle_Struct_Table
#undef doorRequestRoomLoad
#undef doorRequestRoomLoad_Struct
#undef doorIsPlayerTarget
#undef doorCodePrompt
#define FG ((doorIdle_Struct_G *)gGameWork)
#define doorRequestRoomLoad doorRequestRoomLoad__doorIdle
#define doorRequestRoomLoad_Struct doorRequestRoomLoad_Struct__doorIdle
#define doorIsPlayerTarget doorIsPlayerTarget__doorIdle
#define doorCodePrompt doorCodePrompt__doorIdle
#undef FG
#undef doorRequestRoomLoad
#undef doorRequestRoomLoad_Struct
#undef doorIsPlayerTarget
#undef doorCodePrompt


typedef struct doorRequestRoomLoad_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0xA0 - 0x93];
    u16 unkA0;
    u16 unkA2;
    u8 unkA4;
    u8 unkA5;
} doorRequestRoomLoad_Struct;


void doorRequestRoomLoad(doorRequestRoomLoad_Struct *arg0, s32 arg1) {
    if ((gGameWork[0x182] == 0) && (gGameWork[0x187] == 0)) {
        if (arg0->unkA5 != 0) {
            if (arg0->unk92 == 1) {
                *(u16 *)(gGameWork + 6) = arg0->unkA0;
            } else {
                *(u16 *)(gGameWork + 6) = arg0->unkA2;
            }
        } else if (arg0->unk92 == 1) {
            roomRequestGroupSpawn(arg0->unkA0);
        } else {
            roomRequestGroupSpawn(arg0->unkA2);
        }
        gobjSetMidProc(arg0, doorStartOpen);
    }
}

#define D_80182950 D_80182950__doorStartOpen
#define doorOpenMain_Struct_Table doorOpenMain_Struct_Table__doorStartOpen
typedef struct doorOpenMain_Struct_Table {
    u16 unk0;
    u8 pad[18];
} doorOpenMain_Struct_Table;
extern doorOpenMain_Struct_Table D_80182950[];

typedef struct doorStartOpen_Struct_Pos {
    u8 pad[6];
    s16 x, y, z;
} doorStartOpen_Struct_Pos;
typedef struct doorStartOpen_Struct {
    u8 pad0[0x38];
    doorStartOpen_Struct_Pos *pos;
    u8 pad3C[0x74 - 0x3C];
    s32 unk74;
    u8 pad78[0x90 - 0x78];
    u8 unk90, unk91, unk92, unk93;
    f32 unk94;
    s32 unk98;
    u8 pad9C[2];
    u16 unk9E;
    u8 padA0[5];
    u8 unkA5;
} doorStartOpen_Struct;
extern s32 (*gDoorApproachProcs[])(doorStartOpen_Struct *, s32);
extern u16 D_801BBBF4;
extern u8 gEntryDoor;
extern u8 D_801BBF97;
extern s32 roomGetSpawnLatch(void);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
extern s32 roomRequestChange(s32, u16, u8, s32, s32);

void doorStartOpen(doorStartOpen_Struct *arg0, s32 arg1) {
    s32 flag;
    u8 enabled;
    u8 mode;
    s32 (*callback)(doorStartOpen_Struct *, s32);
    obj013Init_Struct_Table *table;
    u16 sound;
    doorStartOpen_Struct_Pos *pos;
    void (*callback2)(obj013Init_Struct *, obj013Init_Struct_Obj **);
    s32 action;

    callback = gDoorApproachProcs[D_80182950[arg0->unk90].unk0];
    flag = 0;
    if (callback == NULL) {
        flag = 1;
    } else if (callback(arg0, arg1) == 0) {
        flag = 1;
    }
    if (flag && roomGetSpawnLatch() == 0) {
        table = &gDoorKindTable[arg0->unk90];
        sound = *(u16 *)table->pad12;
        if (sound != 0) {
            pos = arg0->pos;
            sndPlayAtRange((f32)pos->x / 10.0, (f32)pos->y / 10.0,
                         (f32)pos->z / 10.0, 500.0f, sound);
            table = &gDoorKindTable[arg0->unk90];
        }
        arg0->unk94 = 0.0f;
        callback2 = gDoorSetupProcs[table->unk4];
        if (callback2 != NULL) {
            callback2((obj013Init_Struct *)arg0, (obj013Init_Struct_Obj **)arg1);
        }
        if (arg0->unkA5 != 0) {
            action = 9;
            D_801BBBF4 = arg0->unk9E;
            mode = 1;
            enabled = 1;
            if (arg0->unk91 & 4) {
                mode = 6;
            }
            if (arg0->unk91 & 8) {
                sndPlay(10);
                action = 16;
                enabled = 0;
            }
            roomRequestChange(action, D_801BBBF4, mode, 1, enabled);
            gEntryDoor = arg0->unkA5;
            D_801BBF97 = arg0->unk92;
        }
        arg0->unk98 = arg0->unk74;
        arg0->unk74 = 0;
        gobjSetMidProc(arg0, doorOpenMain);
    }
}
#undef D_80182950
#undef doorOpenMain_Struct_Table


typedef struct doorOpenMain_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} doorOpenMain_Struct_Data;

typedef struct doorOpenMain_Struct_Sub {
    u8 pad0[0x30];
    doorOpenMain_Struct_Data *unk30;
} doorOpenMain_Struct_Sub;

typedef struct doorOpenMain_Struct {
    u8 pad0[0x24];
    doorOpenMain_Struct_Sub *unk24;
    u8 pad1[0x74 - 0x28];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad2[0x90 - 0x8A];
    u8 unk90;
    u8 pad3[0x98 - 0x91];
    s32 unk98;
} doorOpenMain_Struct;

typedef struct doorOpenMain_Struct_Table {
    u16 unk0;
    u8 pad[18];
} doorOpenMain_Struct_Table;

extern s32 (*gDoorOpenProcs[])(doorOpenMain_Struct *, s32);
extern s32 (*gDoorAfterOpenProcs[])(doorOpenMain_Struct *, s32);
extern doorOpenMain_Struct_Table D_80182950[];

void doorOpenMain(doorOpenMain_Struct *arg0, s32 arg1) {
    arg0->unk78 = arg0->unk24->unk30->unk4;
    arg0->unk7C = arg0->unk24->unk30->unk8;
    arg0->unk80 = arg0->unk24->unk30->unkC;
    arg0->unk84 = arg0->unk24->unk30->unk10;
    arg0->unk86 = arg0->unk24->unk30->unk12;
    arg0->unk88 = arg0->unk24->unk30->unk14;
    if ((gDoorOpenProcs[D_80182950[arg0->unk90].unk0] != NULL) &&
        (gDoorOpenProcs[D_80182950[arg0->unk90].unk0](arg0, arg1) == 0)) {
        arg0->unk74 = arg0->unk98;
        func_801C3B7C(0);
        itemObjRemoveMarked();
        if (gDoorAfterOpenProcs[D_80182950[arg0->unk90].unk0] != NULL) {
            gDoorAfterOpenProcs[D_80182950[arg0->unk90].unk0](arg0, arg1);
        }
        gobjSetMidProc((s32) arg0, doorRequestRoomUnload);
    }
}


typedef struct doorRequestRoomUnload_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad1[0xA0 - 0x93];
    u16 unkA0;
    u16 unkA2;
} doorRequestRoomUnload_Struct;


void doorRequestRoomUnload(doorRequestRoomUnload_Struct *arg0, s32 arg1) {
    u16 var_v0;
    u8 *base;

    if (arg0->unk92 == 2) {
        var_v0 = arg0->unkA0;
    } else {
        var_v0 = arg0->unkA2;
    }
    if (roomBroadcastSignal(var_v0 & 0xFFFF) != 0) {
        base = (u8 *) &gGameWork;
        base[0x435] = (u8) (base[0x435] & 0xFFFE);
        gobjSetMidProc(arg0, doorIdle);
    }
}



typedef struct doorDestruct_Arg0 {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x6C];
    u8 unk9C;
} doorDestruct_Arg0;
void doorDestruct(doorDestruct_Arg0 *arg0, s32 arg1) {
    arg0->unk2C &= 0xFFFF7FFF;
    D_801BBFAC[arg0->unk9C] = 0;
    gobjSetMidProc((s32) arg0, objCommonDestruct);
}



struct doorApproachFrontCamera_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
};

s32 doorApproachFrontCamera(struct doorApproachFrontCamera_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = (s32) arg0->unk94;
    arg0->unk94 += 1.0f;
    if (temp_v0 == 0) {
        doorStartFrontCamera();
        return 1;
    }
    if (gDoorCameraBusy == 0) {
        arg0->unk93 = 1;
        arg0->unk94 = 0.0f;
        return 0;
    }
    return 1;
}


void doorElevatorSetup(void *arg0, s32 arg1) {
    ((u8 *)arg0)[0x93] = 4;
}

#ifndef GG
#endif

typedef struct doorOpenSlide_Struct_Table {
    u8 pad[6];
    u16 limit;
    f32 speed;
    u8 padC[8];
} doorOpenSlide_Struct_Table;
typedef struct doorOpenSlide_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorOpenSlide_Struct_P;
typedef struct doorOpenSlide_Struct_G {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad19C[4];
    f32 unk1A0;
} doorOpenSlide_Struct_G;
typedef struct doorOpenSlide_Struct {
    u8 pad[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x10];
    doorOpenSlide_Struct_P *unk38;
    u8 pad3C[0x54];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    f32 unk94;
} doorOpenSlide_Struct;
extern s32 doorWalkPlayerThrough(f32, f32);
extern void doorStartPassCamera();
extern void func_801C2F0C();
typedef struct doorOpenSlide_Struct_Speed {
    f32 speed;
    u8 pad[16];
} doorOpenSlide_Struct_Speed;
extern doorOpenSlide_Struct_Speed D_80182954[];
#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)gDoorKindTable + (i) * 20))
#define GD ((doorOpenSlide_Struct_G *)gGameWork)

s32 doorOpenSlide(doorOpenSlide_Struct *arg0, s32 arg1) {
    u8 state;
    s32 flag;
    f32 sum;
    doorOpenSlide_Struct_Table *entry;
    state = arg0->unk93;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 1;
    state1: {
        arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        entry = &DTI(arg0->unk90);
        sum = (f64)arg0->unk94 + (f64)entry->speed;
        arg0->unk94 = sum;
        if (sum >= (f32)(u32)entry->limit) {
            if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto done;
    state2: {
        flag = arg0->unk94 == 5.0f;
        arg0->unk94 += 1.0f;
        if (flag) {
            doorStartPassCamera(arg0);
        }
        if (func_801C3044() == 0) {
            func_801C2F0C(1, NULL);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
            } else {
                arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                return 0;
            }
        }
    }
    goto done;
    state3: {
        arg0->unk24->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg0->unk24->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        entry = &DTI(arg0->unk90);
        sum = (f64)arg0->unk94 + (f64)entry->speed;
        arg0->unk94 = sum;
        if (sum >= (f32)(u32)entry->limit) {
            arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            return 0;
        }
    }
done:
    return 1;
}
#undef DTI
#undef GD

#define GD ((doorOpenSlide_Struct_G *)gGameWork)

typedef struct doorOpenLift_Struct_Table {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[8];
} doorOpenLift_Struct_Table;


s32 doorOpenLift(obj013Init_Struct *arg0, s32 arg1) {
    obj013Init_Struct_Data *p;
    doorOpenLift_Struct_Table *t;
    s32 flag;
    u8 state;
    f32 total;

    state = arg0->unk93;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 1;
    state1:
    {
        p = arg0->unk24->unk30;
        p->unk8 += (f64)((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90].unk8;
        t = &((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90];
        total = (f64)arg0->unk94 + (f64)t->unk8;
        arg0->unk94 = total;
        if ((f32)(u32)t->unk6 <= total) {
            if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto done;
    state2:
    {
        flag = 0;
        if (arg0->unk94 == 5.0f) {
            flag = 1;
        }
        arg0->unk94 += 1.0f;
        if (flag) {
            doorStartPassCamera(arg0);
        }
        if (func_801C3044() == 0) {
            func_801C2F0C(1, NULL);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
            } else {
                arg0->unk24->unk30->unk8 = (f32)((doorOpenSlide_Struct_P *)arg0->unk38)->unk8 / 10.0;
                return 0;
            }
        }
    }
    goto done;
    state3:
    {
        p = arg0->unk24->unk30;
        p->unk8 = (f64)p->unk8 - (f64)((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90].unk8;
        t = &((doorOpenLift_Struct_Table *)gDoorKindTable)[arg0->unk90];
        total = (f64)arg0->unk94 + (f64)t->unk8;
        arg0->unk94 = total;
        if ((f32)(u32)t->unk6 <= total) {
            arg0->unk24->unk30->unk8 = (f32)((doorOpenSlide_Struct_P *)arg0->unk38)->unk8 / 10.0;
            return 0;
        }
    }
    done:
    return 1;
}
#undef GD

#define doorStartPassCamera_Struct_A doorStartPassCamera_Struct_A__doorOpenDoubleSlide
#define doorStartPassCamera_Struct_P doorStartPassCamera_Struct_P__doorOpenDoubleSlide
#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)gDoorKindTable + (i) * 20))
#define GD ((doorOpenSlide_Struct_G *)gGameWork)
typedef struct doorStartPassCamera_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartPassCamera_Struct_P;
typedef struct doorStartPassCamera_Struct_A {
    u8 pad0[0x38];
    doorStartPassCamera_Struct_P *unk38;
} doorStartPassCamera_Struct_A;

s32 doorOpenDoubleSlide(doorOpenSlide_Struct *arg0, obj013Init_Struct_Sub **arg1)
{
    s32 flag;
    u8 state;
    f32 progress;
    doorOpenSlide_Struct_Table *table;

    state = arg0->unk93;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 1;
state1:
    {
        arg1[0]->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[0]->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        table = &DTI(arg0->unk90);
        progress = arg0->unk94 + (f64)table->speed;
        arg0->unk94 = progress;
        if ((f32)(u32)table->limit <= progress) {
            if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto end;
state2:
    {
        flag = arg0->unk94 == 5.0f;
        arg0->unk94 += 1.0f;
        if (flag) {
            doorStartPassCamera((doorStartPassCamera_Struct_A *)arg0);
        }
        if (func_801C3044() == 0) {
            func_801C2F0C(1, 0);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
            } else {
                arg1[0]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[0]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                arg1[1]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[1]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                return 0;
            }
        }
    }
    goto end;
state3:
    {
        arg1[0]->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[0]->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
        arg1[1]->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
        table = &DTI(arg0->unk90);
        progress = arg0->unk94 + (f64)table->speed;
        arg0->unk94 = progress;
        if ((f32)(u32)table->limit <= progress) {
            arg1[0]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg1[0]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            arg1[1]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg1[1]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            return 0;
        }
    }
end:
    return 1;
}
#undef DTI
#undef GD
#undef doorStartPassCamera_Struct_A
#undef doorStartPassCamera_Struct_P

#define doorStartPassCamera_Struct_A doorStartPassCamera_Struct_A__doorOpenTripleLift
#define doorStartPassCamera_Struct_P doorStartPassCamera_Struct_P__doorOpenTripleLift
#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)gDoorKindTable + (i) * 20))
#define GD ((doorOpenSlide_Struct_G *)gGameWork)
typedef struct doorStartPassCamera_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartPassCamera_Struct_P;
typedef struct doorStartPassCamera_Struct_A {
    u8 pad0[0x38];
    doorStartPassCamera_Struct_P *unk38;
} doorStartPassCamera_Struct_A;

#undef DTI
#undef GD
#undef doorStartPassCamera_Struct_A
#undef doorStartPassCamera_Struct_P
#define doorStartPassCamera_Struct_A doorStartPassCamera_Struct_A__doorOpenTripleLift_c05c6912
#define doorStartPassCamera_Struct_P doorStartPassCamera_Struct_P__doorOpenTripleLift_c05c6912
#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)gDoorKindTable + (i) * 20))
#define GD ((doorOpenSlide_Struct_G *)gGameWork)
typedef struct doorStartPassCamera_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartPassCamera_Struct_P;
typedef struct doorStartPassCamera_Struct_A {
    u8 pad0[0x38];
    doorStartPassCamera_Struct_P *unk38;
} doorStartPassCamera_Struct_A;

s32 doorOpenTripleLift(doorOpenSlide_Struct *arg0, obj013Init_Struct_Sub **arg1)
{
    doorOpenSlide_Struct_Table *table;
    f32 value;

    if (arg0->unk93 == 1) goto state1;
    if (arg0->unk93 == 2) goto state2;
    if (arg0->unk93 == 3) goto state3;
    return 1;
state1:
    {
        arg1[0]->unk30->unk8 += (f64)DTI(arg0->unk90).speed / 3.0;
        arg1[1]->unk30->unk8 += 2.0 * (f64)DTI(arg0->unk90).speed / 3.0;
        arg1[2]->unk30->unk8 += (f64)DTI(arg0->unk90).speed;
        table = &DTI(arg0->unk90);
        arg0->unk94 = value = (f32)((f64)arg0->unk94 + (f64)table->speed);
        if ((f32)(u32)table->limit <= value) {
            if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto end;
state2:
    {
        if (arg0->unk94++ == 5.0f) {
            doorStartPassCamera((doorStartPassCamera_Struct_A *)arg0);
        }
        if (func_801C3044() == 0) {
            func_801C2F0C(1, 0);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
            } else {
                arg1[0]->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
                arg1[1]->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
                arg1[2]->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
                return 0;
            }
        }
    }
    goto end;
state3:
    {
        arg1[0]->unk30->unk8 -= (f64)DTI(arg0->unk90).speed / 3.0;
        arg1[1]->unk30->unk8 -= 2.0 * (f64)DTI(arg0->unk90).speed / 3.0;
        arg1[2]->unk30->unk8 -= (f64)DTI(arg0->unk90).speed;
        value = (f64)arg0->unk94 + (f64)((doorOpenLift_Struct_Table *)&DTI(arg0->unk90))->unk8;
        arg0->unk94 = value;
        if ((f32)(u32)DTI(arg0->unk90).limit <= value) {
            arg1[0]->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
            arg1[1]->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
            arg1[2]->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
            return 0;
        }
    }
end:
    return 1;
}
#undef DTI
#undef GD
#undef doorStartPassCamera_Struct_A
#undef doorStartPassCamera_Struct_P
#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)gDoorKindTable + (i) * 20))
#define GD ((doorOpenSlide_Struct_G *)gGameWork)
#define doorStartPassCamera_Struct_A doorStartPassCamera_Struct_A__doorOpenTripleLift
#define doorStartPassCamera_Struct_P doorStartPassCamera_Struct_P__doorOpenTripleLift
#undef DTI
#undef GD
#undef doorStartPassCamera_Struct_A
#undef doorStartPassCamera_Struct_P

#define gDoorKindTable gDoorKindTable__doorElevatorRun
#define obj013Init_Struct_Data obj013Init_Struct_Data__doorElevatorRun
#define obj013Init_Struct_Pair obj013Init_Struct_Pair__doorElevatorRun
#define obj013Init_Struct_Sub obj013Init_Struct_Sub__doorElevatorRun
#define obj013Init_Struct_Table obj013Init_Struct_Table__doorElevatorRun
typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;
typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;
typedef struct obj013Init_Struct_Pair {
    s16 unk0;
    u16 unk2;
} obj013Init_Struct_Pair;
typedef struct obj013Init_Struct_Table {
    obj013Init_Struct_Pair *unk0;
    u16 unk4;
    u8 pad6[0xE - 0x6];
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
} obj013Init_Struct_Table;
extern obj013Init_Struct_Table gDoorKindTable[];

typedef struct doorElevatorRun_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorElevatorRun_Struct_Pos;
typedef struct doorElevatorRun_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x10];
    doorElevatorRun_Struct_Pos *unk38;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    u8 unk90, unk91, unk92, unk93;
    f32 unk94;
    s32 unk98;
} doorElevatorRun_Struct;
typedef struct doorElevatorRun_Struct_Table {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorElevatorRun_Struct_Table;
#define ET ((doorElevatorRun_Struct_Table *)gDoorKindTable)
#define MOVE(i, field, op, fn) arg1[i]->unk30->field op (f64)fn(arg0->unk24->unk30->unk12) * (f64)ET[arg0->unk90].unk8

#undef gDoorKindTable
#undef ET
#undef MOVE
#define doorElevatorRun_Struct doorElevatorRun_Struct__doorElevatorRun_020ee69a
#define doorElevatorRun_Struct_Pos doorElevatorRun_Struct_Pos__doorElevatorRun_020ee69a
#define doorElevatorRun_Struct_Table doorElevatorRun_Struct_Table__doorElevatorRun_020ee69a

typedef struct doorElevatorRun_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorElevatorRun_Struct_Pos;
typedef struct doorElevatorRun_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x10];
    doorElevatorRun_Struct_Pos *unk38;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    u8 unk90, unk91, unk92, unk93;
    f32 unk94;
    s32 unk98;
} doorElevatorRun_Struct;
typedef struct doorElevatorRun_Struct_Table {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorElevatorRun_Struct_Table;
#define ET ((doorElevatorRun_Struct_Table *)gDoorKindTable)
#define MOVE(i, field, op, fn) arg1[i]->unk30->field op (f64)fn(arg0->unk24->unk30->unk12) * (f64)ET[arg0->unk90].unk8

s32 doorElevatorRun(doorElevatorRun_Struct *arg0, obj013Init_Struct_Sub **arg1) {
    u16 sound;
    f32 cur;
    doorElevatorRun_Struct_Table *table;
    s32 state;
    state = arg0->unk93;
    if (state == 1) goto opening;
    if (state == 2) goto waiting;
    if (state == 3) goto closing;
                if (state == 4 && gGameWork[0x434] == 1) {
                    gGameWork[0x434] = 2;
                    arg0->unk93 = 1;
                    arg0->unk94 = 0.0f;
                    arg0->unk98 = arg0->unk74;
                    arg0->unk74 = 0;
                    sound = ET[arg0->unk90].unk12;
                    if (sound != 0) sndPlay(sound);
                }
                goto done;
opening:
    MOVE(0, unk4, +=, mathCosTbl13);
    MOVE(0, unkC, -=, mathSinTbl13);
    MOVE(1, unk4, -=, mathCosTbl13);
    MOVE(1, unkC, +=, mathSinTbl13);
    if (arg0->unk94 >= 6.0f) {
        MOVE(2, unk4, +=, mathCosTbl13);
        MOVE(2, unkC, -=, mathSinTbl13);
        MOVE(3, unk4, -=, mathCosTbl13);
        MOVE(3, unkC, +=, mathSinTbl13);
    }
    table = &ET[arg0->unk90];
    cur = (f64)arg0->unk94 + (f64)table->unk8;
    arg0->unk94 = cur;
    if ((f32)(u32)table->unk6 + 6.0f <= cur) {
        gGameWork[0x434] = 3;
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto done;
waiting:
        if (gGameWork[0x434] == 4) {
            gGameWork[0x434] = 5;
            arg0->unk93 = 3;
            arg0->unk94 = 0.0f;
            arg0->unk74 = arg0->unk98;
            sound = ET[arg0->unk90].unk12;
            if (sound != 0) sndPlay(sound);
        }
        goto done;
closing:
            MOVE(0, unk4, -=, mathCosTbl13);
            MOVE(0, unkC, +=, mathSinTbl13);
            MOVE(1, unk4, +=, mathCosTbl13);
            MOVE(1, unkC, -=, mathSinTbl13);
            table = &ET[arg0->unk90];
            if (arg0->unk94 < (f32)(u32)table->unk6) {
                MOVE(2, unk4, -=, mathCosTbl13);
                MOVE(2, unkC, +=, mathSinTbl13);
                MOVE(3, unk4, +=, mathCosTbl13);
                MOVE(3, unkC, -=, mathSinTbl13);
            }
            table = &ET[arg0->unk90];
            cur = (f64)arg0->unk94 + (f64)table->unk8;
            arg0->unk94 = cur;
            if ((f32)(u32)table->unk6 + 6.0f <= cur) {
                gGameWork[0x434] = 0;
                arg0->unk93 = 4;
                arg0->unk94 = 0.0f;
                arg1[0]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[0]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                arg1[1]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[1]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                arg1[2]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[2]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                arg1[3]->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
                arg1[3]->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
                return 0;
            }
done:
    return 1;
}
#undef ET
#undef MOVE
#undef doorElevatorRun_Struct
#undef doorElevatorRun_Struct_Pos
#undef doorElevatorRun_Struct_Table
#define gDoorKindTable gDoorKindTable__doorElevatorRun
#define ET ((doorElevatorRun_Struct_Table *)gDoorKindTable)
#define MOVE(i, field, op, fn) arg1[i]->unk30->field op (f64)fn(arg0->unk24->unk30->unk12) * (f64)ET[arg0->unk90].unk8
#undef ET
#undef MOVE
#undef gDoorKindTable
#undef obj013Init_Struct_Data
#undef obj013Init_Struct_Pair
#undef obj013Init_Struct_Sub
#undef obj013Init_Struct_Table

#define DTI(i) (*(doorOpenSlide_Struct_Table *)((u8 *)gDoorKindTable + (i) * 20))
#define GD ((doorOpenSlide_Struct_G *)gGameWork)

s32 doorOpenSlideNoPassCamera(doorOpenSlide_Struct *arg0, s32 arg1) {
    f32 t;
    doorOpenSlide_Struct_Table *p;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 == 3) goto c3;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
    p = &DTI(arg0->unk90);
    t = (f64)arg0->unk94 + (f64)p->speed;
    arg0->unk94 = t;
    if (p->limit <= t) {
        if (doorWalkPlayerThrough(GD->unk198, GD->unk1A0) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    goto end;
c2:
    if (func_801C3044() == 0) {
        func_801C2F0C(1, 0);
        if (arg0->unk91 & 1) {
            arg0->unk93 = 3;
            arg0->unk94 = 0.0f;
        } else {
            arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            return 0;
        }
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)D_80182954[arg0->unk90].speed;
    arg0->unk24->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)DTI(arg0->unk90).speed;
    p = &DTI(arg0->unk90);
    t = (f64)arg0->unk94 + (f64)p->speed;
    arg0->unk94 = t;
    if (p->limit <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
end:
    return 1;
}
#undef DTI
#undef GD

#define D_801C3B5C D_801C3B5C__doorOpenLiftWaitEvent
#define obj013Init_Struct_Data obj013Init_Struct_Data__doorOpenLiftWaitEvent
#define obj013Init_Struct_Sub obj013Init_Struct_Sub__doorOpenLiftWaitEvent
#define doorStartPassCamera_Struct_P doorStartPassCamera_Struct_P__doorOpenLiftWaitEvent
typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;
typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;
typedef struct doorStartPassCamera_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartPassCamera_Struct_P;

typedef struct doorOpenLiftWaitEvent_Struct_Table {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[8];
} doorOpenLiftWaitEvent_Struct_Table;
typedef struct doorOpenLiftWaitEvent_Struct_G {
    u8 pad[0x198];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
} doorOpenLiftWaitEvent_Struct_G;
typedef struct doorOpenLiftWaitEvent_Struct {
    u8 pad[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x10];
    struct doorStartPassCamera_Struct_P *unk38;
    u8 pad3C[0x54];
    u8 unk90, unk91, unk92, unk93;
    f32 unk94;
} doorOpenLiftWaitEvent_Struct;
extern s32 D_801C3B5C(void);

s32 doorOpenLiftWaitEvent(doorOpenLiftWaitEvent_Struct *arg0, s32 arg1) {
    obj013Init_Struct_Data *data;
    doorOpenLiftWaitEvent_Struct_Table *entry;
    s32 flag;
    u8 state;
    f32 value;

    state = arg0->unk93;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    return 1;
state1:
    {
        data = arg0->unk24->unk30;
        data->unk8 += (f64)((doorOpenLiftWaitEvent_Struct_Table *)gDoorKindTable)[arg0->unk90].unk8;
        entry = &((doorOpenLiftWaitEvent_Struct_Table *)gDoorKindTable)[arg0->unk90];
        value = (f64)arg0->unk94 + (f64)entry->unk8;
        arg0->unk94 = value;
        if (value >= (f32)(u32)entry->unk6) {
            if (doorWalkPlayerThrough(((doorOpenLiftWaitEvent_Struct_G *)gGameWork)->unk198, ((doorOpenLiftWaitEvent_Struct_G *)gGameWork)->unk1A0)) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
            }
        }
    }
    goto done;
state2:
    {
        flag = 0;
        if (arg0->unk94 == 5.0f) {
            flag = 1;
        }
        arg0->unk94 += 1.0f;
        if (flag) {
            doorStartPassCamera(arg0);
        }
        if (D_801C3B5C() == 4) {
            func_801C2F0C(1, 0);
            if (arg0->unk91 & 1) {
                arg0->unk93 = 3;
                arg0->unk94 = 0.0f;
                goto done;
            }
            arg0->unk24->unk30->unk8 = (f64)(f32)arg0->unk38->unk8 / 10.0;
            return 0;
        }
    }
    goto done;
state3:
    {
        data = arg0->unk24->unk30;
        data->unk8 -= (f64)((doorOpenLiftWaitEvent_Struct_Table *)gDoorKindTable)[arg0->unk90].unk8;
        entry = &((doorOpenLiftWaitEvent_Struct_Table *)gDoorKindTable)[arg0->unk90];
        value = (f64)arg0->unk94 + (f64)entry->unk8;
        arg0->unk94 = value;
        if (value >= (f32)(u32)entry->unk6) {
            arg0->unk24->unk30->unk8 = (f64)(f32)arg0->unk38->unk8 / 10.0;
            return 0;
        }
    }
done:
    return 1;
}
#undef D_801C3B5C
#undef obj013Init_Struct_Data
#undef obj013Init_Struct_Sub
#undef doorStartPassCamera_Struct_P



s32 doorIsPlayerTarget(s32 arg0) {
    return func_801C3B88() == arg0;
}

#define D_80190680 D_80190680__doorWalkPlayerThrough
#define D_801C2F0C D_801C2F0C__doorWalkPlayerThrough
#define func_801C3C3C func_801C3C3C__doorWalkPlayerThrough
extern s32 D_801C2F0C(s32, void *);

typedef struct doorWalkPlayerThrough_Struct_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x14];
    f32 unk44;
} doorWalkPlayerThrough_Struct_Obj;

typedef struct doorWalkPlayerThrough_Struct_G {
    u8 pad0[0xDC];
    doorWalkPlayerThrough_Struct_Obj *unkDC;
} doorWalkPlayerThrough_Struct_G;

typedef struct doorWalkPlayerThrough_Struct_Arg {
    f32 x;
    f32 y;
    f32 z;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} doorWalkPlayerThrough_Struct_Arg;
extern void func_801C3C3C(s32);
extern f32 D_80190680;

#undef D_801C2F0C
#undef func_801C3C3C
#define D_801C2F0C D_801C2F0C__doorWalkPlayerThrough_471de1af
#define doorWalkPlayerThrough_Struct_Arg doorWalkPlayerThrough_Struct_Arg__doorWalkPlayerThrough_471de1af
#define doorWalkPlayerThrough_Struct_G doorWalkPlayerThrough_Struct_G__doorWalkPlayerThrough_471de1af
#define doorWalkPlayerThrough_Struct_Obj doorWalkPlayerThrough_Struct_Obj__doorWalkPlayerThrough_471de1af
#define func_801C3C3C func_801C3C3C__doorWalkPlayerThrough_471de1af
extern s32 D_801C2F0C(s32, void *);

typedef struct doorWalkPlayerThrough_Struct_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x14];
    f32 unk44;
} doorWalkPlayerThrough_Struct_Obj;

typedef struct doorWalkPlayerThrough_Struct_G {
    u8 pad0[0xDC];
    doorWalkPlayerThrough_Struct_Obj *unkDC;
} doorWalkPlayerThrough_Struct_G;

typedef struct doorWalkPlayerThrough_Struct_Arg {
    f32 x;
    f32 y;
    f32 z;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} doorWalkPlayerThrough_Struct_Arg;
extern void func_801C3C3C(s32);
s32 doorWalkPlayerThrough(f32 arg0, f32 arg1) {
    doorWalkPlayerThrough_Struct_Arg s;

    s.x = arg0;
    s.y = arg1;
    s.unkC = 0x1100;
    s.unk10 = 0x0168003F;
    s.unk18 = 0;
    s.unk1A = 0x3C;
    s.z = (0.6f);
    s.unk14 = 1.0f;
    if (D_801C2F0C(2, &s) != 0) {
        func_801C3C3C(0);
        ((doorWalkPlayerThrough_Struct_G *)gGameWork)->unkDC->unk2C &= ~0x40;
        ((doorWalkPlayerThrough_Struct_G *)gGameWork)->unkDC->unk44 = 0.0f;
        return 1;
    }
    return 0;
}
#undef D_801C2F0C
#undef doorWalkPlayerThrough_Struct_Arg
#undef doorWalkPlayerThrough_Struct_G
#undef doorWalkPlayerThrough_Struct_Obj
#undef func_801C3C3C
#define D_801C2F0C D_801C2F0C__doorWalkPlayerThrough
#define func_801C3C3C func_801C3C3C__doorWalkPlayerThrough
#undef D_80190680
#undef D_801C2F0C
#undef func_801C3C3C


typedef struct doorStartFrontCamera_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartFrontCamera_Struct_Pos;

typedef struct doorStartFrontCamera_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x38 - 0x28];
    doorStartFrontCamera_Struct_Pos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
} doorStartFrontCamera_Struct;

typedef struct doorStartFrontCamera_Struct_Table {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0xC - 0x8];
    u16 unkC;
    u8 padE[0x14 - 0xE];
} doorStartFrontCamera_Struct_Table;

typedef struct doorStartFrontCamera_Struct_Mtx {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} doorStartFrontCamera_Struct_Mtx;

typedef struct doorStartFrontCamera_Struct_Obj {
    u8 pad0[0x2C];
    doorStartFrontCamera_Struct_Mtx *unk2C;
} doorStartFrontCamera_Struct_Obj;

typedef struct doorStartFrontCamera_Struct_G {
    u8 pad0[0xE8];
    doorStartFrontCamera_Struct_Obj *unkE8;
    u8 padEC[0x1E8 - 0xEC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad200[0x334 - 0x200];
    f32 unk334;
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    f32 unk344;
    f32 unk348;
    u8 pad34C[0x380 - 0x34C];
    f32 unk380;
    f32 unk384;
    f32 unk388;
} doorStartFrontCamera_Struct_G;

#define GG ((doorStartFrontCamera_Struct_G *)gGameWork)
#define TBL ((doorStartFrontCamera_Struct_Table *)gDoorKindTable)


#undef GG
#undef TBL
#define doorStartFrontCamera_Struct doorStartFrontCamera_Struct__doorStartFrontCamera
#define doorStartFrontCamera_Struct_G doorStartFrontCamera_Struct_G__doorStartFrontCamera
#define doorStartFrontCamera_Struct_Mtx doorStartFrontCamera_Struct_Mtx__doorStartFrontCamera
#define doorStartFrontCamera_Struct_Obj doorStartFrontCamera_Struct_Obj__doorStartFrontCamera
#define doorStartFrontCamera_Struct_Pos doorStartFrontCamera_Struct_Pos__doorStartFrontCamera
#define doorStartFrontCamera_Struct_Table doorStartFrontCamera_Struct_Table__doorStartFrontCamera
#define GG ((doorStartFrontCamera_Struct_G *)gGameWork)
#define TBL ((doorStartFrontCamera_Struct_Table *)gDoorKindTable)

typedef struct doorStartFrontCamera_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartFrontCamera_Struct_Pos;

typedef struct doorStartFrontCamera_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x38 - 0x28];
    doorStartFrontCamera_Struct_Pos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
} doorStartFrontCamera_Struct;

typedef struct doorStartFrontCamera_Struct_Table {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0xC - 0x8];
    u16 unkC;
    u8 padE[0x14 - 0xE];
} doorStartFrontCamera_Struct_Table;

typedef struct doorStartFrontCamera_Struct_Mtx {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} doorStartFrontCamera_Struct_Mtx;

typedef struct doorStartFrontCamera_Struct_Obj {
    u8 pad0[0x2C];
    doorStartFrontCamera_Struct_Mtx *unk2C;
} doorStartFrontCamera_Struct_Obj;

typedef struct doorStartFrontCamera_Struct_G {
    u8 pad0[0xE8];
    doorStartFrontCamera_Struct_Obj *unkE8;
    u8 padEC[0x1E8 - 0xEC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad200[0x334 - 0x200];
    f32 unk334;
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    f32 unk344;
    f32 unk348;
    u8 pad34C[0x380 - 0x34C];
    f32 unk380;
    f32 unk384;
    f32 unk388;
} doorStartFrontCamera_Struct_G;

#define GG ((doorStartFrontCamera_Struct_G *)gGameWork)
#define TBL ((doorStartFrontCamera_Struct_Table *)gDoorKindTable)
void doorStartFrontCamera(arg0)
    doorStartFrontCamera_Struct *arg0;
{
    s32 angle;

    if (arg0->unk92 == 2) {
        GG->unk334 = (f32)arg0->unk38->unk6 / 10.0 -
                     mathSinTbl13(arg0->unk24->unk30->unk12) * ((f32)TBL[arg0->unk90].unk6 * (0.8) + 50.0);
        GG->unk33C = (f32)arg0->unk38->unkA / 10.0 -
                     mathCosTbl13(arg0->unk24->unk30->unk12) * ((f32)TBL[arg0->unk90].unk6 * (0.8) + 50.0);
    } else {
        GG->unk334 = mathSinTbl13(arg0->unk24->unk30->unk12) * ((f32)TBL[arg0->unk90].unk6 * (0.8) + 50.0) +
                     (f32)arg0->unk38->unk6 / 10.0;
        GG->unk33C = mathCosTbl13(arg0->unk24->unk30->unk12) * ((f32)TBL[arg0->unk90].unk6 * (0.8) + 50.0) +
                     (f32)arg0->unk38->unkA / 10.0;
    }
    GG->unk338 = arg0->unk24->unk30->unk8 + 20.0f;
    if (arg0->unk92 == 2) {
        angle = (s16)(arg0->unk24->unk30->unk12 + 0x1000) & 0x1FFF;
    } else {
        angle = arg0->unk24->unk30->unk12;
    }
    GG->unk340 = mathSinTbl13(angle) * ((f32)TBL[arg0->unk90].unkC * 0.5 + (0.01)) +
                 (f32)arg0->unk38->unk6 / 10.0;
    GG->unk344 = (f32)TBL[arg0->unk90].unk6 * (0.2) + 10.0f + (f32)arg0->unk38->unk8 / 10.0;
    GG->unk348 = mathCosTbl13(angle) * ((f32)TBL[arg0->unk90].unkC * 0.5 + (0.01)) +
                 (f32)arg0->unk38->unkA / 10.0;
    if (colLineTest(GG->unk340, GG->unk344, GG->unk348, GG->unk334, GG->unk338, GG->unk33C) != 0) {
        GG->unk334 = GG->unk380;
        GG->unk338 = GG->unk384;
        GG->unk33C = GG->unk388;
    }
    GG->unk1E8 = GG->unkE8->unk2C->unk30;
    GG->unk1EC = GG->unkE8->unk2C->unk34;
    GG->unk1F0 = GG->unkE8->unk2C->unk38;
    GG->unk1F4 = GG->unkE8->unk2C->unk3C;
    GG->unk1F8 = GG->unkE8->unk2C->unk40;
    GG->unk1FC = GG->unkE8->unk2C->unk44;
    gobjCreateChild(arg0, gDoorFrontCamDesc);
}
#undef GG
#undef TBL
#undef doorStartFrontCamera_Struct
#undef doorStartFrontCamera_Struct_G
#undef doorStartFrontCamera_Struct_Mtx
#undef doorStartFrontCamera_Struct_Obj
#undef doorStartFrontCamera_Struct_Pos
#undef doorStartFrontCamera_Struct_Table
#define GG ((doorStartFrontCamera_Struct_G *)gGameWork)
#define TBL ((doorStartFrontCamera_Struct_Table *)gDoorKindTable)


typedef struct doorStartPassCamera_Struct_Cam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} doorStartPassCamera_Struct_Cam;
typedef struct doorStartPassCamera_Struct_E8 {
    u8 pad0[0x2C];
    doorStartPassCamera_Struct_Cam *unk2C;
} doorStartPassCamera_Struct_E8;
typedef struct doorStartPassCamera_Struct_G {
    u8 pad0[0xE8];
    doorStartPassCamera_Struct_E8 *unkE8;
    u8 pad1[0x198 - 0xEC];
    f32 unk198;
    u8 pad2[0x1A0 - 0x19C];
    f32 unk1A0;
    u8 pad3[0x1E8 - 0x1A4];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    f32 unk200;
    u8 pad4[0x328 - 0x204];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
    f32 unk334;
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    f32 unk344;
    f32 unk348;
} doorStartPassCamera_Struct_G;
typedef struct doorStartPassCamera_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartPassCamera_Struct_P;
typedef struct doorStartPassCamera_Struct_A {
    u8 pad0[0x38];
    doorStartPassCamera_Struct_P *unk38;
} doorStartPassCamera_Struct_A;

#define GF ((doorStartPassCamera_Struct_G *)gGameWork)
extern f32 func_8002FC20(f32);
extern u8 gDoorPassCamDesc[];

void doorStartPassCamera(doorStartPassCamera_Struct_A *arg0)
{
  doorStartPassCamera_Struct_Cam *c;
  doorStartPassCamera_Struct_P *p;
  f32 dx;
  f32 dz;
  f32 dy;
  f64 a;
  f64 b;
  f64 a2;
  f64 b2;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk1E8 = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C->unk30;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk1EC = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C->unk34;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk1F0 = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C->unk38;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk1F4 = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C->unk3C;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk1F8 = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C->unk40;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk1FC = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C->unk44;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk334 = ((doorStartPassCamera_Struct_G *) gGameWork)->unk328;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk338 = ((doorStartPassCamera_Struct_G *) gGameWork)->unk32C;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk33C = ((doorStartPassCamera_Struct_G *) gGameWork)->unk330;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk340 = ((doorStartPassCamera_Struct_G *) gGameWork)->unk198;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk344 = (((f64) ((f32) arg0->unk38->unk8)) / 10.0) + 15.0;
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk348 = ((doorStartPassCamera_Struct_G *) gGameWork)->unk1A0;
  c = ((doorStartPassCamera_Struct_G *) gGameWork)->unkE8->unk2C;
  p = arg0->unk38;
  a = c->unk30;
  b = ((f64) ((f32) p->unk6)) / 10.0;
  if (a < b)
  {
    dx = -(a - b);
  }
  else
  {
    b2 = b;
    dx = a - b2;
  }
  a2 = c->unk34;
  b2 = ((f64) ((f32) p->unk8)) / 10.0;
  if (b2 > a2)
  {
    dy = -(a2 - b2);
  }
  else
  {
    dy = a2 - b2;
  }
  a = c->unk38;
  b = ((f64) ((f32) p->unkA)) / 10.0;
  if (a < b)
  {
    dz = -(a - b);
  }
  else
  {
    dz = a - b;
  }
  ((doorStartPassCamera_Struct_G *) gGameWork)->unk200 = func_8002FC20(((dx * dx) + (dy * dy)) + (dz * dz)) / 12.0;
  gobjCreateChild(arg0, gDoorPassCamDesc);
}
#undef GF

#define D_801904A0 D_801904A0__doorPlaceArrivingPlayer
#define D_801906C0 D_801906C0__doorPlaceArrivingPlayer
#define D_801906C8 D_801906C8__doorPlaceArrivingPlayer
#define camera_changeEX camera_changeEX__doorPlaceArrivingPlayer
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct doorPlaceArrivingPlayer_Struct_G {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad34[0x198 - 0x34];
    f32 unk198, unk19C, unk1A0;
    u8 pad1A4[0x328 - 0x1A4];
    f32 unk328, unk32C, unk330;
    u8 pad334[0x3A7 - 0x334];
    u8 unk3A7;
    f32 unk3A8, unk3AC, unk3B0, unk3B4;
} doorPlaceArrivingPlayer_Struct_G;
extern const u8 D_801904A0[];
extern f64 D_801906C0;
extern f64 D_801906C8;
#define FBG ((doorPlaceArrivingPlayer_Struct_G *)gGameWork)
#define FBT(i) (*(u16 *)&D_80182950[i].pad[6])

void doorPlaceArrivingPlayer(doorStartFrontCamera_Struct *arg0, s32 arg1) {
    u16 angle;
    f32 distance;

    if (D_80182950[arg0->unk90].unk0 == 0) {
        distance = 10.0f;
    } else {
        distance = 25.0f;
    }
    if (FBG->unk3A7 == 1 || FBG->unk3A7 == 2) {
        if (FBG->unk3A7 == 1) {
            angle = (s16)(arg0->unk24->unk30->unk12 + 0x1000) & 0x1FFF & 0xFFFF;
        } else {
            angle = arg0->unk24->unk30->unk12;
        }
        FBG->unk198 = mathSinTbl13((s16)angle) * distance + arg0->unk24->unk30->unk4;
        FBG->unk1A0 = mathCosTbl13((s16)angle) * distance + arg0->unk24->unk30->unkC;
        FBG->unk19C = arg0->unk24->unk30->unk8;
        FBG->unk32 = angle;
        FBG->unk328 = (f64)mathSinTbl13((s16)angle) * ((f64)(f32)FBT(arg0->unk90) * 0.5 + 5.0 + (0.01)) + (f64)(f32)arg0->unk38->unk6 / 10.0;
        FBG->unk32C = (f64)(f32)arg0->unk38->unk8 / 10.0 + 15.0;
        FBG->unk330 = (f64)mathCosTbl13((s16)angle) * ((f64)(f32)FBT(arg0->unk90) * 0.5 + 5.0 + (0.01)) + (f64)(f32)arg0->unk38->unkA / 10.0;
        camera_changeEX(D_801904A0, 0x85A, (s32)arg0, 2, 1, 0.0f, FBG->unk328, FBG->unk32C, FBG->unk330, 0.0f, FBG->unk198, FBG->unk19C + 18.0f, FBG->unk1A0, 0.0f, 35.0f, -1, -1);
    }
    FBG->unk3A8 = arg0->unk24->unk30->unk4;
    FBG->unk3AC = arg0->unk24->unk30->unk8;
    FBG->unk3B0 = arg0->unk24->unk30->unkC;
    FBG->unk3B4 = arg0->unk24->unk30->unk12;
}
#undef FBG
#undef FBT
#undef D_801904A0
#undef D_801906C0
#undef D_801906C8
#undef camera_changeEX



void doorFrontCamInit(s32 arg0, s32 arg1) {
    gDoorCameraBusy = 1;
    gobjSetMidProc(arg0, (void *) doorFrontCamMain);
}

#ifndef GG
#endif

extern const u8 D_801904E8[];
extern f64 D_801906D0;
extern f64 D_801906D8;
extern f64 D_801906E0;
extern void gobjDestroy(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct doorFrontCamMain_Struct {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad200[0x2AC - 0x200];
    u8 unk2AC;
    u8 pad2AD[0x334 - 0x2AD];
    f32 unk334;
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    f32 unk344;
    f32 unk348;
} doorFrontCamMain_Struct;

#define S ((doorFrontCamMain_Struct *)gGameWork)

#undef GG
#undef S
#define mathSinTbl13 mathSinTbl13__doorFrontCamMain
#define mathCosTbl13 mathCosTbl13__doorFrontCamMain
#define doorFrontCamMain_Struct doorFrontCamMain_Struct__doorFrontCamMain
#ifndef GG
float mathSinTbl13(short);
float mathCosTbl13(short);
#endif
#define GG ((doorStartFrontCamera_Struct_G *)gGameWork)
#define S ((doorFrontCamMain_Struct *)gGameWork)


typedef struct doorFrontCamMain_Struct {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad200[0x2AC - 0x200];
    u8 unk2AC;
    u8 pad2AD[0x334 - 0x2AD];
    f32 unk334;
    f32 unk338;
    f32 unk33C;
    f32 unk340;
    f32 unk344;
    f32 unk348;
} doorFrontCamMain_Struct;

#define S ((doorFrontCamMain_Struct *)gGameWork)

void doorFrontCamMain(s32 arg0, s32 arg1) {
    f32 x;
    f32 a;
    f32 b;
    f32 c;
    f32 r;
    f32 r2;
    f32 r3;

    x = S->unk1E8;
    a = S->unk1EC;
    b = S->unk1F0;
    S->unk1E8 = x + (S->unk334 - x) * (0.3);
    S->unk1EC = a + (S->unk338 - a) * (0.4);
    S->unk1F0 = b + (S->unk33C - b) * (0.3);
    S->unk1F4 = S->unk1F4 + (S->unk340 - S->unk1F4) * 0.5;
    S->unk1F8 = S->unk1F8 + (S->unk344 - S->unk1F8) * 0.5;
    c = S->unk1FC;
    S->unk1FC = c + (S->unk348 - c) * 0.5;
    camera_changeEX(D_801904E8, 0x88B, arg0, 0, 1, 0.0f, S->unk1E8, S->unk1EC, S->unk1F0, 0.0f, S->unk1F4, S->unk1F8, S->unk1FC, 0.0f, 35.0f, -1, -1);
    x = S->unk1E8;
    if (x < S->unk334) {
        r = -(x - S->unk334);
    } else {
        r = x - S->unk334;
    }
    if ((s32)r == 0) {
        a = S->unk1EC;
        if (a < S->unk338) {
            r2 = -(a - S->unk338);
        } else {
            r2 = a - S->unk338;
        }
        if ((s32)r2 == 0) {
            b = S->unk1F0;
            if (b < S->unk33C) {
                r3 = -(b - S->unk33C);
            } else {
                r3 = b - S->unk33C;
            }
            if ((s32)r3 == 0) {
                S->unk2AC = 1;
                gDoorCameraBusy = 0;
                gobjDestroy(arg0);
            }
        }
    }
}
#undef GG
#undef S
#undef mathSinTbl13
#undef mathCosTbl13
#undef doorFrontCamMain_Struct
#define GG ((doorStartFrontCamera_Struct_G *)gGameWork)
#define S ((doorFrontCamMain_Struct *)gGameWork)
#undef S



void doorPassCamInit(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, doorPassCamMain);
}

#define D_8011AAF4 D_8011AAF4__doorPassCamMain
#define D_80190548 D_80190548__doorPassCamMain
#define D_80190580 D_80190580__doorPassCamMain
#define GF ((doorStartPassCamera_Struct_G *)gGameWork)
#define S ((doorFrontCamMain_Struct *)gGameWork)

extern const u8 D_80190548[];
extern const u8 D_80190580[];
extern s32 D_8011AAF4(u8 *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void doorPassCamMain(s32 arg0, s32 arg1) {
    if (D_8011AAF4(D_80190548, 0x8AF, arg0, 0, 2,
        GF->unk200, GF->unk334, GF->unk338, GF->unk33C,
        GF->unk200, GF->unk340, GF->unk344, GF->unk348,
        0.0f, 35.0f, -1, -1) == 0) {
        GF->unk1E8 = GF->unk334;
        GF->unk1EC = GF->unk338;
        GF->unk1F0 = GF->unk33C;
        camera_changeEX(D_80190580, 0x8B8, arg0, 2, 1,
            0.0f, GF->unk334, GF->unk338, GF->unk33C,
            0.0f, GF->unk340, GF->unk344, GF->unk348,
            0.0f, 35.0f, -1, -1);
        S->unk2AC = 1;
        gobjDestroy(arg0);
    }
}
#undef GF
#undef S
#undef D_8011AAF4
#undef D_80190548
#undef D_80190580


struct doorSetKind_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad2[2];
    u8 unk93;
    f32 unk94;
};

void doorSetKind(struct doorSetKind_Struct *arg0, u8 arg1) {

    arg0->unk90 = arg1;
    arg0->unk93 = 0;
    arg0->unk94 = 0.0f;
}

#ifndef GG
#endif

typedef struct doorFindNearest_Struct_P {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} doorFindNearest_Struct_P;
typedef struct doorFindNearest_Struct_O {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x38 - 0x28];
    doorFindNearest_Struct_P *unk38;
} doorFindNearest_Struct_O;
typedef struct doorFindNearest_Struct_R {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s16 unkE;
} doorFindNearest_Struct_R;
extern f32 D_801906E8;

#define gGameWork gGameWork__doorFindNearest
#define func_8002FC20 func_8002FC20__doorFindNearest


struct doorFindNearest_Struct_Location {
    unsigned char pad[4];
    float x, y, z;
};
struct doorFindNearest_Struct_Transform {
    unsigned char pad[0x30];
    struct doorFindNearest_Struct_Location *location;
};
struct doorFindNearest_Struct_Point {
    unsigned char pad[6];
    short x, y, z, angle;
};
struct doorFindNearest_Struct_Object {
    unsigned char pad[0x24];
    struct doorFindNearest_Struct_Transform *transform;
    unsigned char pad28[0x10];
    struct doorFindNearest_Struct_Point *point;
};
struct doorFindNearest_Struct_Scene {
    unsigned char pad[0x3B8];
    unsigned short count;
    unsigned char pad3BA[2];
    struct doorFindNearest_Struct_Object *objects[30];
};
struct doorFindNearest_Struct_Result {
    float x, y, z;
    short angle, index;
};
extern unsigned char gGameWork[];
extern float func_8002FC20(float);

int doorFindNearest(float x, float y, float z, struct doorFindNearest_Struct_Result *result) {
    float best;
    float bestX, bestY, bestZ, bestAngle;
    float dx, dz, distance;
    int found, bestIndex, i;
    struct doorFindNearest_Struct_Object *object;
    struct doorFindNearest_Struct_Location *loc;
    struct doorFindNearest_Struct_Point *point;

    found = 0;
    best = 1000000000.0f;
    bestIndex = 0;
    for (i = 0; i < ((struct doorFindNearest_Struct_Scene *)gGameWork)->count; i++) {
        object = ((struct doorFindNearest_Struct_Scene *)gGameWork)->objects[i];
        loc = object->transform->location;
        dx = x < loc->x ? -(x - loc->x) : x - loc->x;
        dz = z < loc->z ? -(z - loc->z) : z - loc->z;
        distance = func_8002FC20(dx * dx + dz * dz);
        if (distance <= 30.0f && distance < best) {
            point = object->point;
            if ((float)point->y / 10.0 <= y && y <= (float)point->y / 10.0 + 18.0) {
                bestX = (float)point->x / 10.0;
                best = distance;
                bestIndex = i;
                bestY = (float)point->y / 10.0;
                found = 1;
                bestZ = (float)point->z / 10.0;
                bestAngle = point->angle;
            }
        }
    }
    if (found) {
        result->x = bestX;
        result->y = bestY;
        result->z = bestZ;
        result->angle = (short)(int)bestAngle;
        result->index = bestIndex;
    }
    return found;
}
#undef gGameWork
#undef func_8002FC20



s32 doorIsPassing(void) {

    return (D_801BC025 & 1) ? 1 : 0;
}


struct doorGetByIndex_Struct {
    u8 pad[0x3B8];
    u16 unk3B8;
    s32 unk3BC[1];
};


#define gGameWork gGameWork__doorGetByIndex
#define doorGetByIndex_Struct doorGetByIndex_Struct__doorGetByIndex

struct doorGetByIndex_Struct {
    u8 pad[0x3B8];
    u16 unk3B8;
    s32 unk3BC[1];
};

extern struct doorGetByIndex_Struct gGameWork;

s32 doorGetByIndex(arg0)
    u16 arg0;
{
    struct doorGetByIndex_Struct *ptr;

    ptr = &gGameWork;
    if (arg0 < ptr->unk3B8) {
        return ptr->unk3BC[arg0];
    }
    return 0;
}
#undef gGameWork
#undef doorGetByIndex_Struct



s32 doorGetPassingIndex(void) {
    if (doorIsPassing() != 0) {
        return D_801BBDA0;
    }
    return -1;
}


struct doorGetPassingSide_Struct {
    u8 pad[0x92];
    u8 unk92;
};

s32 doorGetPassingSide(void) {
    struct doorGetPassingSide_Struct *obj;

    if (doorIsPassing() != 0) {
        obj = (struct doorGetPassingSide_Struct *)doorGetByIndex(doorGetPassingIndex() & 0xFFFF);
        if (obj->unk92 == 1) {
            return 1;
        }
        if (obj->unk92 == 2) {
            return 2;
        }
    }
    return 0;
}



typedef struct doorGetSideLevel_Temp_v0 {
    u8 pad0[0xA0];
    u16 unkA0;
    u16 unkA2;
} doorGetSideLevel_Temp_v0;
s32 doorGetSideLevel(u16 arg0, u16 arg1) {
    doorGetSideLevel_Temp_v0 *temp_v0;

    arg0 &= 0xFFFF;
    if (arg0 < (s32) D_801BBFA8) {
        temp_v0 = (void *) doorGetByIndex(arg0);
        if (arg1 == 1) {
            return temp_v0->unkA0;
        }
        if (arg1 == 2) {
            return temp_v0->unkA2;
        }
        goto block_5;
    }
block_5:
    return 0xFFFF0000U;
}



void doorCodePrompt(s32 arg0, s32 arg1) {
    doorStartFrontCamera();
    msgStart(gMsgEnterCodeKey);
    doorGetCodeKeyLevel();
    gobjSetMidProc(arg0, doorCodeWaitPrompt);
}



void doorCodeWaitPrompt(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        if (doorGetCodeKeyLevel() == 0) {
            gobjSetMidProc(arg0, doorCodeStepBack);
            return;
        }
        gobjSetMidProc(arg0, doorCodeWalkToDoor);
    }
}

#undef TBL
#define D_801906EC D_801906EC__doorCodeWalkToDoor
#define obj013Init_Struct_Data obj013Init_Struct_Data__doorCodeWalkToDoor
#define obj013Init_Struct_Sub obj013Init_Struct_Sub__doorCodeWalkToDoor
#define doorStartFrontCamera_Struct doorStartFrontCamera_Struct__doorCodeWalkToDoor
#define doorStartFrontCamera_Struct_Pos doorStartFrontCamera_Struct_Pos__doorCodeWalkToDoor
#define doorStartFrontCamera_Struct_Table doorStartFrontCamera_Struct_Table__doorCodeWalkToDoor
#define doorCodeWaitArrive doorCodeWaitArrive__doorCodeWalkToDoor
typedef struct doorStartFrontCamera_Struct_Table {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0xC - 0x8];
    u16 unkC;
    u8 padE[0x14 - 0xE];
} doorStartFrontCamera_Struct_Table;
#define TBL ((doorStartFrontCamera_Struct_Table *)gDoorKindTable)
typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;
typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;
typedef struct doorStartFrontCamera_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartFrontCamera_Struct_Pos;
typedef struct doorStartFrontCamera_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x38 - 0x28];
    doorStartFrontCamera_Struct_Pos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
} doorStartFrontCamera_Struct;
extern void doorCodeWaitArrive(s32 arg0, s32 arg1);

typedef struct doorCodeWalkToDoor_Struct_Local {
    f32 x;
    f32 z;
    f32 y;
    s16 kind;
    s32 flags;
    f32 scale;
    s16 a;
    s16 b;
} doorCodeWalkToDoor_Struct_Local;
extern f32 D_801906EC;

#undef D_801906EC
#undef obj013Init_Struct_Data
#undef obj013Init_Struct_Sub
#undef doorStartFrontCamera_Struct
#undef doorStartFrontCamera_Struct_Pos
#undef doorStartFrontCamera_Struct_Table
#undef doorCodeWaitArrive
#define gDoorKindTable gDoorKindTable__doorCodeWalkToDoor_0565bea3
#define mathSinTbl13 mathSinTbl13__doorCodeWalkToDoor_0565bea3
#define mathCosTbl13 mathCosTbl13__doorCodeWalkToDoor_0565bea3
#define obj013Init_Struct_Data obj013Init_Struct_Data__doorCodeWalkToDoor_0565bea3
#define obj013Init_Struct_Pair obj013Init_Struct_Pair__doorCodeWalkToDoor_0565bea3
#define obj013Init_Struct_Sub obj013Init_Struct_Sub__doorCodeWalkToDoor_0565bea3
#define obj013Init_Struct_Table obj013Init_Struct_Table__doorCodeWalkToDoor_0565bea3
#define doorStartFrontCamera_Struct doorStartFrontCamera_Struct__doorCodeWalkToDoor_0565bea3
#define doorStartFrontCamera_Struct_Pos doorStartFrontCamera_Struct_Pos__doorCodeWalkToDoor_0565bea3
#define doorStartFrontCamera_Struct_Table doorStartFrontCamera_Struct_Table__doorCodeWalkToDoor_0565bea3
#define doorCodeWalkToDoor_Struct_Local doorCodeWalkToDoor_Struct_Local__doorCodeWalkToDoor_0565bea3
#define doorCodeWaitArrive doorCodeWaitArrive__doorCodeWalkToDoor_0565bea3
typedef struct obj013Init_Struct_Pair {
    s16 unk0;
    u16 unk2;
} obj013Init_Struct_Pair;
typedef struct obj013Init_Struct_Table {
    obj013Init_Struct_Pair *unk0;
    u16 unk4;
    u8 pad6[0xE - 0x6];
    u16 unkE;
    u16 unk10;
    u8 pad12[2];
} obj013Init_Struct_Table;
extern obj013Init_Struct_Table gDoorKindTable[];
float mathSinTbl13(short);
float mathCosTbl13(short);
typedef struct obj013Init_Struct_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj013Init_Struct_Data;
typedef struct obj013Init_Struct_Sub {
    u8 pad0[0x30];
    obj013Init_Struct_Data *unk30;
} obj013Init_Struct_Sub;
typedef struct doorStartFrontCamera_Struct_Pos {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} doorStartFrontCamera_Struct_Pos;
typedef struct doorStartFrontCamera_Struct {
    u8 pad0[0x24];
    obj013Init_Struct_Sub *unk24;
    u8 pad28[0x38 - 0x28];
    doorStartFrontCamera_Struct_Pos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
} doorStartFrontCamera_Struct;
typedef struct doorStartFrontCamera_Struct_Table {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0xC - 0x8];
    u16 unkC;
    u8 padE[0x14 - 0xE];
} doorStartFrontCamera_Struct_Table;
void doorCodeWaitArrive(s32 arg0, s32 arg1);


typedef struct doorCodeWalkToDoor_Struct_Local {
    f32 x;
    f32 z;
    f32 y;
    s16 kind;
    s32 flags;
    f32 scale;
    s16 a;
    s16 b;
    s32 unk1C;
} doorCodeWalkToDoor_Struct_Local;

void doorCodeWalkToDoor(doorStartFrontCamera_Struct *arg0, s32 arg1) {
    doorCodeWalkToDoor_Struct_Local sp28;
    s16 angle;

    if (msgIsDone() != 0) {
        if (arg0->unk92 == 1) {
            angle = arg0->unk24->unk30->unk12;
        } else {
            angle = (s16)(arg0->unk24->unk30->unk12 + 0x1000) & 0x1FFF;
        }
        sp28.x = mathSinTbl13(angle) * ((f32)((doorStartFrontCamera_Struct_Table *)gDoorKindTable)[arg0->unk90].unkC * 0.5 + 2.5) + arg0->unk24->unk30->unk4;
        sp28.z = mathCosTbl13(angle) * ((f32)((doorStartFrontCamera_Struct_Table *)gDoorKindTable)[arg0->unk90].unkC * 0.5 + 2.5) + arg0->unk24->unk30->unkC;
        sp28.kind = 0x1100;
        sp28.flags = 0x01680003;
        sp28.a = 0;
        sp28.b = 0x5A;
        sp28.y = 0.200000003f;
        sp28.scale = 1.0f;
        func_801C2F0C(2, &sp28);
        gobjSetMidProc(arg0, doorCodeWaitArrive);
    }
}
#undef gDoorKindTable
#undef mathSinTbl13
#undef mathCosTbl13
#undef obj013Init_Struct_Data
#undef obj013Init_Struct_Pair
#undef obj013Init_Struct_Sub
#undef obj013Init_Struct_Table
#undef doorStartFrontCamera_Struct
#undef doorStartFrontCamera_Struct_Pos
#undef doorStartFrontCamera_Struct_Table
#undef doorCodeWalkToDoor_Struct_Local
#undef doorCodeWaitArrive
#define D_801906EC D_801906EC__doorCodeWalkToDoor
#define obj013Init_Struct_Data obj013Init_Struct_Data__doorCodeWalkToDoor
#define obj013Init_Struct_Sub obj013Init_Struct_Sub__doorCodeWalkToDoor
#define doorStartFrontCamera_Struct doorStartFrontCamera_Struct__doorCodeWalkToDoor
#define doorStartFrontCamera_Struct_Pos doorStartFrontCamera_Struct_Pos__doorCodeWalkToDoor
#define doorStartFrontCamera_Struct_Table doorStartFrontCamera_Struct_Table__doorCodeWalkToDoor
#define doorCodeWaitArrive doorCodeWaitArrive__doorCodeWalkToDoor
#undef TBL
#undef D_801906EC
#undef obj013Init_Struct_Data
#undef obj013Init_Struct_Sub
#undef doorStartFrontCamera_Struct
#undef doorStartFrontCamera_Struct_Pos
#undef doorStartFrontCamera_Struct_Table
#undef doorCodeWaitArrive
#define TBL ((doorStartFrontCamera_Struct_Table *)gDoorKindTable)


struct doorCodeWaitArrive_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
};

extern void func_801C2F0C(s32 arg0, struct doorCodeWaitArrive_Struct *arg1);

#define gobjSetMidProc gobjSetMidProc__doorCodeWaitArrive
#define doorCodeWaitArrive_Struct doorCodeWaitArrive_Struct__doorCodeWaitArrive
#define doorCodeTurnToDoor doorCodeTurnToDoor__doorCodeWaitArrive
#define func_801C2F0C func_801C2F0C__doorCodeWaitArrive


struct doorCodeWaitArrive_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
    s32 unk10[4];
};
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void func_801C2F0C(s32 arg0, struct doorCodeWaitArrive_Struct *arg1);
extern void doorCodeTurnToDoor();

void doorCodeWaitArrive(s32 arg0, s32 arg1) {
    struct doorCodeWaitArrive_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0;
        sp18.b = 0x0168002D;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(3, &sp18);
        gobjSetMidProc(arg0, &doorCodeTurnToDoor);
    }
}
#undef gobjSetMidProc
#undef doorCodeWaitArrive_Struct
#undef doorCodeTurnToDoor
#undef func_801C2F0C


struct doorCodeTurnToDoor_Struct {
    u8 pad0[0x24];
    struct doorCodeTurnToDoor_StructC *unk24;
    u8 pad1[0x92 - 0x28];
    u8 unk92;
};

struct doorCodeTurnToDoor_StructA {
    u8 pad0[0x2C];
    struct doorCodeTurnToDoor_StructB *unk2C;
};

struct doorCodeTurnToDoor_StructB {
    u8 pad0[0x12];
    s16 unk12;
};

struct doorCodeTurnToDoor_StructC {
    u8 pad0[0x30];
    struct doorCodeTurnToDoor_StructB *unk30;
};

struct doorCodeTurnToDoor_StructLocal {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    u8 pad1[0x14];
};


void doorCodeTurnToDoor(struct doorCodeTurnToDoor_Struct *arg0, s32 arg1) {
    struct doorCodeTurnToDoor_StructLocal sp20;
    s16 var_a1;

    if (arg0->unk92 == 1) {
        var_a1 = (s16) (arg0->unk24->unk30->unk12 + 0x1000) & 0x1FFF;
    } else {
        var_a1 = arg0->unk24->unk30->unk12;
    }
    ((struct doorCodeTurnToDoor_StructA *) D_801BBCD0)->unk2C->unk12 = mathAngleLerp(((struct doorCodeTurnToDoor_StructA *) D_801BBCD0)->unk2C->unk12, var_a1, 0.1f, arg0);
    if (func_801C3044() == 0) {
        sp20.a = 0x1000;
        sp20.b = 0x0168002D;
        sp20.c = 3.0f;
        func_801C2F0C(4, (struct doorCodeWaitArrive_Struct *) &sp20);
        gobjSetMidProc((s32) arg0, doorCodeCheckKey);
    }
}

#define doorCodeShowExpired doorCodeShowExpired__doorCodeCheckKey
extern void doorCodeShowExpired(s32 arg0, s32 arg1);
#ifndef GG
#endif

extern void func_801C3B5C();
extern s32 D_8012FFC0();

void doorCodeCheckKey(obj013Init_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        sndPlay(0x3DE);
        if (D_8012FFC0() >= (s32)arg0->unkA6) {
            func_801C3B5C();
            gobjSetMidProc(arg0, doorRequestRoomLoad);
            return;
        }
        gobjSetMidProc(arg0, doorCodeShowExpired);
    }
}
#undef doorCodeShowExpired



void doorCodeShowExpired(s32 arg0, s32 arg1) {
    sndPlay(0x3DD);
    msgStart(gMsgCodeExpired);
    gobjSetMidProc(arg0, doorCodeWaitExpired);
}



void doorCodeWaitExpired(u64 arg0) {
    if (msgIsDone(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &doorCodeStepBack);
    }
}


typedef struct doorCodeStepBack_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} doorCodeStepBack_StructB;

typedef struct doorCodeStepBack_StructA {
    u8 pad0[0x2C];
    doorCodeStepBack_StructB *unk2C;
} doorCodeStepBack_StructA;

typedef struct doorCodeStepBack_StructC {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x4];
} doorCodeStepBack_StructC;


#define doorCodeWaitArrive_Struct doorCodeWaitArrive_Struct__doorCodeStepBack
#define doorCodeStepBack_StructA doorCodeStepBack_StructA__doorCodeStepBack
#define doorCodeStepBack_StructB doorCodeStepBack_StructB__doorCodeStepBack
#define doorCodeStepBack_StructC doorCodeStepBack_StructC__doorCodeStepBack
#define doorCodeEnd doorCodeEnd__doorCodeStepBack
struct doorCodeWaitArrive_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
};

typedef struct doorCodeStepBack_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} doorCodeStepBack_StructB;

typedef struct doorCodeStepBack_StructA {
    u8 pad0[0x2C];
    doorCodeStepBack_StructB *unk2C;
} doorCodeStepBack_StructA;

typedef struct doorCodeStepBack_StructC {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x4];
} doorCodeStepBack_StructC;

extern void doorCodeEnd();

void doorCodeStepBack(s32 arg0, s32 arg1) {
    doorCodeStepBack_StructC sp20;

    sp20.unk0 = ((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unk4 - (mathSinTbl13(((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unk12) * 8.0f);
    sp20.unk4 = ((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unkC - (mathCosTbl13(((doorCodeStepBack_StructA *)D_801BBCD0)->unk2C->unk12) * 8.0f);
    sp20.unkC = 0x1102;
    sp20.unk10 = 0x01680003;
    sp20.unk18 = 0x1000;
    sp20.unk1A = 0x5A;
    sp20.unk8 = (0.2f);
    sp20.unk14 = 1.0f;
    func_801C2F0C(2, (struct doorCodeWaitArrive_Struct *)&sp20);
    gobjSetMidProc(arg0, (void *)doorCodeEnd);
}
#undef doorCodeWaitArrive_Struct
#undef doorCodeStepBack_StructA
#undef doorCodeStepBack_StructB
#undef doorCodeStepBack_StructC
#undef doorCodeEnd

#define mathSinTbl13 mathSinTbl13__doorCodeEnd
#define mathCosTbl13 mathCosTbl13__doorCodeEnd
#define camera_changeEX camera_changeEX__doorCodeEnd
#ifndef GG
float mathSinTbl13(short);
float mathCosTbl13(short);
#endif

extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80190634[];
extern s32 D_801C2F0C(s32, void *);
extern doorStartFrontCamera_Struct_Obj *D_801BBCD8;

void doorCodeEnd(s32 arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        D_801C2F0C(1, NULL);
        camera_changeEX(D_80190634, 0xA20, arg0, 2, 1, 0.0f,
                     D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f,
                     D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f,
                     35.0f, -1, -1);
        gGameWork[0x435] &= 0xFFFE;
        gobjSetMidProc(arg0, doorIdle);
    }
}
#undef mathSinTbl13
#undef mathCosTbl13
#undef camera_changeEX



/* Readonly diagnostics, formerly D_80190270.s. */
const u8 D_80190270[0x58] =
    "\310\342\245\273\245\303\245\310  \274\357\316\340 : %d  \264\311\315\375\310\326\271\346 : %d\n\000"
    "\310\342\305\366\244\277\244\352\310\257\300\270 : GOBJ Address : %x  \264\311\315\375\310\326\271\346 : %d\n\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8014C2B0. */
const u8 D_801902C8[0x1D8] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/ground/door.c\000"
    "\310\342\245\327\245\355\245\273\245\271\300\332\244\352\302\330\244\250\n\000"
    "\245\271\245\310\245\351\245\257\245\310\244\342\244\267\244\257\244\317\245\307\245\271\245\310\245\351\245\257\245\310\303\346\244\312\244\316\244\307\310\342\304\314\262\341\244\313\244\350\244\353\312\254\263\344\305\276\301\367\244\362\274\302\271\324\244\267\244\336\244\273\244\363\n\000\000\000"
    "\310\342\304\314\262\341\244\313\244\350\244\353\312\254\263\344\305\276\301\367\263\253\273\317\n\000\000\000"
    "\311\275\302\246 LEVEL %xh\n\000"
    "\316\242\302\246 LEVEL %xh\n\000"
    "\311\275\302\246 LEVEL %xh\n\000"
    "\316\242\302\246 LEVEL %xh\n\000"
    "\n\245\271\245\306\241\274\245\270\300\332\302\330\315\327\265\341\310\257\271\324\n\n\000"
    "\310\342\304\314\262\341\273\376\245\307\245\271\245\310\245\351\245\257\245\301\245\343\265\257\306\260\n\000"
    "\245\271\245\310\245\351\245\257\245\310\244\342\244\267\244\257\244\317\245\307\245\271\245\310\245\351\245\257\245\310\303\346\244\312\244\316\244\307\310\342\304\314\262\341\273\376\245\307\245\271\245\310\245\351\245\257\245\301\245\343\244\362\274\302\271\324\244\267\244\336\244\273\244\363\n\000"
    "\310\342\245\307\245\271\245\310\245\351\245\257\245\310  \274\357\316\340 : %d  \264\311\315\375\310\326\271\346 : %d\n\000\000\000"
    "\245\250\245\354\245\331\241\274\245\277\241\274\245\311\245\242\243\317\243\320\243\305\243\316\n\000\000\000"
    "\245\250\245\354\245\331\241\274\245\277\241\274\245\311\245\242\243\303\243\314\243\317\243\323\243\305\n";

/* Readonly diagnostics, formerly frozen rodata_8014C2B0. */
const u8 D_801904A0[0x48] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/ground/door.c\000"
    "\310\342\301\260\245\253\245\341\245\351\274\302\271\324\n";

/* Readonly diagnostics, formerly frozen rodata_8014C2B0. */
const u8 D_801904E8[0x60] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/ground/door.c\000"
    "\310\342\301\260\245\253\245\341\245\351\275\252\316\273\n\000"
    "\310\342\304\314\244\352\310\264\244\261\245\253\245\341\245\351\274\302\271\324\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_8014C2B0. */
const u8 D_80190548[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/ground/door.c";

/* Readonly diagnostics, formerly frozen rodata_8014C2B0. */
const u8 D_80190580[0xB4] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/ground/door.c\000"
    "\310\342\304\314\244\352\310\264\244\261\245\253\245\341\245\351\275\252\316\273\n\000\000\000"
    "\310\342\244\316\274\357\316\340\244\362\312\321\271\271\244\267\244\336\244\271 \310\342\310\326\271\346 : %d\n\000\000\000"
    "\310\342\244\316\245\263\241\274\245\311\245\354\245\331\245\353       : %d\n\000\000\000\000"
    "\270\275\272\337\244\316\245\263\241\274\245\311\245\255\241\274\245\354\245\331\245\353 : %d\n\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8014C2B0. */
const u8 D_80190634[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/ground/door.c\000"
    "\000\000\000";

/* Readonly objects, formerly frozen rodata_8014C2B0. */
static const f64 D_80190670__rodata[] = { 0.01 };
static const f64 D_80190678__rodata[] = { 0.01 };
/* hh-owned-pool doorWalkPlayerThrough 80190680 80190684 */
/* hh-owned-pool doorStartFrontCamera 80190688 801906C0 */
/* hh-owned-pool doorPlaceArrivingPlayer 801906C0 801906D0 */
/* hh-owned-pool doorFrontCamMain 801906D0 801906E8 */
/* hh-owned-pool doorFindNearest 801906E8 801906EC */
/* hh-owned-pool doorCodeWalkToDoor 801906EC 801906F0 */
/* hh-owned-pool doorCodeStepBack 801906F0 801906F4 */
