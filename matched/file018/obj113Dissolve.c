#include "context.h"
void gobjSetMidProc(void *, void (*)());
void obj113Respawn(void *arg0, s32 *arg1);

extern s32 fxCreatureDissolve(s32, s32, s32);

void obj113Dissolve(s32 arg0, s32 arg1) {
    if (fxCreatureDissolve(arg0, 0xFF, 64) != 0) {
        gobjSetMidProc((void *)arg0, obj113Respawn);
    }
}
