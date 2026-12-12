#include "common.h"
extern s16 D_801BBD7E;


void playerSetScriptMode(u16 arg0) {
    (&D_801BBD7E)[1] = arg0;
}
