#include "context.h"
void obj071ScriptRun(s32 arg0);
extern s32 func_8020394C();
typedef struct obj070Main_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj070Main_Struct2;
extern s32 func_8012C4D0(s32, obj070Main_Struct2, s32);
extern obj070Main_Struct2 D_8024F6A0;
extern u8 obj071ScriptRun_dummy;

void obj071ScriptBegin(s32 arg0, s32 arg1) {
    if (func_8020394C() != 0) {
        func_8012C4D0(arg0, D_8024F6A0, 3);
        gobjSetMidProc(arg0, obj071ScriptRun);
    }
}
