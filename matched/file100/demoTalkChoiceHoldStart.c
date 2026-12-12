#include "common.h"

typedef struct demoTalkChoiceHoldStart_Struct {
    void (*unk0)();
    void (*unk4)();
    void (*unk8)();
} demoTalkChoiceHoldStart_Struct;

extern s32 demoTalkSetChoice(s32 arg0);
extern s32 demoTalkChoiceHoldState0(void);
extern s32 demoTalkChoiceHoldState1(void);
extern s32 demoTalkChoiceHoldState2(void);
extern demoTalkChoiceHoldStart_Struct gDemoTalkChoiceHoldStates;
extern s32 gDemoTalkChoiceHoldState;
extern s32 gDemoTalkChoiceHoldFrames;

void demoTalkChoiceHoldStart(s32 arg0, s32 arg1) {
    gDemoTalkChoiceHoldStates.unk0 = demoTalkChoiceHoldState0;
    gDemoTalkChoiceHoldStates.unk4 = demoTalkChoiceHoldState1;
    gDemoTalkChoiceHoldStates.unk8 = demoTalkChoiceHoldState2;
    gDemoTalkChoiceHoldState = 0;
    gDemoTalkChoiceHoldFrames = arg1;
    demoTalkSetChoice(arg0);
}
