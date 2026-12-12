#include "context.h"

extern void sndPlay(s32);
extern s32 objStructStart(s32, void *);
extern u8 *D_801BBCCC;
extern u8 objCommonHumanDestruct[];
extern u8 obj069Main[];

void obj069Init(s32 arg0, s32 arg1) {
    if (D_801BBCCC[0x63] != 0 && objStructStart(arg0, objCommonHumanDestruct) != 0) {
        sndPlay(0x54);
        gobjSetMidProc(arg0, obj069Main);
    }
}
