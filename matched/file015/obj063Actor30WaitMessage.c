#include "common.h"
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
struct obj058Actor57Place_StructTriple { int a, b, c; };
extern struct obj058Actor57Place_StructTriple D_80252400;
extern void gobjSetMidProc(void *, void *);
extern s32 msgIsDone();
extern s32 humanoidSetNodesMotion();
void obj063Actor30Message2(void *arg0, s32 volatile arg1);


void obj063Actor30WaitMessage(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        humanoidSetNodesMotion((void **)arg1, D_80252400, 0xFFFFFF);
        gobjSetMidProc((void *)arg0, (void *)obj063Actor30Message2);
    }
}
