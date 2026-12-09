#include "context.h"

extern void alSynDelete(void);
extern s32 alGlobals;

void alClose(void) {
    if (alGlobals != 0) {
        alSynDelete();
        alGlobals = 0;
    }
}
