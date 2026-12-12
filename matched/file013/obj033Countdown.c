#include "context.h"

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

extern s32 objMotionStep();
extern s32 motionPlay(s32, void *);
extern void evtFlagSet(s32);
extern void sndPlay2(s32);
extern void obj033StartBattle();
extern obj033Countdown_StructVec D_80245DF8;

extern void gobjSetMidProc();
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
