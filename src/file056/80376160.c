#include "common.h"
/* Readonly diagnostics, formerly D_80389100.s. */
const u8 D_80389100[0xC] =
    "save_point3";


extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 D_80089354;
extern s16 D_801BBD84;
extern s32 *effectFindKind(u8);
extern s32 D_8014B4A0(u16, f32 *);
extern s32 resSegToAddr(u16, s32);
extern void gobjDestroy(void *);
extern s32 motionPlay();
extern s32 msgIsDone();
extern s32 fileLoadThrottled(void *, s32, s32);
extern s32 objIsPlayerNear(void *, f32);
extern s32 objTurnToAngle(void *, s16, s32);
extern s32 objTurnToPlayer(void *, s32);
extern s32 objIsFartherXZ(void *, s32, s32, f32);
extern s32 pakSaveMenuUpdate(void);
extern s32 itemLoadModel(u8);
extern s32 itemObjBoxIsMoving(u16);
extern s32 func_801C3B3C();
extern s32 messengerMotionStep(void *, s32, s32, s32);
extern s32 messengerCanTalk(void *);
extern u16 D_801BBBF8;
extern u16 D_803787A4[];
extern u16 D_8038A8F8;
extern u8 D_803887E4[];
extern u8 D_80388940[];
extern const u8 D_8038910C[];
extern const u8 D_8038916C[];
extern u8 D_803891E8[];
extern u8 D_80389EE0;
extern u8 D_80389EE1;
extern u8 D_80389EF2;
#define obj055StartBattle obj055StartBattle__decl
extern u8 obj055StartBattle[];
extern void *gobjCreateChild(s32, void *);
extern void gobjSetMidProc(void *, void *);
extern void motionResetBlend(s32, s32);
extern s32 motionClearLoop(s32 *, u16 *);
extern void fadeStart(s32, s32, s32, s32, s32, s32, s32, s32);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void objSetDobjFromPlacement(void *, s32);
extern s32 sndBgmSave(void);
extern s32 sndBgmRestore(void);
extern void objTexAnimStep(void);
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void pakSaveMenuInit();
extern void pakScreenClear(void);
extern s32 itemObjGetPos(u16, void *);
extern s32 itemObjBoxOpen(u16);
extern s32 itemObjBoxClose();
extern void func_801C4908(void *, s32, s32, s32);
extern void func_801C4A5C(s32, s32);
extern void func_801CD878(void *, void **);
extern void func_801CD994(u8, u8, u8, u8);
extern s32 encounterBannerShow(void);
extern void messengerCamReturn(void *, s32);
extern void obj055Place();
extern void obj055WaitPlayer();
extern void obj055StartMessage();
extern void obj055TurnBack();
extern void obj055WaitMotion();
extern void savePointWalkTo();
extern void savePointCamSet();
extern void savePointHeal();
extern void savePointSaveMenuInit(s32 arg0, s32 arg1);
extern void savePointSaveMenu();
extern void savePointLoadWait(s32 arg0, s32 arg1);
extern void savePointCamLine212();
extern void savePointClose();
extern void savePointWaitClose();
extern void savePointStepOff();
extern void savePointEnd();
extern void savePointAuraWait(s32 arg0, s32 arg1);
extern void savePointAuraDestroy();
#define effectCreateDobjs effectCreateDobjs__decl
extern s32 effectCreateDobjs(s32, u16, s32, s32);
extern void effectDestroy();
extern void itemGetPopupSet(s32, s32, f32, s32, f32, f32);

#define obj055Place obj055Place__obj055Main

struct obj055Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1C[0x4];
    void *unk20;
    u8 pad24[0x14];
    struct obj055Main_Inner *unk38;
};

struct obj055Main_Inner {
    u8 pad0[0x2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10;
};

extern void obj055Place();

void obj055Main(struct obj055Main_Struct *arg0, s32 arg1) {
    struct obj055Main_Inner *temp_v1;
    u32 temp_v0;

    temp_v1 = arg0->unk38;
    temp_v0 = temp_v1->unk10 >> 0x18;
    if (temp_v0 == 0 || temp_v0 == 1 || temp_v0 == 2 || temp_v0 == 3) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        if ((temp_v1->unk10 >> 0x18) == 2) {
            modelCreate(arg0, temp_v1->unk2, 2, 3, obj055Place);
            sndBgmSave();
            return;
        }
        modelCreate(arg0, temp_v1->unk2, 2, 4, obj055Place);
    }
}
#undef obj055Place

#define obj055WaitPlayer obj055WaitPlayer__obj055Place
extern void obj055WaitPlayer();

struct obj055Place_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

struct obj055Place_Mid {
    u8 pad0[0x2C];
    struct obj055Place_Sub *unk2C;
};

struct obj055Place_Obj {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055Place_Struct {
    u8 pad0[0x24];
    struct obj055Place_Mid *unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x2C];
    struct obj055Place_Obj *unk5C;
    u8 pad60[0x14];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};

struct obj055Place_Ptrs {
    u16 *unk0;
    s32 *unk4;
};

extern struct obj055Place_Ptrs *D_8017201C;

void obj055Place(struct obj055Place_Struct *arg0, s32 arg1) {
    struct obj055Place_Obj *sp24;
    struct obj055Place_Mid *temp_v1;

    sp24 = arg0->unk5C;
    motionPlay(arg1, sp24);
    objSetDobjFromPlacement(arg0, 0);
    sp24->unk78 = 1;
    arg0->unk2C = arg0->unk2C | 0xC00;
    arg0->unk74 = resSegToAddr(*D_8017201C->unk0, *D_8017201C->unk4);
    temp_v1 = arg0->unk24;
    arg0->unk78 = temp_v1->unk2C->unk4;
    arg0->unk7C = temp_v1->unk2C->unk8;
    arg0->unk80 = temp_v1->unk2C->unkC;
    arg0->unk84 = 0;
    arg0->unk86 = temp_v1->unk2C->unk12;
    arg0->unk88 = 0;
    gobjSetMidProc(arg0, &obj055WaitPlayer);
}
#undef obj055WaitPlayer

#define obj055TurnToPlayer obj055TurnToPlayer__obj055WaitPlayer
struct obj055TurnToPlayer_Sub {
    u8 pad[0x10];
    u32 unk10;
};
struct obj055TurnToPlayer_Obj {
    u8 pad[0x78];
    s16 unk78;
};
struct obj055TurnToPlayer_Struct {
    u8 pad0[0x38];
    struct obj055TurnToPlayer_Sub *unk38;
    u8 pad3C[0x20];
    struct obj055TurnToPlayer_Obj *unk5C;
};
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;

struct obj055WaitPlayer_S { u8 pad[0x78]; s16 unk78; };
struct obj055WaitPlayer_F { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; };
struct obj055WaitPlayer_M { u8 pad[0x2C]; struct obj055WaitPlayer_F *unk2C; };
struct obj055WaitPlayer_O { u8 pad[0x24]; struct obj055WaitPlayer_M *unk24; u8 pad28[0x10]; struct obj055Main_Inner *unk38; u8 pad3C[0x20]; struct obj055WaitPlayer_S *unk5C; };
struct obj055WaitPlayer_G { u8 pad0[0xE0]; struct obj055WaitPlayer_M *unkE0; };
struct obj055TurnToPlayer_Struct;
void obj055TurnToPlayer(struct obj055TurnToPlayer_Struct *arg0, s32 arg1);

#undef obj055TurnToPlayer
#define gGameWork gGameWork__obj055WaitPlayer_bf19e234
#define obj055Main_Inner obj055Main_Inner__obj055WaitPlayer_bf19e234
#define obj055WaitPlayer_F obj055WaitPlayer_F__obj055WaitPlayer_bf19e234
#define obj055WaitPlayer_G obj055WaitPlayer_G__obj055WaitPlayer_bf19e234
#define obj055WaitPlayer_M obj055WaitPlayer_M__obj055WaitPlayer_bf19e234
#define obj055WaitPlayer_O obj055WaitPlayer_O__obj055WaitPlayer_bf19e234
#define obj055WaitPlayer_S obj055WaitPlayer_S__obj055WaitPlayer_bf19e234
#define obj055TurnToPlayer obj055TurnToPlayer__obj055WaitPlayer_bf19e234
#define obj055TurnToPlayer_Obj obj055TurnToPlayer_Obj__obj055WaitPlayer_bf19e234
#define obj055TurnToPlayer_Struct obj055TurnToPlayer_Struct__obj055WaitPlayer_bf19e234
#define obj055TurnToPlayer_Sub obj055TurnToPlayer_Sub__obj055WaitPlayer_bf19e234
#define savePointSaveMenuInit_Struct savePointSaveMenuInit_Struct__obj055WaitPlayer_bf19e234
struct obj055Main_Inner {
    u8 pad0[0x2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10;
};
struct obj055TurnToPlayer_Sub {
    u8 pad[0x10];
    u32 unk10;
};
struct obj055TurnToPlayer_Obj {
    u8 pad[0x78];
    s16 unk78;
};
struct obj055TurnToPlayer_Struct {
    u8 pad0[0x38];
    struct obj055TurnToPlayer_Sub *unk38;
    u8 pad3C[0x20];
    struct obj055TurnToPlayer_Obj *unk5C;
};
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;

struct obj055WaitPlayer_S { u8 pad[0x78]; s16 unk78; };
struct obj055WaitPlayer_F { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; };
struct obj055WaitPlayer_M { u8 pad[0x2C]; struct obj055WaitPlayer_F *unk2C; };
struct obj055WaitPlayer_O { u8 pad[0x24]; struct obj055WaitPlayer_M *unk24; u8 pad28[0x10]; struct obj055Main_Inner *unk38; u8 pad3C[0x20]; struct obj055WaitPlayer_S *unk5C; };
struct obj055WaitPlayer_G { u8 pad0[0xE0]; struct obj055WaitPlayer_M *unkE0; };
struct obj055TurnToPlayer_Struct;
void obj055TurnToPlayer(struct obj055TurnToPlayer_Struct *arg0, s32 arg1);

void obj055WaitPlayer(struct obj055WaitPlayer_O *arg0, s32 arg1) {
    struct obj055WaitPlayer_S *sp24;
    f32 one;

    sp24 = arg0->unk5C;
    messengerMotionStep(arg0, arg1, 4, (arg0->unk38->unk10 >> 8) & 0xFF);
    if ((arg0->unk38->unk10 >> 24) != 3) {
        if ((arg0->unk38->unk10 >> 16) & 0xFF) {
            if (func_801C3B3C() == 0) {
                if (objIsPlayerNear(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF)) != 0) goto blk;
            }
        }
        if (((arg0->unk38->unk10 >> 16) & 0xFF) == 0) {
            if (messengerCanTalk(arg0) != 0) {
blk:
                one = 1.0f;
                *(s16 *)((u8 *)&gGameWork + 0x18E) = 1;
                *(s16 *)((u8 *)&gGameWork + 0x190) = 4;
                *(s16 *)((u8 *)&gGameWork + 0x192) = 6;
                *(f32 *)((u8 *)&gGameWork + 0xF14) = arg0->unk24->unk2C->unk4;
                *(f32 *)((u8 *)&gGameWork + 0xF18) = arg0->unk24->unk2C->unkC;
                *(f32 *)((u8 *)&gGameWork + 0x198) = ((struct obj055WaitPlayer_G *)&gGameWork)->unkE0->unk2C->unk4;
                *(f32 *)((u8 *)&gGameWork + 0x1A0) = ((struct obj055WaitPlayer_G *)&gGameWork)->unkE0->unk2C->unkC;
                *(s16 *)((u8 *)&gGameWork + 0xF00) = 0x1100;
                *(f32 *)((u8 *)&gGameWork + 0xF04) = one;
                *(f32 *)((u8 *)&gGameWork + 0xF08) = one;
                sp24->unk78 = 1;
                gobjSetMidProc(arg0, obj055TurnToPlayer);
            }
        }
    }
}
#undef gGameWork
#undef obj055Main_Inner
#undef obj055WaitPlayer_F
#undef obj055WaitPlayer_G
#undef obj055WaitPlayer_M
#undef obj055WaitPlayer_O
#undef obj055WaitPlayer_S
#undef obj055TurnToPlayer
#undef obj055TurnToPlayer_Obj
#undef obj055TurnToPlayer_Struct
#undef obj055TurnToPlayer_Sub
#undef savePointSaveMenuInit_Struct
#define obj055TurnToPlayer obj055TurnToPlayer__obj055WaitPlayer
#undef obj055TurnToPlayer






void obj055TurnToPlayer(struct obj055TurnToPlayer_Struct *arg0, s32 arg1) {
    struct obj055TurnToPlayer_Obj *sp1C;

    sp1C = arg0->unk5C;
    if (messengerMotionStep(arg0, arg1, 1, (arg0->unk38->unk10 >> 8) & 0xFF) == 0 && objTurnToPlayer(arg0, 0x80) == 0) {
        sp1C->unk78 = 1;
        gobjSetMidProc(arg0, (void *) obj055StartMessage);
    }
}

#define D_801BBC06 D_801BBC06__obj055StartMessage
#define D_801BBF42 D_801BBF42__obj055StartMessage
#define D_803884A4 D_803884A4__obj055StartMessage
#define D_803884B8 D_803884B8__obj055StartMessage
#define msgStart msgStart__obj055StartMessage
#define evtFlagSet evtFlagSet__obj055StartMessage
#define evtFlagTest evtFlagTest__obj055StartMessage
#define itemAddCount itemAddCount__obj055StartMessage
#define messengerTalkCamera messengerTalkCamera__obj055StartMessage
#define obj055Message obj055Message__obj055StartMessage
#define obj055Message_S24 obj055Message_S24__obj055StartMessage
#define obj055Message_Struct obj055Message_Struct__obj055StartMessage
#define obj055Message_Sub obj055Message_Sub__obj055StartMessage
struct obj055Message_S24 {
    u8 pad0[0x2C];
    f32 *unk2C;
};
struct obj055Message_Sub {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj055Message_Struct {
    u8 pad0[0x24];
    struct obj055Message_S24 *unk24;
    u8 pad28[0x10];
    struct obj055Message_Sub *unk38;
    u8 pad3C[0x20];
    u8 *unk5C;
    u8 pad60[0x32];
    s16 unk92;
};
void obj055Message(struct obj055Message_Struct *arg0, s32 arg1);


struct obj055StartMessage_Inner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
};

struct obj055StartMessage_O78 {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055StartMessage_Ctx {
    u8 pad0[0x38];
    struct obj055StartMessage_Inner *unk38;
    u8 pad3C[0x20];
    struct obj055StartMessage_O78 *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
};
extern s32 evtFlagTest(s32);
extern void evtFlagSet(s32);
extern s32 itemAddCount(u8, s8, u8);
extern void msgStart(s32);
extern s32 messengerTalkCamera(void *, s32);
extern s16 D_801BBF42[];
extern u8 D_801BBC06;
extern u32 D_803884B8[];
extern u8 D_803884A4[];

#undef D_801BBC06
#undef D_801BBF42
#undef D_803884A4
#undef D_803884B8
#undef msgStart
#undef evtFlagSet
#undef evtFlagTest
#undef itemAddCount
#undef messengerTalkCamera
#undef obj055Message
#undef obj055Message_S24
#undef obj055Message_Struct
#undef obj055Message_Sub
#define D_801BBC06 D_801BBC06__obj055StartMessage_27db60f4
#define D_801BBF42 D_801BBF42__obj055StartMessage_27db60f4
#define D_803884A4 D_803884A4__obj055StartMessage_27db60f4
#define D_803884B8 D_803884B8__obj055StartMessage_27db60f4
#define msgStart msgStart__obj055StartMessage_27db60f4
#define evtFlagSet evtFlagSet__obj055StartMessage_27db60f4
#define evtFlagTest evtFlagTest__obj055StartMessage_27db60f4
#define itemAddCount itemAddCount__obj055StartMessage_27db60f4
#define messengerTalkCamera messengerTalkCamera__obj055StartMessage_27db60f4
#define obj055StartMessage_Ctx obj055StartMessage_Ctx__obj055StartMessage_27db60f4
#define obj055StartMessage_Inner obj055StartMessage_Inner__obj055StartMessage_27db60f4
#define obj055StartMessage_O78 obj055StartMessage_O78__obj055StartMessage_27db60f4
#define obj055Message obj055Message__obj055StartMessage_27db60f4
#define obj055Message_S24 obj055Message_S24__obj055StartMessage_27db60f4
#define obj055Message_Struct obj055Message_Struct__obj055StartMessage_27db60f4
#define obj055Message_Sub obj055Message_Sub__obj055StartMessage_27db60f4
struct obj055Message_S24 {
    u8 pad0[0x2C];
    f32 *unk2C;
};
struct obj055Message_Sub {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj055Message_Struct {
    u8 pad0[0x24];
    struct obj055Message_S24 *unk24;
    u8 pad28[0x10];
    struct obj055Message_Sub *unk38;
    u8 pad3C[0x20];
    u8 *unk5C;
    u8 pad60[0x32];
    s16 unk92;
};
void obj055Message(struct obj055Message_Struct *arg0, s32 arg1);


struct obj055StartMessage_Inner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
};

struct obj055StartMessage_O78 {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055StartMessage_Ctx {
    u8 pad0[0x38];
    struct obj055StartMessage_Inner *unk38;
    u8 pad3C[0x20];
    struct obj055StartMessage_O78 *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
};
extern s32 evtFlagTest(s32);
extern void evtFlagSet(s32);
extern s32 itemAddCount(u8, s8, u8);
extern void msgStart(s32);
extern s32 messengerTalkCamera(void *, s32);
extern s16 D_801BBF42[];
extern u8 D_801BBC06;
extern u32 D_803884B8[];
extern u8 D_803884A4[];

#undef D_801BBC06
#undef D_801BBF42
#undef D_803884A4
#undef D_803884B8
#undef msgStart
#undef evtFlagSet
#undef evtFlagTest
#undef itemAddCount
#undef messengerTalkCamera
#undef obj055StartMessage_Ctx
#undef obj055StartMessage_Inner
#undef obj055StartMessage_O78
#undef obj055Message
#undef obj055Message_S24
#undef obj055Message_Struct
#undef obj055Message_Sub
#define D_801BBC06 D_801BBC06__obj055StartMessage_7832452a
#define D_801BBF42 D_801BBF42__obj055StartMessage_7832452a
#define D_803884A4 D_803884A4__obj055StartMessage_7832452a
#define D_803884B8 D_803884B8__obj055StartMessage_7832452a
#define msgStart msgStart__obj055StartMessage_7832452a
#define evtFlagSet evtFlagSet__obj055StartMessage_7832452a
#define evtFlagTest evtFlagTest__obj055StartMessage_7832452a
#define itemAddCount itemAddCount__obj055StartMessage_7832452a
#define messengerTalkCamera messengerTalkCamera__obj055StartMessage_7832452a
#define obj055StartMessage_Ctx obj055StartMessage_Ctx__obj055StartMessage_7832452a
#define obj055StartMessage_Inner obj055StartMessage_Inner__obj055StartMessage_7832452a
#define obj055StartMessage_O78 obj055StartMessage_O78__obj055StartMessage_7832452a
#define obj055Message obj055Message__obj055StartMessage_7832452a
#define obj055Message_S24 obj055Message_S24__obj055StartMessage_7832452a
#define obj055Message_Struct obj055Message_Struct__obj055StartMessage_7832452a
#define obj055Message_Sub obj055Message_Sub__obj055StartMessage_7832452a
struct obj055Message_S24 {
    u8 pad0[0x2C];
    f32 *unk2C;
};
struct obj055Message_Sub {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj055Message_Struct {
    u8 pad0[0x24];
    struct obj055Message_S24 *unk24;
    u8 pad28[0x10];
    struct obj055Message_Sub *unk38;
    u8 pad3C[0x20];
    u8 *unk5C;
    u8 pad60[0x32];
    s16 unk92;
};
void obj055Message(struct obj055Message_Struct *arg0, s32 arg1);


struct obj055StartMessage_Inner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
};

struct obj055StartMessage_O78 {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055StartMessage_Ctx {
    u8 pad0[0x38];
    struct obj055StartMessage_Inner *unk38;
    u8 pad3C[0x20];
    struct obj055StartMessage_O78 *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
};
extern s32 evtFlagTest(s32);
extern void evtFlagSet(s32);
extern s32 itemAddCount();
extern void msgStart(s32);
extern s32 messengerTalkCamera(void *, s32);
extern s16 D_801BBF42[];
extern u8 D_801BBC06;
extern u32 D_803884B8[];
extern u8 D_803884A4[];

void obj055StartMessage(struct obj055StartMessage_Ctx *arg0, s32 arg1) {
    struct obj055StartMessage_O78 *sp24 = arg0->unk5C;

    switch (arg0->unk38->unk10 >> 24) {
    case 1:
        if (evtFlagTest(arg0->unk38->unk14 & 0xFFFF) != 0) {
            if (messengerMotionStep(arg0, arg1, 3, arg0->unk38->unk10 & 0xFF) != 0) {
                return;
            }
        } else if (messengerMotionStep(arg0, arg1, 2, arg0->unk38->unk10 & 0xFF) != 0) {
            return;
        }
        break;
    case 0:
    case 2:
        if ((arg0->unk38->unk14 & 0xFFFF) != 0) {
            if (evtFlagTest(arg0->unk38->unk14 & 0xFFFF) != 0) {
                if (messengerMotionStep(arg0, arg1, 3, arg0->unk38->unk10 & 0xFF) != 0) {
                    return;
                }
            } else if (messengerMotionStep(arg0, arg1, 2, arg0->unk38->unk10 & 0xFF) != 0) {
                return;
            }
        } else if (arg0->unk90 != 0) {
            if (messengerMotionStep(arg0, arg1, 3, (u8)(arg0->unk38->unk10 & 0xFF)) != 0) {
                return;
            }
        } else if (messengerMotionStep(arg0, arg1, 2, (u8)(arg0->unk38->unk10 & 0xFF)) != 0) {
            return;
        }
        break;
    }

    arg0->unk92 = 1;
    if ((arg0->unk38->unk10 >> 24) == 2) {
        arg0->unk92 = 0x1E;
    }
    if ((arg0->unk38->unk10 >> 24) == 2) {
        D_80389EE1 = messengerTalkCamera(arg0, 1);
    } else {
        D_80389EE1 = messengerTalkCamera(arg0, 0);
    }

    switch (arg0->unk38->unk10 >> 24) {
    case 1:
        if (evtFlagTest(arg0->unk38->unk14 & 0xFFFF) != 0) {
            D_801BBF42[0] = 0;
            msgStart(D_803884B8[arg0->unk38->unk14 >> 16]);
        } else {
            D_801BBF42[0] = 1;
            msgStart(D_803884B8[arg0->unk38->unk14 >> 16]);
            evtFlagSet(arg0->unk38->unk14 & 0xFFFF);
            D_801BBC06 = 1;
            itemAddCount(0x27, 1);
            arg0->unk92 = 0x5A;
            D_80389EE0 = 0x27;
            gobjCreateChild((s32) arg0, D_803884A4);
        }
        break;
    case 0:
    case 2:
        if ((arg0->unk38->unk14 & 0xFFFF) != 0) {
            if (evtFlagTest(arg0->unk38->unk14 & 0xFFFF) != 0) {
                D_801BBF42[0] = 0;
                msgStart(D_803884B8[arg0->unk38->unk14 >> 16]);
            } else {
                D_801BBF42[0] = 1;
                msgStart(D_803884B8[arg0->unk38->unk14 >> 16]);
                evtFlagSet(arg0->unk38->unk14 & 0xFFFF);
            }
        } else if (arg0->unk90 != 0) {
            D_801BBF42[0] = 0;
            msgStart(D_803884B8[arg0->unk38->unk14 >> 16]);
        } else {
            D_801BBF42[0] = 1;
            msgStart(D_803884B8[arg0->unk38->unk14 >> 16]);
            arg0->unk90 = 1;
        }
        break;
    }

    sp24->unk78 = 1;
    gobjSetMidProc(arg0, (void *) obj055Message);
}
#undef D_801BBC06
#undef D_801BBF42
#undef D_803884A4
#undef D_803884B8
#undef msgStart
#undef evtFlagSet
#undef evtFlagTest
#undef itemAddCount
#undef messengerTalkCamera
#undef obj055StartMessage_Ctx
#undef obj055StartMessage_Inner
#undef obj055StartMessage_O78
#undef obj055Message
#undef obj055Message_S24
#undef obj055Message_Struct
#undef obj055Message_Sub
#define D_801BBC06 D_801BBC06__obj055StartMessage_27db60f4
#define D_801BBF42 D_801BBF42__obj055StartMessage_27db60f4
#define D_803884A4 D_803884A4__obj055StartMessage_27db60f4
#define D_803884B8 D_803884B8__obj055StartMessage_27db60f4
#define msgStart msgStart__obj055StartMessage_27db60f4
#define evtFlagSet evtFlagSet__obj055StartMessage_27db60f4
#define evtFlagTest evtFlagTest__obj055StartMessage_27db60f4
#define itemAddCount itemAddCount__obj055StartMessage_27db60f4
#define messengerTalkCamera messengerTalkCamera__obj055StartMessage_27db60f4
#define obj055StartMessage_Ctx obj055StartMessage_Ctx__obj055StartMessage_27db60f4
#define obj055StartMessage_Inner obj055StartMessage_Inner__obj055StartMessage_27db60f4
#define obj055StartMessage_O78 obj055StartMessage_O78__obj055StartMessage_27db60f4
#define obj055Message obj055Message__obj055StartMessage_27db60f4
#define obj055Message_S24 obj055Message_S24__obj055StartMessage_27db60f4
#define obj055Message_Struct obj055Message_Struct__obj055StartMessage_27db60f4
#define obj055Message_Sub obj055Message_Sub__obj055StartMessage_27db60f4
#undef D_801BBC06
#undef D_801BBF42
#undef D_803884A4
#undef D_803884B8
#undef msgStart
#undef evtFlagSet
#undef evtFlagTest
#undef itemAddCount
#undef messengerTalkCamera
#undef obj055StartMessage_Ctx
#undef obj055StartMessage_Inner
#undef obj055StartMessage_O78
#undef obj055Message
#undef obj055Message_S24
#undef obj055Message_Struct
#undef obj055Message_Sub
#define D_801BBC06 D_801BBC06__obj055StartMessage
#define D_801BBF42 D_801BBF42__obj055StartMessage
#define D_803884A4 D_803884A4__obj055StartMessage
#define D_803884B8 D_803884B8__obj055StartMessage
#define msgStart msgStart__obj055StartMessage
#define evtFlagSet evtFlagSet__obj055StartMessage
#define evtFlagTest evtFlagTest__obj055StartMessage
#define itemAddCount itemAddCount__obj055StartMessage
#define messengerTalkCamera messengerTalkCamera__obj055StartMessage
#define obj055Message obj055Message__obj055StartMessage
#define obj055Message_S24 obj055Message_S24__obj055StartMessage
#define obj055Message_Struct obj055Message_Struct__obj055StartMessage
#define obj055Message_Sub obj055Message_Sub__obj055StartMessage
#undef D_801BBC06
#undef D_801BBF42
#undef D_803884A4
#undef D_803884B8
#undef msgStart
#undef evtFlagSet
#undef evtFlagTest
#undef itemAddCount
#undef messengerTalkCamera
#undef obj055Message
#undef obj055Message_S24
#undef obj055Message_Struct
#undef obj055Message_Sub

#define obj055TurnBack obj055TurnBack__obj055Message

struct obj055Message_Sub {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj055Message_Struct {
    u8 pad0[0x24];
    struct obj055Message_S24 *unk24;
    u8 pad28[0x10];
    struct obj055Message_Sub *unk38;
    u8 pad3C[0x20];
    u8 *unk5C;
    u8 pad60[0x32];
    s16 unk92;
};
struct obj055Message_S24 {
    u8 pad0[0x2C];
    f32 *unk2C;
};
extern void obj055TurnBack();

void obj055Message(struct obj055Message_Struct *arg0, s32 arg1) {
    u8 *sp2C;
    f32 *v;

    sp2C = arg0->unk5C;
    motionPlay(arg1, sp2C, arg1);
    if (msgIsDone() != 0) {
        *(s16 *)(sp2C + 0x78) = 1;
        if ((arg0->unk92 == 0x5A) && ((arg0->unk38->unk10 >> 0x18) != 2)) {
            v = arg0->unk24->unk2C;
            itemGetPopupSet(0x27, ((s32 *)v)[1], (f32)((f64)v[2] + 14.0), ((s32 *)v)[3], 225.0f, 80.0f);
            gobjCreateChild((s32)arg0, D_80388940);
        }
        if (arg0->unk92--) {
        } else {
            if ((arg0->unk38->unk10 >> 0x18) == 2) {
                encounterBannerShow();
                gobjSetMidProc(arg0, obj055StartBattle);
                return;
            }
            if (D_80389EE1 != 0) {
                messengerCamReturn(arg0, 0);
            }
            gobjSetMidProc(arg0, (void *)obj055TurnBack);
        }
    }
}
#undef obj055TurnBack

#define obj055WaitMotion obj055WaitMotion__obj055TurnBack

struct obj055TurnBack_Sub {
    u8 pad0[0xC];
    s16 unkC;
    u8 pad2[2];
    u32 unk10;
};

struct obj055TurnBack_Obj2 {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055TurnBack_Obj {
    u8 pad0[0x38];
    struct obj055TurnBack_Sub *unk38;
    u8 pad3C[0x20];
    struct obj055TurnBack_Obj2 *unk5C;
};

extern void obj055WaitMotion();

void obj055TurnBack(struct obj055TurnBack_Obj *arg0, s32 arg1) {
    struct obj055TurnBack_Obj2 *sp1C;

    sp1C = arg0->unk5C;
    if (messengerMotionStep(arg0, arg1, 1, (arg0->unk38->unk10 >> 8) & 0xFF) == 0) {
        if (objTurnToAngle(arg0, arg0->unk38->unkC, 0x80) != 0) {
            sp1C->unk78 = 1;
            D_801BBD84 = 2;
            gobjSetMidProc(arg0, &obj055WaitMotion);
        }
    }
}
#undef obj055WaitMotion

#define obj055WaitPlayer obj055WaitPlayer__obj055WaitMotion

struct obj055WaitMotion_Inner {
    u8 pad0[0x10];
    s32 unk10;
};

struct obj055WaitMotion_Sub {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055WaitMotion_Struct {
    u8 pad0[0x38];
    struct obj055WaitMotion_Inner *unk38;
    u8 pad3C[0x20];
    struct obj055WaitMotion_Sub *unk5C;
};

extern void obj055WaitPlayer();

void obj055WaitMotion(struct obj055WaitMotion_Struct *arg0, s32 arg1) {
    struct obj055WaitMotion_Sub *sp1C;

    sp1C = arg0->unk5C;
    if (messengerMotionStep(arg0, arg1, 0, ((u32) arg0->unk38->unk10 >> 8) & 0xFF) == 0) {
        sp1C->unk78 = 1;
        gobjSetMidProc(arg0, &obj055WaitPlayer);
    }
}
#undef obj055WaitPlayer

#undef obj055StartBattle

struct obj055StartBattle_Sub {
    u8 pad[0x18];
    s32 unk18;
};
struct obj055StartBattle_Struct {
    u8 pad[0x38];
    struct obj055StartBattle_Sub *unk38;
};

extern s32 battleStartFromField();
extern s32 roomQueueStateMask();
extern void sndPlay2(s32);

void obj055StartBattle(struct obj055StartBattle_Struct *arg0, s32 arg1)
{
  if (battleStartFromField() != 0)
  {
    *((s16 *) (((u8 *) (&gGameWork)) + 0x194)) = 2;
    *((s16 *) (((u8 *) (&gGameWork)) + 0x3A4)) = ((((((((((arg0->unk38->unk18 & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF;
    roomQueueStateMask((((u32) arg0->unk38->unk18) >> 0x10) & 0xFFFF, arg0);
    sndPlay2(7);
  }
}
#define obj055StartBattle obj055StartBattle__decl



void obj055LoadItemModel(s32 arg0, s32 arg1) {
    if (itemLoadModel(D_80389EE0) != 0) {
        gobjDestroy(arg0);
    }
}

#define savePointWaitOpen savePointWaitOpen__savePointStart
struct savePointWaitOpen_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    s32 unk5C;
};
void savePointWaitOpen(struct savePointWaitOpen_Struct *arg0, s32 arg1);
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;

struct savePointStart_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct savePointStart_Struct {
    u8 pad0[0x5C];
    struct savePointStart_Obj *unk5C;
};

void savePointStart(struct savePointStart_Struct *arg0, s32 arg1) {
    struct savePointStart_Obj *temp_a1;

    temp_a1 = arg0->unk5C;
    motionBlendToAll(arg1, temp_a1, gPlayerIdleMotionReq, 0xA);
    if ((temp_a1->unk1C == 0x01680041) && (fileLoadThrottled(arg0, 0x1AB, 0) != 0)) {
        itemObjBoxOpen(D_801BBBF8);
        gobjSetMidProc(arg0, (void *)savePointWaitOpen);
    }
}
#undef savePointWaitOpen

#define savePointWalkTo savePointWalkTo__savePointWaitOpen


extern void savePointWalkTo();

void savePointWaitOpen(struct savePointWaitOpen_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    motionPlay(arg1, temp_a1);
    if (itemObjBoxIsMoving(D_801BBBF8) == 0) {
        arg0->unk2C &= ~0x80;
        motionClearLoop(arg1, temp_a1 + 0x22);
        motionResetBlend(arg1, temp_a1);
        gobjSetMidProc(arg0, savePointWalkTo);
    }
}
#undef savePointWalkTo

#define savePointCamSet savePointCamSet__savePointWalkTo
extern savePointStepOff_Glob D_80388778;

extern void savePointCamSet();

struct savePointWalkTo_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct savePointWalkTo_Struct {
    u8 pad0[0x5C];
    struct savePointWalkTo_Obj *unk5C;
};

#undef savePointCamSet
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__savePointWalkTo_414511cc
#define D_80388778 D_80388778__savePointWalkTo_414511cc
#define motionBlendToAll motionBlendToAll__savePointWalkTo_414511cc
#define savePointWalkTo_Obj savePointWalkTo_Obj__savePointWalkTo_414511cc
#define savePointWalkTo_Struct savePointWalkTo_Struct__savePointWalkTo_414511cc
#define savePointCamSet savePointCamSet__savePointWalkTo_414511cc
#define savePointStepOff_Glob savePointStepOff_Glob__savePointWalkTo_414511cc
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern savePointStepOff_Glob D_80388778;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern void savePointCamSet();
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;

struct savePointWalkTo_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct savePointWalkTo_Struct {
    u8 pad0[0x5C];
    struct savePointWalkTo_Obj *unk5C;
};

void savePointWalkTo(struct savePointWalkTo_Struct *arg0, s32 arg1) {
    f32 sp2C[7];
    struct savePointWalkTo_Obj *temp_s0;

    temp_s0 = arg0->unk5C;
    itemObjGetPos(D_801BBBF8, sp2C);
    func_801C4908(arg0, *(s32 *)&sp2C[0], *(s32 *)&sp2C[2], 0x80);
    if (objIsFartherXZ(arg0, *(s32 *)&sp2C[0], *(s32 *)&sp2C[2], 3.0f) == 0) {
        motionResetBlend(arg1, (s32)temp_s0);
        motionBlendToAll(arg1, temp_s0, gPlayerIdleMotionReq, 5);
        gobjSetMidProc(arg0, &savePointCamSet);
    }
    if (temp_s0->unk1C == 0x0168003E) {
        motionPlay(arg1, temp_s0);
        return;
    }
    motionBlendToAll(arg1, temp_s0, D_80388778, 0xA);
}
#undef gPlayerIdleMotionReq
#undef D_80388778
#undef motionBlendToAll
#undef savePointWalkTo_Obj
#undef savePointWalkTo_Struct
#undef savePointCamSet
#undef savePointStepOff_Glob
/* Readonly diagnostics, formerly frozen rodata_80376160_80389100. */
const u8 D_8038910C[0x60] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_save_point.c\000\000\000\000"
    "lifestation_id = %x\n\000\000\000";

#define savePointCamSet savePointCamSet__savePointWalkTo
#undef savePointCamSet



struct savePointCamSet_Struct {
    u8 pad0[0x5C];
    struct savePointStart_Obj *unk5C;
};

#define gPlayerIdleMotionReq gPlayerIdleMotionReq__savePointCamSet
#define motionBlendToAll motionBlendToAll__savePointCamSet
#define savePointStart_Obj savePointStart_Obj__savePointCamSet
#define savePointCamSet_Struct savePointCamSet_Struct__savePointCamSet
#define savePointHeal savePointHeal__savePointCamSet
#define savePointStepOff_Glob savePointStepOff_Glob__savePointCamSet
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
struct savePointStart_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};
extern void savePointHeal();

struct savePointCamSet_Struct {
    u8 pad0[0x5C];
    struct savePointStart_Obj *unk5C;
};

struct savePointCamSet_Pos {
    f32 v[4];
    f32 y;
    f32 x;
};

void savePointCamSet(struct savePointCamSet_Struct *arg0, s32 arg1) {
    struct savePointStart_Obj *obj;
    struct { f32 f[3]; s16 h; u8 pad[0xA]; } sp6C;
    struct savePointCamSet_Pos pos;

    obj = arg0->unk5C;
    motionBlendToAll(arg1, obj, gPlayerIdleMotionReq, 5);
    if (obj->unk1C == 0x01680041) {
        itemObjBoxClose(D_801BBBF8, obj);
        itemObjGetPos(D_801BBBF8, (f32 *)&sp6C);
        pos.x = sp6C.f[0] + mathSinTbl13(sp6C.h + 0xC00) * 9.5;
        pos.y = sp6C.f[1] + 17.0;
        camera_changeEX(D_8038910C, 0x17A, (s32)arg0, 0, 1, 10.0f, pos.x, pos.y,
                      sp6C.f[2] + mathCosTbl13(sp6C.h + 0xC00) * 9.5, 10.0f, sp6C.f[0],
                      sp6C.f[1] + (15.6), sp6C.f[2], 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, savePointHeal);
    }
}
#undef gPlayerIdleMotionReq
#undef motionBlendToAll
#undef savePointStart_Obj
#undef savePointCamSet_Struct
#undef savePointHeal
#undef savePointStepOff_Glob

#undef obj055StartBattle
#define gPlayerParams gPlayerParams__savePointHeal
#define D_80388784 D_80388784__savePointHeal
#define D_80388790 D_80388790__savePointHeal
#define gobjCreateChild gobjCreateChild__savePointHeal
#define gobjSetMidProc gobjSetMidProc__savePointHeal
#define motionBlendToAll motionBlendToAll__savePointHeal
#define itemObjBoxIsMoving itemObjBoxIsMoving__savePointHeal
#define savePointWaitMotion savePointWaitMotion__savePointHeal
#define savePointWaitMotion_Struct savePointWaitMotion_Struct__savePointHeal
#define savePointWaitMotion_StructInner savePointWaitMotion_StructInner__savePointHeal
#define savePointStepOff_Glob savePointStepOff_Glob__savePointHeal
struct savePointWaitMotion_StructInner {
    u8 pad[0x1C];
    s32 unk1C;
};
struct savePointWaitMotion_Struct {
    u8 pad[0x5C];
    struct savePointWaitMotion_StructInner *unk5C;
};
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;

typedef struct savePointHeal_Vec {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
} savePointHeal_Vec;

typedef struct savePointHeal_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
} savePointHeal_Obj;

typedef struct savePointHeal_Arg0 {
    u8 pad0[0x5C];
    savePointHeal_Obj *unk5C;
} savePointHeal_Arg0;

typedef struct savePointHeal_D {
    u16 unk0;
    u16 unk2;
} savePointHeal_D;

typedef struct savePointHeal_Sub2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} savePointHeal_Sub2;

typedef struct savePointHeal_Sub {
    u8 pad0[0x2C];
    savePointHeal_Sub2 *unk2C;
} savePointHeal_Sub;

typedef struct savePointHeal_Glob {
    u8 pad0[0xE0];
    savePointHeal_Sub *unkE0;
} savePointHeal_Glob;

#define GL ((savePointHeal_Glob *)&gGameWork)

struct savePointWaitMotion_Struct;
void savePointWaitMotion(struct savePointWaitMotion_Struct *arg0, s32 arg1);
extern u8 D_80388790[];
extern savePointStepOff_Glob D_80388784;
extern savePointHeal_D gPlayerParams;

#undef gPlayerParams
#undef D_80388784
#undef D_80388790
#undef GL
#undef gobjCreateChild
#undef gobjSetMidProc
#undef motionBlendToAll
#undef itemObjBoxIsMoving
#undef savePointWaitMotion
#undef savePointWaitMotion_Struct
#undef savePointWaitMotion_StructInner
#undef savePointStepOff_Glob
#define gPlayerParams gPlayerParams__savePointHeal_02143efe
#define gGameWork gGameWork__savePointHeal_02143efe
#define D_80388784 D_80388784__savePointHeal_02143efe
#define D_80388790 D_80388790__savePointHeal_02143efe
#define motionBlendToAll motionBlendToAll__savePointHeal_02143efe
#define obj055StartBattle obj055StartBattle__savePointHeal_02143efe
#define savePointHeal_Arg0 savePointHeal_Arg0__savePointHeal_02143efe
#define savePointHeal_D savePointHeal_D__savePointHeal_02143efe
#define savePointHeal_Glob savePointHeal_Glob__savePointHeal_02143efe
#define savePointHeal_Obj savePointHeal_Obj__savePointHeal_02143efe
#define savePointHeal_Sub savePointHeal_Sub__savePointHeal_02143efe
#define savePointHeal_Sub2 savePointHeal_Sub2__savePointHeal_02143efe
#define savePointHeal_Vec savePointHeal_Vec__savePointHeal_02143efe
#define savePointWaitMotion savePointWaitMotion__savePointHeal_02143efe
#define savePointWaitMotion_Struct savePointWaitMotion_Struct__savePointHeal_02143efe
#define savePointWaitMotion_StructInner savePointWaitMotion_StructInner__savePointHeal_02143efe
#define savePointSaveMenuInit_Struct savePointSaveMenuInit_Struct__savePointHeal_02143efe
#define savePointStepOff_Glob savePointStepOff_Glob__savePointHeal_02143efe
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
struct savePointWaitMotion_StructInner {
    u8 pad[0x1C];
    s32 unk1C;
};
struct savePointWaitMotion_Struct {
    u8 pad[0x5C];
    struct savePointWaitMotion_StructInner *unk5C;
};


typedef struct savePointHeal_Vec {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
} savePointHeal_Vec;

typedef struct savePointHeal_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
} savePointHeal_Obj;

typedef struct savePointHeal_Arg0 {
    u8 pad0[0x5C];
    savePointHeal_Obj *unk5C;
} savePointHeal_Arg0;

typedef struct savePointHeal_D {
    u16 unk0;
    u16 unk2;
} savePointHeal_D;

typedef struct savePointHeal_Sub2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} savePointHeal_Sub2;

typedef struct savePointHeal_Sub {
    u8 pad0[0x2C];
    savePointHeal_Sub2 *unk2C;
} savePointHeal_Sub;

typedef struct savePointHeal_Glob {
    u8 pad0[0xE0];
    savePointHeal_Sub *unkE0;
} savePointHeal_Glob;

#define GL ((savePointHeal_Glob *)&gGameWork)

struct savePointWaitMotion_Struct;
void savePointWaitMotion(struct savePointWaitMotion_Struct *arg0, s32 arg1);
extern u8 D_80388790[];
extern savePointStepOff_Glob D_80388784;
extern savePointHeal_D gPlayerParams;

void savePointHeal(savePointHeal_Arg0 *arg0, s32 arg1) {
    savePointHeal_Obj *sp34;
    savePointHeal_Vec vec;

    sp34 = arg0->unk5C;
    D_8014B4A0(gGameWork.unk8, (f32 *)&vec);
    GL->unkE0->unk2C->unk4 = vec.unk0;
    GL->unkE0->unk2C->unk8 = vec.unk4;
    GL->unkE0->unk2C->unkC = vec.unk8;
    GL->unkE0->unk2C->unk12 = vec.unkC + 0x1000;
    if (sp34->unk1C != 0x01680059) {
        motionBlendToAll(arg1, sp34, D_80388784, 0xA);
    }
    if (itemObjBoxIsMoving(gGameWork.unk8) == 0) {
        D_803887E4[0] = 1;
        gPlayerParams.unk2 = gPlayerParams.unk0;
        gobjCreateChild((s32)arg0, D_80388790);
        gobjSetMidProc(arg0, (void *)savePointWaitMotion);
    }
}
#undef GL
#undef gPlayerParams
#undef gGameWork
#undef D_80388784
#undef D_80388790
#undef motionBlendToAll
#undef obj055StartBattle
#undef savePointHeal_Arg0
#undef savePointHeal_D
#undef savePointHeal_Glob
#undef savePointHeal_Obj
#undef savePointHeal_Sub
#undef savePointHeal_Sub2
#undef savePointHeal_Vec
#undef savePointWaitMotion
#undef savePointWaitMotion_Struct
#undef savePointWaitMotion_StructInner
#undef savePointSaveMenuInit_Struct
#undef savePointStepOff_Glob
#define gPlayerParams gPlayerParams__savePointHeal
#define D_80388784 D_80388784__savePointHeal
#define D_80388790 D_80388790__savePointHeal
#define GL ((savePointHeal_Glob *)&gGameWork)
#define gobjCreateChild gobjCreateChild__savePointHeal
#define gobjSetMidProc gobjSetMidProc__savePointHeal
#define motionBlendToAll motionBlendToAll__savePointHeal
#define itemObjBoxIsMoving itemObjBoxIsMoving__savePointHeal
#define savePointWaitMotion savePointWaitMotion__savePointHeal
#define savePointWaitMotion_Struct savePointWaitMotion_Struct__savePointHeal
#define savePointWaitMotion_StructInner savePointWaitMotion_StructInner__savePointHeal
#define savePointStepOff_Glob savePointStepOff_Glob__savePointHeal
#undef GL
#undef gPlayerParams
#undef D_80388784
#undef D_80388790
#undef gobjCreateChild
#undef gobjSetMidProc
#undef motionBlendToAll
#undef itemObjBoxIsMoving
#undef savePointWaitMotion
#undef savePointWaitMotion_Struct
#undef savePointWaitMotion_StructInner
#undef savePointStepOff_Glob
#define obj055StartBattle obj055StartBattle__decl

#define savePointSaveMenuInit savePointSaveMenuInit__savePointWaitMotion

struct savePointWaitMotion_StructInner {
    u8 pad[0x1C];
    s32 unk1C;
};
struct savePointWaitMotion_Struct {
    u8 pad[0x5C];
    struct savePointWaitMotion_StructInner *unk5C;
};

void savePointSaveMenuInit(s32 arg0, s32 arg1);
extern s32 D_80011140(s32, void *, savePointStepOff_Glob, s32);

void savePointWaitMotion(struct savePointWaitMotion_Struct *arg0, s32 arg1) {
    struct savePointWaitMotion_StructInner *temp;

    temp = arg0->unk5C;
    if (temp->unk1C != 0x01680041) {
        if (motionPlay(arg1, temp) != 0 &&
            D_80011140(arg1, temp, gPlayerIdleMotionReq, 15) != 0) {
            gobjSetMidProc(arg0, savePointSaveMenuInit);
        }
    }
}
#undef savePointSaveMenuInit

#define savePointSaveMenu savePointSaveMenu__savePointSaveMenuInit


extern void savePointSaveMenu();

void savePointSaveMenuInit(s32 arg0, s32 arg1) {
    if (D_803887E4[0] == 0) {
        pakSaveMenuInit();
        gGameWork.unk6 = D_803787A4[gGameWork.unk8];
        gobjSetMidProc((void *) arg0, (void *) savePointSaveMenu);
    }
}
#undef savePointSaveMenu

#define gobjSetMidProc gobjSetMidProc__savePointSaveMenu
#define savePointCamLine212 savePointCamLine212__savePointSaveMenu

extern void gobjSetMidProc(void *obj, void *fn);
extern void savePointCamLine212();

void savePointSaveMenu(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        pakScreenClear();
        gobjSetMidProc(arg0, savePointCamLine212);
    }
}
#undef gobjSetMidProc
#undef savePointCamLine212

/* Readonly diagnostics, formerly frozen rodata_80376160_80389100. */
const u8 D_8038916C[0x7C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_save_point.c\000\000\000\000"
    "camera set\n\000"
    "fade print \n\000\000\000\000"
    "player_load_start ok.\n\000";

#define savePointLoadWait savePointLoadWait__savePointLoadStart

void savePointLoadWait(s32 arg0, s32 arg1);

struct savePointLoadStart_Sp {
    f32 x;
    f32 y;
    f32 z;
    s16 a;
};
struct savePointLoadStart_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct savePointLoadStart_StructE0 {
    u8 pad[0x2C];
    struct savePointLoadStart_Struct2C *unk2C;
};
struct savePointLoadStart_Glob {
    u8 pad0[8];
    u16 unk8;
    u8 pad0A[0xD6];
    struct savePointLoadStart_StructE0 *unkE0;
    u8 pad0E4[0xE0C];
    u16 unkEF0;
};
#define G ((struct savePointLoadStart_Glob *)&gGameWork)

#undef G
#undef savePointLoadWait
#define gGameWork gGameWork__savePointLoadStart_3e27205e
#define savePointSaveMenuInit_Struct savePointSaveMenuInit_Struct__savePointLoadStart_3e27205e
#define savePointLoadStart_Glob savePointLoadStart_Glob__savePointLoadStart_3e27205e
#define savePointLoadStart_Sp savePointLoadStart_Sp__savePointLoadStart_3e27205e
#define savePointLoadStart_Struct2C savePointLoadStart_Struct2C__savePointLoadStart_3e27205e
#define savePointLoadStart_StructE0 savePointLoadStart_StructE0__savePointLoadStart_3e27205e
#define G ((struct savePointLoadStart_Glob *)&gGameWork)
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;

struct savePointLoadStart_Sp {
    f32 x;
    f32 y;
    f32 z;
    s16 a;
};
struct savePointLoadStart_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct savePointLoadStart_StructE0 {
    u8 pad[0x2C];
    struct savePointLoadStart_Struct2C *unk2C;
};
struct savePointLoadStart_Glob {
    u8 pad0[8];
    u16 unk8;
    u8 pad0A[0xD6];
    struct savePointLoadStart_StructE0 *unkE0;
    u8 pad0E4[0xE0C];
    u16 unkEF0;
};
#define G ((struct savePointLoadStart_Glob *)&gGameWork)

void savePointLoadStart(s32 arg0, s32 arg1) {
    struct savePointLoadStart_Sp sp;
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
    f32 lookX;
    f32 lookY;
    f32 lookZ;
    s32 v;

    G->unkEF0 |= 0xD0;
    if (D_8014B4A0(G->unk8, &sp.x) != 0) {
        sndBgmRestore();
        eyeX = (f32)((f64)mathSinTbl13(sp.a) * (7e+01) + (f64)sp.x);
        eyeY = (f32)((f64)sp.y + 25.0);
        eyeZ = (f32)((f64)mathCosTbl13(sp.a) * (7e+01) + (f64)sp.z);
        lookX = sp.x;
        lookY = (f32)((f64)sp.y + 15.0);
        lookZ = sp.z;
        camera_changeEX(D_8038916C, 0x1E0, arg0, 0, 1, 10.0f, eyeX, eyeY, eyeZ, 10.0f, lookX, lookY, lookZ, 0.0f, 35.0f, -1, -1);
        G->unkE0->unk2C->unk4 = sp.x;
        G->unkE0->unk2C->unk8 = sp.y;
        G->unkE0->unk2C->unkC = sp.z;
        G->unkE0->unk2C->unk12 = sp.a;
        func_801C4A5C(arg0, 0);
        G->unkEF0 = 0x80;
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0xF, 0, 2, 0);
        D_80389EF2 = 0;
        v = G->unk8;
        if (v == 0x8002) {
            sndPlay(0x103);
            v = D_801BBBF8;
        }
        if (v == 0x8014) {
            sndPlay(0x232);
        }
        gobjSetMidProc((void *)arg0, (void *)savePointLoadWait);
    }
}
#undef G
#undef gGameWork
#undef savePointSaveMenuInit_Struct
#undef savePointLoadStart_Glob
#undef savePointLoadStart_Sp
#undef savePointLoadStart_Struct2C
#undef savePointLoadStart_StructE0
#define G ((struct savePointLoadStart_Glob *)&gGameWork)
#define savePointLoadWait savePointLoadWait__savePointLoadStart
#undef savePointLoadWait

#define savePointWaitClose savePointWaitClose__savePointLoadWait


extern void savePointWaitClose();

void savePointLoadWait(s32 arg0, s32 arg1) {
    s32 cond;

    cond = (s32) D_80389EF2 >= 0xB;
    D_80389EF2 += 1;
    if (cond) {
        itemObjBoxOpen(D_801BBBF8);
        gobjSetMidProc((void *) arg0, (void *) savePointWaitClose);
    }
}
#undef savePointWaitClose

#define savePointClose savePointClose__savePointCamLine212
extern void savePointClose();

#undef savePointClose
#define savePointClose savePointClose__savePointCamLine212_a0e21474
extern void savePointClose();

void savePointCamLine212(s32 arg0, s32 arg1) {
    struct { u8 pad2[8]; f32 sp60; f32 sp64; f32 v[3]; s16 h; s16 pad; } L;
    itemObjGetPos(D_801BBBF8, L.v);
    L.sp64 = L.v[0] + mathSinTbl13(L.h) * (7e+01);
    L.sp60 = L.v[1] + 25.0;
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_save_point.c", 0x212, arg0, 0, 1, 10.0f, L.sp64, L.sp60,
        L.v[2] + mathCosTbl13(L.h) * (7e+01), 10.0f, L.v[0], L.v[1] + 15.0, L.v[2], 0.0f, 35.0f, -1, -1);
    gobjSetMidProc((void *)arg0, (void *)savePointClose);
}
#undef savePointClose
#define savePointClose savePointClose__savePointCamLine212
#undef savePointClose

#define savePointWaitClose savePointWaitClose__savePointClose

typedef struct savePointClose_Struct {
    u8 pad0[0x18];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s16 unk1C;
} savePointClose_Struct;

extern void savePointWaitClose();

void savePointClose(s32 arg0, s32 arg1) {
    savePointClose_Struct sp30;

    itemObjGetPos(gGameWork.unk8, (f32 *)&sp30.unk10);
    *(f32 *)(*(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE0) + 0x2C) + 0x4) = sp30.unk10;
    *(f32 *)(*(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE0) + 0x2C) + 0xC) = sp30.unk18;
    *(s16 *)(*(u8 **)(*(u8 **)((u8 *)&gGameWork + 0xE0) + 0x2C) + 0x12) = sp30.unk1C;
    itemObjBoxOpen(gGameWork.unk8);
    gobjSetMidProc(arg0, (void *)savePointWaitClose);
}
#undef savePointWaitClose

#define savePointStepOff savePointStepOff__savePointWaitClose

struct savePointWaitClose_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};

extern void savePointStepOff();

#undef savePointStepOff
#define savePointWaitClose_Struct savePointWaitClose_Struct__savePointWaitClose_f557c7d9
#define savePointStepOff savePointStepOff__savePointWaitClose_f557c7d9

struct savePointWaitClose_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern void savePointStepOff();

#undef savePointWaitClose_Struct
#undef savePointStepOff
#define savePointWaitClose_Struct savePointWaitClose_Struct__savePointWaitClose_0fdc7edf
#define savePointStepOff savePointStepOff__savePointWaitClose_0fdc7edf


struct savePointWaitClose_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern void savePointStepOff();

void savePointWaitClose(struct savePointWaitClose_Struct *arg0, s32 arg1) {
    if (itemObjBoxIsMoving(D_801BBBF8) == 0) {
        arg0->unk2C = arg0->unk2C & ~0x80;
        gobjSetMidProc(arg0, savePointStepOff);
    }
}
#undef savePointWaitClose_Struct
#undef savePointStepOff
#define savePointWaitClose_Struct savePointWaitClose_Struct__savePointWaitClose_f557c7d9
#define savePointStepOff savePointStepOff__savePointWaitClose_f557c7d9
#undef savePointWaitClose_Struct
#undef savePointStepOff
#define savePointStepOff savePointStepOff__savePointWaitClose
#undef savePointStepOff



typedef struct savePointStepOff_Obj {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} savePointStepOff_Obj;

struct savePointStepOff_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
};

extern void humanoidSetBodyMotion(s32, savePointStepOff_Obj);

void savePointStepOff(struct savePointStepOff_Struct *arg0, s32 arg1)
{
  u8 *temp_a1;
  void (*new_var)(void);
  u8 *new_var2;
  savePointStepOff_Obj *temp_v0;
  temp_a1 = arg0->unk5C;
  new_var2 = temp_a1 + 0x1C;
  motionBlendToAll(arg1, temp_a1, D_80388778, 0xA);
  temp_v0 = (savePointStepOff_Obj *) new_var2;
  if (temp_v0->unk0 == 0x0168003E)
  {
    temp_v0->unk0 = 0x0168003E;
    temp_v0->unk4 = 0;
    new_var = savePointEnd;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 1.0f;
    humanoidSetBodyMotion(arg1, *temp_v0);
    gobjSetMidProc(arg0, (void *) new_var);
  }
}

/* Readonly diagnostics, formerly frozen rodata_80376160_80389230. */
const u8 D_80389230[0x140] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_save_point.c\000\000\000\000"
    "effect_step %d\n\000"
    "\300\337\304\352\244\265\244\354\244\306\244\244\244\312\244\244\245\250\245\325\245\247\245\257\245\310\244\307\244\271(kind = %d)\n\000\000"
    "ef_suu = %d \245\357\241\274\245\257\245\252\241\274\245\320\241\274\241\243 \243\261\244\304\245\250\245\325\245\247\245\257\245\310\244\313\273\310\244\246DOBJ\244\317\306\261\273\376\244\313%d\270\304\244\336\244\307\244\313\244\267\244\306\244\257\244\300\244\265\244\244\n\000\000\000\000"
    "1/err = %d\n\000"
    "\245\252\241\274\245\351\244\316DOBJ\244\254\272\356\300\256\275\320\315\350\244\336\244\273\244\363\n\000\000\000"
    "aura effect set!\n\000\000\000"
    "aura effect\n\000\000\000\000"
    "aura effect\n\000\000\000\000"
    "\000\000\000";

#define D_8014C194 D_8014C194__savePointEnd
#define gGameWork gGameWork__savePointEnd
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__savePointEnd
#define D_80389230 D_80389230__savePointEnd
#define motionBlendToAll motionBlendToAll__savePointEnd
#define gobjPauseOff gobjPauseOff__savePointEnd
#define gobjSetPausable gobjSetPausable__savePointEnd
#define colLineTest colLineTest__savePointEnd
#define fileRelease fileRelease__savePointEnd
#define playerMoveMain playerMoveMain__savePointEnd
#define savePointSaveMenuInit_Struct savePointSaveMenuInit_Struct__savePointEnd
#define savePointStepOff_Glob savePointStepOff_Glob__savePointEnd
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);


struct savePointEnd_StructV {
    f32 x;
    f32 y;
    f32 z;
    s16 r;
};
struct savePointEnd_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
extern s32 fileRelease(s32);
extern s32 D_8014C194(unsigned int);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void gobjPauseOff(void);
extern void gobjSetPausable(void *);
extern const u8 D_80389230[];
extern u8 playerMoveMain[];

#undef D_8014C194
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef D_80389230
#undef motionBlendToAll
#undef gobjPauseOff
#undef gobjSetPausable
#undef colLineTest
#undef fileRelease
#undef playerMoveMain
#undef savePointSaveMenuInit_Struct
#undef savePointStepOff_Glob
#define D_8014C194 D_8014C194__savePointEnd_057cc768
#define gGameWork gGameWork__savePointEnd_057cc768
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__savePointEnd_057cc768
#define D_80389230 D_80389230__savePointEnd_057cc768
#define motionBlendToAll motionBlendToAll__savePointEnd_057cc768
#define gobjPauseOff gobjPauseOff__savePointEnd_057cc768
#define gobjSetPausable gobjSetPausable__savePointEnd_057cc768
#define colLineTest colLineTest__savePointEnd_057cc768
#define fileRelease fileRelease__savePointEnd_057cc768
#define playerMoveMain playerMoveMain__savePointEnd_057cc768
#define savePointSaveMenuInit_Struct savePointSaveMenuInit_Struct__savePointEnd_057cc768
#define savePointStepOff_Glob savePointStepOff_Glob__savePointEnd_057cc768
#define savePointEnd_Struct savePointEnd_Struct__savePointEnd_057cc768
#define savePointEnd_StructV savePointEnd_StructV__savePointEnd_057cc768
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);

struct savePointEnd_StructV {
    f32 x;
    f32 y;
    f32 z;
    s16 r;
    s16 r2;
    s32 w;
};
struct savePointEnd_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
extern s32 fileRelease(s32);
extern s32 D_8014C194(unsigned int);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void gobjPauseOff(void);
extern void gobjSetPausable(void *);
extern const u8 D_80389230[];
extern u8 playerMoveMain[];

void savePointEnd(struct savePointEnd_Struct *arg0, s32 arg1)
{
  s32 sp8C;
  f32 z_temp;
  struct savePointEnd_StructV v;
  f32 sp70;
  f32 sp6C;
  f32 sp68;
  f32 sp64;
  f32 sp60;
  f32 sp5C;
  sp8C = arg0->unk5C;
  if (motionPlay(arg1, sp8C) != 0)
  {
    fileRelease(0x1AB);
    D_8014C194(gGameWork.unk8);
    itemObjGetPos(gGameWork.unk8, &v.x);
    sp70 = (f32) ((((f64) mathSinTbl13(v.r)) * 70.0) + ((f64) v.x));
    sp6C = (f32) (((f64) v.y) + 25.0);
    z_temp = (f32) ((((f64) mathCosTbl13(v.r)) * 70.0) + ((f64) v.z));
    sp68 = z_temp;
    sp5C = v.z;
    sp64 = v.x;
    sp60 = (f32) (((f64) v.y) + 15.0);
    if (colLineTest(v.x, sp60, v.z, sp70, sp6C, sp68) != 0)
    {
      sp70 = *((f32 *) (((u8 *) (&gGameWork)) + 0x380));
      sp6C = *((f32 *) (((u8 *) (&gGameWork)) + 0x384));
      sp68 = *((f32 *) (((u8 *) (&gGameWork)) + 0x388));
    }
    camera_changeEX(D_80389230, 0x265, (s32) arg0, 2, 1, 10.0f, sp70, sp6C, sp68, 10.0f, sp64, sp60, sp5C, 0.0f, 35.0f, -1, -1);
    *((u16 *) (((u8 *) (&gGameWork)) + 0xEF0)) = (*((u16 *) (((u8 *) (&gGameWork)) + 0xEF0))) & 0xFFAF;
    motionBlendToAll(arg1, (void *) sp8C, gPlayerIdleMotionReq, 5);
    gobjPauseOff();
    gobjSetPausable(*((void **) (((u8 *) (&gGameWork)) + 0xDC)));
    gobjSetMidProc(arg0, playerMoveMain);
  }
}
#undef D_8014C194
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef D_80389230
#undef motionBlendToAll
#undef gobjPauseOff
#undef gobjSetPausable
#undef colLineTest
#undef fileRelease
#undef playerMoveMain
#undef savePointSaveMenuInit_Struct
#undef savePointStepOff_Glob
#undef savePointEnd_Struct
#undef savePointEnd_StructV
#define D_8014C194 D_8014C194__savePointEnd
#define gGameWork gGameWork__savePointEnd
#define gPlayerIdleMotionReq gPlayerIdleMotionReq__savePointEnd
#define D_80389230 D_80389230__savePointEnd
#define motionBlendToAll motionBlendToAll__savePointEnd
#define gobjPauseOff gobjPauseOff__savePointEnd
#define gobjSetPausable gobjSetPausable__savePointEnd
#define colLineTest colLineTest__savePointEnd
#define fileRelease fileRelease__savePointEnd
#define playerMoveMain playerMoveMain__savePointEnd
#define savePointSaveMenuInit_Struct savePointSaveMenuInit_Struct__savePointEnd
#define savePointStepOff_Glob savePointStepOff_Glob__savePointEnd
#undef D_8014C194
#undef gGameWork
#undef gPlayerIdleMotionReq
#undef D_80389230
#undef motionBlendToAll
#undef gobjPauseOff
#undef gobjSetPausable
#undef colLineTest
#undef fileRelease
#undef playerMoveMain
#undef savePointSaveMenuInit_Struct
#undef savePointStepOff_Glob

#define savePointAuraWait savePointAuraWait__savePointAuraInit
struct savePointAuraInit_Struct { u8 pad[0x79]; u8 unk79; u8 unk7A; u8 unk7B; };
struct savePointAuraInit_Sub { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct savePointAuraInit_Mid { u8 pad[0x2C]; struct savePointAuraInit_Sub *unk2C; };
struct savePointAuraInit_Ret { u8 pad[0x98]; u8 unk98; };
extern struct savePointAuraInit_Mid *D_801BBCD0;
extern void *D_80377BA0(s32, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16);
void savePointAuraWait(s32 arg0, s32 arg1);
#undef savePointAuraWait
#define D_801BBCD0 D_801BBCD0__savePointAuraInit_4349df8b
#define D_80377BA0 D_80377BA0__savePointAuraInit_4349df8b
#define gobjSetPausable gobjSetPausable__savePointAuraInit_4349df8b
#define savePointAuraInit_Mid savePointAuraInit_Mid__savePointAuraInit_4349df8b
#define savePointAuraInit_Ret savePointAuraInit_Ret__savePointAuraInit_4349df8b
#define savePointAuraInit_Struct savePointAuraInit_Struct__savePointAuraInit_4349df8b
#define savePointAuraInit_Sub savePointAuraInit_Sub__savePointAuraInit_4349df8b
extern void gobjSetPausable(void *);

struct savePointAuraInit_Struct { u8 pad[0x79]; u8 unk79; u8 unk7A; u8 unk7B; };
struct savePointAuraInit_Sub { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct savePointAuraInit_Mid { u8 pad[0x2C]; struct savePointAuraInit_Sub *unk2C; };
struct savePointAuraInit_Ret { u8 pad[0x98]; u8 unk98; };
extern struct savePointAuraInit_Mid *D_801BBCD0;
extern void *D_80377BA0(s32, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16);
#undef D_801BBCD0
#undef D_80377BA0
#undef gobjSetPausable
#undef savePointAuraInit_Mid
#undef savePointAuraInit_Ret
#undef savePointAuraInit_Struct
#undef savePointAuraInit_Sub
#define D_801BBCD0 D_801BBCD0__savePointAuraInit_39b865db
#define D_80377BA0 D_80377BA0__savePointAuraInit_39b865db
#define gobjSetPausable gobjSetPausable__savePointAuraInit_39b865db
#define savePointAuraInit_Mid savePointAuraInit_Mid__savePointAuraInit_39b865db
#define savePointAuraInit_Ret savePointAuraInit_Ret__savePointAuraInit_39b865db
#define savePointAuraInit_Struct savePointAuraInit_Struct__savePointAuraInit_39b865db
#define savePointAuraInit_Sub savePointAuraInit_Sub__savePointAuraInit_39b865db
extern void gobjSetPausable(void *);

struct savePointAuraInit_Struct { u8 pad[0x79]; u8 unk79; u8 unk7A; u8 unk7B; };
struct savePointAuraInit_Sub { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct savePointAuraInit_Mid { u8 pad[0x2C]; struct savePointAuraInit_Sub *unk2C; };
struct savePointAuraInit_Ret { u8 pad[0x98]; u8 unk98; };
extern struct savePointAuraInit_Mid *D_801BBCD0;
extern struct savePointAuraInit_Ret *D_80377BA0(s32 arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, u8 arg19, u8 arg20, u8 arg21, u16 arg22);
#define DPRINT(args) ((void)(args))
void savePointAuraInit(struct savePointAuraInit_Struct *arg0, s32 arg1) {
    Vec3f pos;
    f32 cs;
    f32 sn;

    gobjSetPausable(arg0);
    arg0->unk79 = 0;
    arg0->unk7A = 0;
    arg0->unk7B = 0;
    D_80377BA0((s32)arg0, 1, mathSinTbl13(D_801BBCD0->unk2C->unk12) * 0.35 + D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 1.0, mathCosTbl13(D_801BBCD0->unk2C->unk12) * 0.35 + D_801BBCD0->unk2C->unkC,0xFF, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0, 0xFF, 0, 0xFF, 1, 0x28)->unk98 = 0;
    sndPlay(0x10D);
    gobjSetMidProc(arg0, (void *)savePointAuraWait);
    DPRINT((pos));
    DPRINT((cs));
    DPRINT((sn));
}
#undef DPRINT
#undef D_801BBCD0
#undef D_80377BA0
#undef gobjSetPausable
#undef savePointAuraInit_Mid
#undef savePointAuraInit_Ret
#undef savePointAuraInit_Struct
#undef savePointAuraInit_Sub
#define D_801BBCD0 D_801BBCD0__savePointAuraInit_4349df8b
#define D_80377BA0 D_80377BA0__savePointAuraInit_4349df8b
#define gobjSetPausable gobjSetPausable__savePointAuraInit_4349df8b
#define savePointAuraInit_Mid savePointAuraInit_Mid__savePointAuraInit_4349df8b
#define savePointAuraInit_Ret savePointAuraInit_Ret__savePointAuraInit_4349df8b
#define savePointAuraInit_Struct savePointAuraInit_Struct__savePointAuraInit_4349df8b
#define savePointAuraInit_Sub savePointAuraInit_Sub__savePointAuraInit_4349df8b
#undef D_801BBCD0
#undef D_80377BA0
#undef gobjSetPausable
#undef savePointAuraInit_Mid
#undef savePointAuraInit_Ret
#undef savePointAuraInit_Struct
#undef savePointAuraInit_Sub
#define savePointAuraWait savePointAuraWait__savePointAuraInit
#undef savePointAuraWait

#define gobjSetMidProc gobjSetMidProc__savePointAuraWait
#define savePointAuraDestroy savePointAuraDestroy__savePointAuraWait

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void savePointAuraDestroy();

void savePointAuraWait(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, savePointAuraDestroy);
}
#undef gobjSetMidProc
#undef savePointAuraDestroy


void savePointAuraDestroy(void *arg0, s32 arg1) {
    if (((u16 *) arg0)[0x2C / 2] > 0) {
        gobjDestroy((s32) arg0);
    }
}

struct effectFindKind_Struct { u8 pad0[8]; u8 unk8; u8 padC[3]; };
extern struct effectFindKind_Struct D_803887E8[];

s32 *effectFindKind(u8 arg0) {
    struct effectFindKind_Struct *p;
    s32 b = arg0;
    for (p = D_803887E8; p->unk8 != 0xFF; p++) {
        if (b == p->unk8) return (s32 *)p;
    }
    return NULL;
}

#define effectFindKind effectFindKind__effectCreate

struct effectCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x1C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x38];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
    u8 unk84;
    u8 unk85;
    u8 unk86;
    u8 unk87;
    s32 unk88;
    s32 unk8C;
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 unk95;
};

extern s32 *effectFindKind(u8);
extern struct effectCreate_Struct D_80388800;

struct effectCreate_Struct *effectCreate(s32 arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, u8 arg19, u8 arg20, u8 arg21, u16 arg22)
{
  struct effectCreate_Struct *temp_v0_2;
  s32 *temp_v0;
  temp_v0 = effectFindKind(arg1);
  D_80388800.unkC = *temp_v0;
  temp_v0_2 = gobjCreateChild(arg0, &D_80388800);
  temp_v0_2->unk30 = 0;
  temp_v0_2->unk2C = 0;
  if (((!temp_v0_2) && (!temp_v0_2)) != 0)
  {
  }
  temp_v0_2->unk6C = arg2;
  temp_v0_2->unk70 = arg3;
  temp_v0_2->unk74 = arg4;
  temp_v0_2->unk78 = arg5;
  temp_v0_2->unk79 = arg6;
  temp_v0_2->unk7A = arg7;
  temp_v0_2->unk7B = arg8;
  temp_v0_2->unk7C = arg9;
  temp_v0_2->unk7D = arg10;
  temp_v0_2->unk7E = arg11;
  temp_v0_2->unk7F = arg12;
  temp_v0_2->unk80 = arg13;
 temp_v0_2->unk81 = arg14; temp_v0_2->unk82 = arg15;
  temp_v0_2->unk83 = arg16;
  temp_v0_2->unk84 = arg17;
  temp_v0_2->unk85 = arg18;
  temp_v0_2->unk86 = arg19;
  temp_v0_2->unk87 = arg20;
  temp_v0_2->unk88 = temp_v0[1];
  temp_v0_2->unk8C = temp_v0[0];
  temp_v0_2->unk90 = arg22;
  temp_v0_2->unk92 = 0;
  temp_v0_2->unk94 = arg21;
  temp_v0_2->unk95 = arg1;
  return temp_v0_2;
}
#undef effectFindKind

#define effectCreate effectCreate__effectCreateSimple

extern struct effectCreate_Struct *effectCreate(s32 arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, u8 arg19, u8 arg20, u8 arg21, u16 arg22);

void effectCreateSimple(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u16 arg14) {
    effectCreate(arg0, arg1 & 0xFF, arg2, arg3, arg4, (s32) arg5, (s32) arg6, (s32) arg7, (s32) arg8, (s32) arg9, (s32) arg10, (s32) arg11, (s32) arg12, 0, 0, 0, 0, 0, 0, 0, 0, (s32) arg13, (s32) arg14);
}
#undef effectCreate

#undef effectCreateDobjs
#undef obj055StartBattle
#define gProcDobjs gProcDobjs__effectCreateDobjs
#define gKindTable gKindTable__effectCreateDobjs
#define D_80388770 D_80388770__effectCreateDobjs
#define D_80388814 D_80388814__effectCreateDobjs
#define D_80388878 D_80388878__effectCreateDobjs
#define D_803888D8 D_803888D8__effectCreateDobjs
#define D_80389EF8 D_80389EF8__effectCreateDobjs
#define D_8038A6F8 D_8038A6F8__effectCreateDobjs
#define gobjCollectDobjs gobjCollectDobjs__effectCreateDobjs
#define dobjCreateCount dobjCreateCount__effectCreateDobjs
#define effectCreateDobjsFromKind_Struct effectCreateDobjsFromKind_Struct__effectCreateDobjs
struct effectCreateDobjsFromKind_Struct {
    u8 pad[4];
    s32 *unk4;
};
extern struct effectCreateDobjsFromKind_Struct *gKindTable[];

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[2];
    s32 unk14;
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u16 unk20;
    u8 pad22[0xE];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 pad3C[4];
} effectCreateDobjs_Struct40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    void *unkC;
} effectCreateDobjs_Struct10;

typedef struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 pad7C[4];
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
    u8 pad84[4];
    void *unk88;
    u8 pad8C[8];
    u8 unk94;
} effectCreateDobjs_Obj;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} effectCreateDobjs_Gfx;

typedef struct {
    u8 pad0[0x30];
    effectCreateDobjs_Gfx *unk30;
} effectCreateDobjs_Node;
extern s32 gobjCollectDobjs(void *);
extern s32 dobjCreateCount();
extern effectCreateDobjs_Node *gProcDobjs[];
extern u8 D_80388770[];
extern effectCreateDobjs_Struct10 D_80388814;
extern u8 D_80388878[];
extern u8 D_803888D8[];
extern effectCreateDobjs_Struct40 D_80389EF8[];
extern effectCreateDobjs_Struct10 D_8038A6F8[];

#undef gProcDobjs
#undef gKindTable
#undef D_80388770
#undef D_80388814
#undef D_80388878
#undef D_803888D8
#undef D_80389EF8
#undef D_8038A6F8
#undef gobjCollectDobjs
#undef dobjCreateCount
#undef effectCreateDobjsFromKind_Struct
#define gProcDobjs gProcDobjs__effectCreateDobjs_627941ef
#define gKindTable gKindTable__effectCreateDobjs_627941ef
#define D_80388770 D_80388770__effectCreateDobjs_627941ef
#define D_80388814 D_80388814__effectCreateDobjs_627941ef
#define D_80388878 D_80388878__effectCreateDobjs_627941ef
#define D_803888D8 D_803888D8__effectCreateDobjs_627941ef
#define D_80389EF8 D_80389EF8__effectCreateDobjs_627941ef
#define D_8038A6F8 D_8038A6F8__effectCreateDobjs_627941ef
#define gobjCollectDobjs gobjCollectDobjs__effectCreateDobjs_627941ef
#define dobjCreateCount dobjCreateCount__effectCreateDobjs_627941ef
#define effectCreateDobjs_Gfx effectCreateDobjs_Gfx__effectCreateDobjs_627941ef
#define effectCreateDobjs_Node effectCreateDobjs_Node__effectCreateDobjs_627941ef
#define effectCreateDobjs_Obj effectCreateDobjs_Obj__effectCreateDobjs_627941ef
#define effectCreateDobjs_Struct10 effectCreateDobjs_Struct10__effectCreateDobjs_627941ef
#define effectCreateDobjs_Struct40 effectCreateDobjs_Struct40__effectCreateDobjs_627941ef
#define effectCreateDobjsFromKind_Struct effectCreateDobjsFromKind_Struct__effectCreateDobjs_627941ef
struct effectCreateDobjsFromKind_Struct {
    u8 pad[4];
    s32 *unk4;
};
extern struct effectCreateDobjsFromKind_Struct *gKindTable[];

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[2];
    s32 unk14;
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u16 unk20;
    u8 pad22[0xE];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    u8 pad3C[4];
} effectCreateDobjs_Struct40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    void *unkC;
} effectCreateDobjs_Struct10;

typedef struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 pad7C[4];
    u8 unk80;
    u8 unk81;
    u8 unk82;
    u8 unk83;
    u8 pad84[4];
    void *unk88;
    u8 pad8C[8];
    u8 unk94;
} effectCreateDobjs_Obj;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} effectCreateDobjs_Gfx;

typedef struct {
    u8 pad0[0x30];
    effectCreateDobjs_Gfx *unk30;
} effectCreateDobjs_Node;
extern s32 gobjCollectDobjs(void *);
extern s32 dobjCreateCount();
extern effectCreateDobjs_Node *gProcDobjs[];
extern u8 D_80388770[];
extern effectCreateDobjs_Struct10 D_80388814;
extern u8 D_80388878[];
extern u8 D_803888D8[];
extern effectCreateDobjs_Struct40 D_80389EF8[];
extern effectCreateDobjs_Struct10 D_8038A6F8[];

s32 effectCreateDobjs(effectCreateDobjs_Obj *arg0, u16 arg1, s32 arg2, s32 arg3) {
    effectCreateDobjs_Struct40 *s0;
    effectCreateDobjs_Struct10 *s3;
    f32 f;
    u16 fp;
    u16 v1;
    s32 i;
    s32 flags;
    s32 a3;
    u8 ret;

    fp = (*(u16 **)gKindTable[arg1])[0];
    v1 = (*(u16 **)gKindTable[arg1])[1];
    s3 = D_8038A6F8;
    s0 = D_80389EF8;
    ret = 0;
    flags = 0x30F;
    if (arg0->unk88 != D_80388770) {
        flags = 0x6030F;
    }
    if (arg0->unk88 == D_80388770) {
        a3 = (s32)D_803888D8 | 0x40000000;
    } else {
        a3 = (s32)D_80388878 | 0x40000000;
    }
    if (arg0->unk94 > 0x20) {
        arg0->unk94 = 0x20;
    }
    i = 0;
    if (i < arg0->unk94) {
        f = (0.01f);
        do {
        s0->unk0 = arg0->unk6C;
        s0->unk4 = arg0->unk70;
        s0->unk8 = arg0->unk74;
        s0->unkC = s0->unkE = s0->unk10 = 0;
        s0->unk18 = fp;
        s0->unk20 = v1;
        s0->unk1C = arg2;
        s0->unk14 = flags;
        s0->unk30 = f;
        s0->unk34 = f;
        s0->unk38 = f;
        *s3 = D_80388814;
        s3->unk8 = 0x1000;
        s3->unkC = s0;
        ret += dobjCreateCount(arg0, s3, arg3);
        i++;
        s0++;
        s3++;
        } while (i < arg0->unk94);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i < arg0->unk94; i++) {
        effectCreateDobjs_Gfx *g = gProcDobjs[i]->unk30;

        g->unk30 = a3;
        g->unk48 = arg0->unk78;
        g->unk49 = arg0->unk79;
        g->unk4A = arg0->unk7A;
        g->unk4B = arg0->unk7B;
        g->unk4C = arg0->unk80;
        g->unk4D = arg0->unk81;
        g->unk4E = arg0->unk82;
        g->unk4F = arg0->unk83;
    }
    return ret;
}
#undef gProcDobjs
#undef gKindTable
#undef D_80388770
#undef D_80388814
#undef D_80388878
#undef D_803888D8
#undef D_80389EF8
#undef D_8038A6F8
#undef gobjCollectDobjs
#undef dobjCreateCount
#undef effectCreateDobjs_Gfx
#undef effectCreateDobjs_Node
#undef effectCreateDobjs_Obj
#undef effectCreateDobjs_Struct10
#undef effectCreateDobjs_Struct40
#undef effectCreateDobjsFromKind_Struct
#define gProcDobjs gProcDobjs__effectCreateDobjs
#define gKindTable gKindTable__effectCreateDobjs
#define D_80388770 D_80388770__effectCreateDobjs
#define D_80388814 D_80388814__effectCreateDobjs
#define D_80388878 D_80388878__effectCreateDobjs
#define D_803888D8 D_803888D8__effectCreateDobjs
#define D_80389EF8 D_80389EF8__effectCreateDobjs
#define D_8038A6F8 D_8038A6F8__effectCreateDobjs
#define gobjCollectDobjs gobjCollectDobjs__effectCreateDobjs
#define dobjCreateCount dobjCreateCount__effectCreateDobjs
#define effectCreateDobjsFromKind_Struct effectCreateDobjsFromKind_Struct__effectCreateDobjs
#undef gProcDobjs
#undef gKindTable
#undef D_80388770
#undef D_80388814
#undef D_80388878
#undef D_803888D8
#undef D_80389EF8
#undef D_8038A6F8
#undef gobjCollectDobjs
#undef dobjCreateCount
#undef effectCreateDobjsFromKind_Struct
#define obj055StartBattle obj055StartBattle__decl
#define effectCreateDobjs effectCreateDobjs__decl


struct effectCreateDobjsFromKind_Struct {
    u8 pad[4];
    s32 *unk4;
};

extern struct effectCreateDobjsFromKind_Struct *gKindTable[];

s32 effectCreateDobjsFromKind(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    s32 *temp;

    temp = gKindTable[arg1]->unk4;
    return effectCreateDobjs(arg0, arg1, temp[arg2], arg3);
}

#define gobjSetMidProc gobjSetMidProc__effectStart

extern void gobjSetMidProc(void *arg0, s32 arg1);

typedef struct effectStart_Struct {
    u8 pad[0x8C];
    s32 unk8C;
} effectStart_Struct;

void effectStart(effectStart_Struct *arg0, s32 arg1) {
    gobjSetMidProc(arg0, arg0->unk8C);
}
#undef gobjSetMidProc


struct effectDestroy_Sub {
    u8 pad[0x2C];
    u16 unk2C;
};
struct effectDestroy_Struct {
    u8 pad[0xC];
    struct effectDestroy_Sub *unkC;
};

void effectDestroy(struct effectDestroy_Struct *arg0, s32 arg1) {
    struct effectDestroy_Sub *temp_v0;

    temp_v0 = arg0->unkC;
    temp_v0->unk2C = temp_v0->unk2C + 1;
    gobjDestroy((s32) arg0);
}

#define gobjCollectDobjs gobjCollectDobjs__effectAuraInit
#define objTexAnimStartRoot objTexAnimStartRoot__effectAuraInit
#define func_801CD924 func_801CD924__effectAuraInit
#define effectCreateDobjsFromKind effectCreateDobjsFromKind__effectAuraInit
#define effectDestroy effectDestroy__effectAuraInit
#define effectDestroy_Struct effectDestroy_Struct__effectAuraInit
#define effectDestroy_Sub effectDestroy_Sub__effectAuraInit
#define effectAuraMain effectAuraMain__effectAuraInit
#define effectAuraMain_Ctx effectAuraMain_Ctx__effectAuraInit
#define effectAuraMain_Inner effectAuraMain_Inner__effectAuraInit
#define HZC2(a, b) a##b
#define HZC(a, b) HZC2(a, b)
extern s32 gobjCollectDobjs(void *);
struct effectDestroy_Sub {
    u8 pad[0x2C];
    u16 unk2C;
};
struct effectDestroy_Struct {
    u8 pad[0xC];
    struct effectDestroy_Sub *unkC;
};
void effectDestroy(struct effectDestroy_Struct *arg0, s32 arg1);
struct effectAuraMain_Inner {
    u8 pad0[0x2C];
    u16 unk2C;
};
struct effectAuraMain_Ctx {
    u8 pad0[0xC];
    struct effectAuraMain_Inner *unkC;
    u8 pad10[0x68];
    u8 unk78[4];
    u8 unk7C[4];
    u8 unk80[4];
    u8 unk84[4];
    u8 pad88[8];
    u16 unk90;
    u16 unk92;
};
void effectAuraMain(struct effectAuraMain_Ctx *arg0, void **arg1);
extern s32 effectCreateDobjsFromKind(s32, u16, u16, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern void func_801CD924(u8, u8, u8, f32);

struct effectAuraInit_Struct_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct effectAuraInit_Struct_Mid {
    u8 pad0[0x30];
    struct effectAuraInit_Struct_Sub *unk30;
};
struct effectAuraInit_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x19];
    u8 unk94;
};

#undef gobjCollectDobjs
#undef objTexAnimStartRoot
#undef func_801CD924
#undef effectCreateDobjsFromKind
#undef effectDestroy
#undef effectDestroy_Struct
#undef effectDestroy_Sub
#undef effectAuraMain
#undef effectAuraMain_Ctx
#undef effectAuraMain_Inner
#define gobjCollectDobjs gobjCollectDobjs__effectAuraInit_831ac8ca
#define objTexAnimStartRoot objTexAnimStartRoot__effectAuraInit_831ac8ca
#define func_801CD924 func_801CD924__effectAuraInit_831ac8ca
#define effectCreateDobjsFromKind effectCreateDobjsFromKind__effectAuraInit_831ac8ca
#define effectDestroy effectDestroy__effectAuraInit_831ac8ca
#define effectDestroy_Struct effectDestroy_Struct__effectAuraInit_831ac8ca
#define effectDestroy_Sub effectDestroy_Sub__effectAuraInit_831ac8ca
#define effectAuraInit_Struct effectAuraInit_Struct__effectAuraInit_831ac8ca
#define effectAuraInit_Struct_Mid effectAuraInit_Struct_Mid__effectAuraInit_831ac8ca
#define effectAuraInit_Struct_Sub effectAuraInit_Struct_Sub__effectAuraInit_831ac8ca
#define effectAuraMain effectAuraMain__effectAuraInit_831ac8ca
#define effectAuraMain_Ctx effectAuraMain_Ctx__effectAuraInit_831ac8ca
#define effectAuraMain_Inner effectAuraMain_Inner__effectAuraInit_831ac8ca
extern s32 gobjCollectDobjs(void *);
struct effectDestroy_Sub {
    u8 pad[0x2C];
    u16 unk2C;
};
struct effectDestroy_Struct {
    u8 pad[0xC];
    struct effectDestroy_Sub *unkC;
};
void effectDestroy(struct effectDestroy_Struct *arg0, s32 arg1);
struct effectAuraMain_Inner {
    u8 pad0[0x2C];
    u16 unk2C;
};
struct effectAuraMain_Ctx {
    u8 pad0[0xC];
    struct effectAuraMain_Inner *unkC;
    u8 pad10[0x68];
    u8 unk78[4];
    u8 unk7C[4];
    u8 unk80[4];
    u8 unk84[4];
    u8 pad88[8];
    u16 unk90;
    u16 unk92;
};
void effectAuraMain(struct effectAuraMain_Ctx *arg0, void **arg1);
extern s32 effectCreateDobjsFromKind();
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern void func_801CD924(u8, u8, u8, f32);

struct effectAuraInit_Struct_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct effectAuraInit_Struct_Mid {
    u8 pad0[0x30];
    struct effectAuraInit_Struct_Sub *unk30;
};
struct effectAuraInit_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x19];
    u8 unk94;
};

void effectAuraInit(struct effectAuraInit_Struct *arg0, struct effectAuraInit_Struct_Mid **arg1) {
    f64 scale;
    s8 sp37;
    s32 i;
    struct effectAuraInit_Struct_Sub *p;

    sp37 = 0;
    arg0->unk94 = 1;
    if (effectCreateDobjsFromKind(arg0, 0x371, 1, &sp37) != 0) {
        gobjSetMidProc(arg0, effectDestroy);
    }
    objTexAnimStartRoot(arg0, 0x371, 0, 1.0f, 1);
    gobjCollectDobjs(arg0);
    scale = 0.45;
    i = 0;
    if (arg0->unk94 > 0) {
    do {
        p = arg1[i]->unk30;
        p->unk18 = (f32) (p->unk18 * scale);
        p->unk1C = (f32) (p->unk1C * 2.5);
        p->unk20 = (f32) (p->unk20 * scale);
        i++;
    } while (i < arg0->unk94);
    }
    func_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, 0.8f);
    D_8038A8F8 = 0;
    gobjSetMidProc(arg0, effectAuraMain);
}
#undef gobjCollectDobjs
#undef objTexAnimStartRoot
#undef func_801CD924
#undef effectCreateDobjsFromKind
#undef effectDestroy
#undef effectDestroy_Struct
#undef effectDestroy_Sub
#undef effectAuraInit_Struct
#undef effectAuraInit_Struct_Mid
#undef effectAuraInit_Struct_Sub
#undef effectAuraMain
#undef effectAuraMain_Ctx
#undef effectAuraMain_Inner
#define gobjCollectDobjs gobjCollectDobjs__effectAuraInit
#define objTexAnimStartRoot objTexAnimStartRoot__effectAuraInit
#define func_801CD924 func_801CD924__effectAuraInit
#define effectCreateDobjsFromKind effectCreateDobjsFromKind__effectAuraInit
#define effectDestroy effectDestroy__effectAuraInit
#define effectDestroy_Struct effectDestroy_Struct__effectAuraInit
#define effectDestroy_Sub effectDestroy_Sub__effectAuraInit
#define effectAuraMain effectAuraMain__effectAuraInit
#define effectAuraMain_Ctx effectAuraMain_Ctx__effectAuraInit
#define effectAuraMain_Inner effectAuraMain_Inner__effectAuraInit
#undef HZC2
#undef HZC
#undef gobjCollectDobjs
#undef objTexAnimStartRoot
#undef func_801CD924
#undef effectCreateDobjsFromKind
#undef effectDestroy
#undef effectDestroy_Struct
#undef effectDestroy_Sub
#undef effectAuraMain
#undef effectAuraMain_Ctx
#undef effectAuraMain_Inner

#define effectDestroy effectDestroy__effectAuraMain

extern void effectDestroy();

struct effectAuraMain_Glob {
    u8 pad0[0xDC];
    struct effectAuraMain_A *unkDC;
};
struct effectAuraMain_A {
    u8 pad0[0x24];
    struct effectAuraMain_B *unk24;
};
struct effectAuraMain_B {
    u8 pad0[0x2C];
    u8 *unk2C;
};
struct effectAuraMain_Hdr {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct effectAuraMain_Msg {
    u8 pad0[0x30];
    struct effectAuraMain_Hdr *unk30;
};
struct effectAuraMain_Inner {
    u8 pad0[0x2C];
    u16 unk2C;
};
struct effectAuraMain_Ctx {
    u8 pad0[0xC];
    struct effectAuraMain_Inner *unkC;
    u8 pad10[0x68];
    u8 unk78[4];
    u8 unk7C[4];
    u8 unk80[4];
    u8 unk84[4];
    u8 pad88[8];
    u16 unk90;
    u16 unk92;
};

void effectAuraMain(struct effectAuraMain_Ctx *arg0, void **arg1) {
    struct effectAuraMain_Hdr *temp_v1;
    u8 i;
    u8 tmp[4];

    temp_v1 = ((struct effectAuraMain_Msg *) *arg1)->unk30;
    objTexAnimStep();
    func_801CD878(arg0, arg1);
    ((struct effectAuraMain_Glob *) &gGameWork)->unkDC->unk24->unk2C[0x4C] = ((struct effectAuraMain_Msg *) *arg1)->unk30->unk4C;
    ((struct effectAuraMain_Glob *) &gGameWork)->unkDC->unk24->unk2C[0x4D] = ((struct effectAuraMain_Msg *) *arg1)->unk30->unk4D;
    ((struct effectAuraMain_Glob *) &gGameWork)->unkDC->unk24->unk2C[0x4E] = ((struct effectAuraMain_Msg *) *arg1)->unk30->unk4E;
    ((struct effectAuraMain_Glob *) &gGameWork)->unkDC->unk24->unk2C[0x4F] = ((struct effectAuraMain_Msg *) *arg1)->unk30->unk4F;
    func_801CD994(temp_v1->unk48, temp_v1->unk49, temp_v1->unk4A, temp_v1->unk4B);
    if ((arg0->unk92++ > arg0->unk90 - 1) || (arg0->unkC->unk2C & 0x8000)) {
        for (i = 0; i < 4; i++) {
            tmp[i] = arg0->unk78[i];
            arg0->unk78[i] = arg0->unk7C[i];
            arg0->unk7C[i] = tmp[i];
            tmp[i] = arg0->unk80[i];
            arg0->unk80[i] = arg0->unk84[i];
            arg0->unk84[i] = tmp[i];
            arg0->unk92 = 0;
        }
    }
    if (D_8038A8F8++ >= 0x50) {
        D_803887E4[0] = 0;
    }
    if (D_803887E4[0] == 0) {
        gobjSetMidProc(arg0, (void *) effectDestroy);
    }
}
#undef effectDestroy


void func_80378330(void) {
}





/* hh-owned-pool effectCreateDobjs 803893B0 803893B4 */
/* hh-owned-pool effectAuraInit 803893B8 803893C0 */




/* hh-layout-unit file056/80376160 */
/* hh-placed-function savePointCamSet */
/* hh-placed-function savePointLoadStart */
/* hh-placed-function savePointCamLine212 */
