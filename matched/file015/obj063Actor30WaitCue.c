#include "common.h"
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
extern struct obj058Actor57Place_StructTriple D_80252418;
extern void gobjSetMidProc(void *, void *);
extern u16 motionPlay();
extern void evtFlagClear(s32);
extern s32 evtFlagTest(s32);
void obj063Actor30CueBack(void *arg0, void *arg1);

extern s32 humanoidSetNodesMotion();

typedef struct obj063Actor30WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj063Actor30WaitCue_Arg0;

void obj063Actor30WaitCue(obj063Actor30WaitCue_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = arg0->unk5C;
    motionPlay(arg1, unk5C, arg2);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion((void **) arg1, D_80252418, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj063Actor30CueBack);
    }
}
