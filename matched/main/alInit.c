#include "context.h"

extern void alSynNew();
extern s32 alGlobals;

void alInit(s32 arg0) {
    if (alGlobals == 0) {
        alGlobals = arg0;
        alSynNew();
    }
}
