#include "context.h"

extern s32 gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern u8 D_8016372C[];
extern u8 D_80163718[];
extern s32 D_801BBE3C;
extern s32 D_801BBE40;
extern void camChangeMain(s32 arg0, s32 arg1);

void camChangeInit(void *arg0, s32 arg1) {
    D_801BBE3C = gobjCreateChild(arg0, D_8016372C);
    D_801BBE40 = gobjCreateChild(arg0, D_80163718);
    gobjSetMidProc(arg0, camChangeMain);
}
