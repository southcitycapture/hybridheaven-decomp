#include "context.h"

extern s32 pauseMenuIsClosed(void);
extern void gobjSetMidProc(void *, void *);
extern void obj176Main();

void obj176WaitFile(void *arg0, void **arg1) {
    s32 i;

    if (pauseMenuIsClosed() != 0) {
        i = 0;
        do {
            ((u8 *)arg1[i])[0x22] = 1;
            i = (i + 1) & 0xFF;
        } while (i < 9);
        gobjSetMidProc(arg0, obj176Main);
    }
}
