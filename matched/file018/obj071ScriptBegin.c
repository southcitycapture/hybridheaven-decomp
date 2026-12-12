#include "context.h"
void obj071ScriptRun(s32 arg0);
extern s32 kugutuActorsReady();
typedef struct obj070Main_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj070Main_Struct2;
extern s32 objCreate(s32, obj070Main_Struct2, s32);
extern obj070Main_Struct2 D_8024F6A0;
extern u8 obj071ScriptRun_dummy;

void obj071ScriptBegin(s32 arg0, s32 arg1) {
    if (kugutuActorsReady() != 0) {
        objCreate(arg0, D_8024F6A0, 3);
        gobjSetMidProc(arg0, obj071ScriptRun);
    }
}
