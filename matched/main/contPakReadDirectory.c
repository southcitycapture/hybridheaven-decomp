#include "context.h"


extern s32 contPakFreePages(u8 arg0, s8 *arg1);
extern void contPakDecodeName(u8, void *);
extern void contPakClearName(u8, void *);

void contPakReadDirectory(u8 arg0, ContPakDir *arg1) {
    u8 status;
    u8 j;
    u8 value;
    u8 i;

    status = contPakProbe(arg0);
    if (status != 0) {
        for (i = 0; i < 16; i++) {
            contPakClearName(i, arg1);
        }
        arg1->freePages = 0;
        arg1->status = status;
        return;
    }
    for (j = 0; j < 16; j++) {
        if (osPfsFileState(&gContPakPfs[arg0 * 0x68], j, &arg1->files[j]) == 0) {
            contPakDecodeName(j, arg1);
        } else {
            contPakClearName(j, arg1);
        }
    }
    contPakFreePages(arg0, &value);
    arg1->freePages = value;
    arg1->status = 0;
}
