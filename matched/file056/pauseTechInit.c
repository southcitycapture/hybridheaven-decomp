#include "context.h"
extern void gobjSetMidProc(void *a0, void (*a1)());
extern s32 pauseTechCategoryInit(void *, s32);
extern s32 pauseTechCategoryMain;

extern s32 fileLoadThrottled(void *a0, s32 a1, s32 a2);

void pauseTechInit(void *arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, 0x123, 0) != 0) {
        pauseTechCategoryInit(arg0, arg1);
        gobjSetMidProc(arg0, (void (*)())&pauseTechCategoryMain);
    }
}
