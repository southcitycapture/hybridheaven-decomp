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
extern demoTalkChoiceHoldStart_Struct D_8038DBBC;
extern s32 D_8038DBC8;
extern s32 D_8038DBD0;

void demoTalkChoiceHoldStart(s32 arg0, s32 arg1) {
    D_8038DBBC.unk0 = demoTalkChoiceHoldState0;
    D_8038DBBC.unk4 = demoTalkChoiceHoldState1;
    D_8038DBBC.unk8 = demoTalkChoiceHoldState2;
    D_8038DBC8 = 0;
    D_8038DBD0 = arg1;
    demoTalkSetChoice(arg0);
}
