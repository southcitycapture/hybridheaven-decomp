#include "common.h"

extern s32 motionPlay(s32, void *);
extern s32 objStructStart(s32 arg0, void *arg1);
extern s32 objMotionStep();
extern s32 evtFlagTest(s32 arg0);
extern void gobjDestroy(s32 arg0);
extern void gobjSetMidProc();
extern void sndPlay2(s32);
extern void objCommonHumanDestruct();
extern void evtFlagSet(s32);
extern void obj033Main();
extern void obj033ModelReady();
extern void obj033WaitFlag8();
extern void obj033WaitFlags9And10();
extern void obj033Countdown();
extern void obj033StartBattle();



void obj033Init(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj033Main);
}


extern void *modelCreate(void *, u16, u8, u8, s32);

void obj033Main(s32 arg0, s32 arg1) {
    if (evtFlagTest(8) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        modelCreate(arg0, 0x51, 2, 3, obj033ModelReady);
    }
}



typedef struct obj033ModelReady_Struct04 {
    u8 pad0[0x4];
    f32 unk4;
} obj033ModelReady_Struct04;

typedef struct obj033ModelReady_Struct2C {
    u8 pad0[0x2C];
    obj033ModelReady_Struct04 *unk2C;
} obj033ModelReady_Struct2C;

typedef struct obj033ModelReady_Struct5C {
    u8 pad0[0x78];
    s16 unk78;
} obj033ModelReady_Struct5C;

typedef struct obj033ModelReady_Struct0 {
    u8 pad0[0x24];
    obj033ModelReady_Struct2C *unk24;
    u8 pad1[0x5C - 0x28];
    obj033ModelReady_Struct5C *unk5C;
} obj033ModelReady_Struct0;

void obj033ModelReady(obj033ModelReady_Struct0 *arg0, s32 arg1) {
    obj033ModelReady_Struct04 *temp_v0;
    obj033ModelReady_Struct5C *temp_v1;
    obj033ModelReady_Struct0 *temp_t7;

    temp_v1 = arg0->unk5C;
    temp_v1->unk78 = 1;
    temp_t7 = arg0;
    temp_v0 = temp_t7->unk24->unk2C;
    temp_v0->unk4 = temp_v0->unk4 - 800.0f;
    gobjSetMidProc(arg0, obj033WaitFlag8);
}

void obj033Enter(obj033ModelReady_Struct0 *arg0, s32 arg1);

extern Vec3f D_80245DD4;

void obj033WaitFlag8(obj033ModelReady_Struct0 *arg0, s32 arg1) {
    obj033ModelReady_Struct5C *sp24;

    sp24 = arg0->unk5C;
    if (objMotionStep(arg1, sp24, *(Vec3f *)&D_80245DD4, 0xA) == 0) {
        motionPlay(arg1, sp24);
        if (evtFlagTest(8) != 0) {
            sp24->unk78 = 1;
            gobjSetMidProc((s32)arg0, obj033Enter);
        }
    }
}



extern Vec3f D_80245DE0;

void obj033Enter(obj033ModelReady_Struct0 *arg0, s32 arg1) {
    obj033ModelReady_Struct5C *sp24;
    obj033ModelReady_Struct04 *temp_v0;
    f32 temp_fv0;

    sp24 = arg0->unk5C;
    temp_v0 = arg0->unk24->unk2C;
    temp_fv0 = temp_v0->unk4;
    if (temp_fv0 < 0.0f) {
        temp_v0->unk4 = temp_fv0 + 800.0f;
    }
    if (objMotionStep(arg1, sp24, D_80245DE0, 10) == 0 &&
        motionPlay(arg1, sp24) != 0) {
        sp24->unk78 = 1;
        gobjSetMidProc((s32)arg0, obj033WaitFlags9And10);
    }
}


typedef struct obj033WaitFlags9And10_Struct5C {
    u8 pad[0x78];
    s16 unk78;
} obj033WaitFlags9And10_Struct5C;

typedef struct obj033WaitFlags9And10_Struct0 {
    u8 pad0[0x5C];
    obj033WaitFlags9And10_Struct5C *unk5C;
    u8 pad1[0x94 - 0x60];
    s16 unk94;
} obj033WaitFlags9And10_Struct0;


void obj033WaitFlags9And10(obj033WaitFlags9And10_Struct0 *arg0, s32 arg1) {
    obj033WaitFlags9And10_Struct5C *sp24;

    sp24 = arg0->unk5C;
    motionPlay(arg1, sp24);
    if ((evtFlagTest(9) != 0) &&
        (objMotionStep(arg1, sp24, (&D_80245DE0)[1], 10) == 0) &&
        (evtFlagTest(10) != 0)) {
        sp24->unk78 = 1;
        arg0->unk94 = 0x80;
        gobjSetMidProc((s32)arg0, (void (*)(void))obj033Countdown);
    }
}


typedef struct obj033Countdown_StructVec {
    s32 x, y, z;
} obj033Countdown_StructVec;

typedef struct obj033Countdown_StructData {
    u8 pad[0x78];
    s16 unk78;
} obj033Countdown_StructData;

typedef struct obj033Countdown_StructObj {
    u8 pad[0x5C];
    obj033Countdown_StructData *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj033Countdown_StructObj;

extern obj033Countdown_StructVec D_80245DF8;

void obj033Countdown(obj033Countdown_StructObj *arg0, s32 arg1) {
    obj033Countdown_StructData *sp24;
    s16 temp_v1;

    sp24 = arg0->unk5C;
    if (objMotionStep(arg1, sp24, D_80245DF8, 10) == 0) {
        motionPlay(arg1, sp24);
        temp_v1 = arg0->unk94;
        arg0->unk94 = temp_v1 - 1;
        if (temp_v1 == 0) {
            evtFlagSet(11);
            sp24->unk78 = 1;
            sndPlay2(0x338);
            gobjSetMidProc((s32)arg0, obj033StartBattle);
        }
    }
}

#define gGameWork gGameWork__obj033StartBattle
#define D_80245E04 D_80245E04__obj033StartBattle
#define roomQueueStateMask roomQueueStateMask__obj033StartBattle
#define battleStartFromField battleStartFromField__obj033StartBattle
#define objMotionStep objMotionStep__obj033StartBattle
extern s32 objMotionStep(s32, void *, Vec3f, s32);


typedef struct obj033StartBattle_Struct0 {
    u8 pad[0x5C];
    void *unk5C;
} obj033StartBattle_Struct0;

typedef struct obj033StartBattle_StructGlobal {
    u8 pad[0x12];
    s16 unk12, unk14;
} obj033StartBattle_StructGlobal;
extern s32 roomQueueStateMask(u16);
extern s32 battleStartFromField(void *);
extern obj033StartBattle_StructGlobal gGameWork;
extern Vec3f D_80245E04;

void obj033StartBattle(obj033StartBattle_Struct0 *arg0, s32 arg1) {
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    if ((objMotionStep(arg1, temp_a1, D_80245E04, 10) == 0) &&
        (motionPlay(arg1, temp_a1) != 0) &&
        (battleStartFromField(arg0) != 0)) {
        gGameWork.unk12 = 0;
        gGameWork.unk14 = 0;
        roomQueueStateMask(0);
    }
}
#undef gGameWork
#undef D_80245E04
#undef roomQueueStateMask
#undef battleStartFromField
#undef objMotionStep

void func_80242CF0(void) {
}

