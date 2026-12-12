#include "common.h"
struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
extern struct obj072StartScript_Struct gGameWork;
extern void gobjSetMidProc(s32, void *);
extern u8 objCommonHumanDestruct[];
extern s32 kugutuScriptRun();


typedef struct obj069ScriptRun_Struct {
    u8 pad[0x1064];
    s32 unk1064;
    s32 unk1068;
    s32 unk106C;
} obj069ScriptRun_Struct;

extern s32 gObj114Instance;
extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;

void obj069ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, objCommonHumanDestruct);
    }
    if (gObj114Instance == 0) {
        return;
    } else {
        ((obj069ScriptRun_Struct *)&gGameWork)->unk1064 = (s32)(gObj114Node6X * 1000.0f);
        ((obj069ScriptRun_Struct *)&gGameWork)->unk1068 = (s32)(gObj114Node6Y * 1000.0f);
        ((obj069ScriptRun_Struct *)&gGameWork)->unk106C = (s32)(gObj114Node6Z * 1000.0f);
        return;
    }
    return;
}
