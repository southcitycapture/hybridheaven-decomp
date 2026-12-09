#include "context.h"


#define S ((ContPakDir *)arg1)

void contPakClearName(u8 arg0, void *arg1) {
    s32 i;

    for (i = 0; i < 32;) {
        S->name[arg0][i++] = 0xA1;
    }
    S->name[arg0][i] = 0;
    for (i = 0; i != 8;) {
        S->extName[arg0][i++] = 0xA1;
        S->extName[arg0][i++] = 0xA1;
        S->extName[arg0][i++] = 0xA1;
        S->extName[arg0][i++] = 0xA1;
    }
    S->extName[arg0][i] = 0;
    S->pages[arg0] = 0;
}
