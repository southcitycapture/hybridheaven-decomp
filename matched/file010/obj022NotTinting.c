#include "context.h"

typedef struct obj022NotTinting_Struct {
    u8 pad[0xAD];
    u8 unkAD;
} obj022NotTinting_Struct;

s32 obj022NotTinting(obj022NotTinting_Struct *arg0) {

    if (obj022HasNoKillFlag(arg0) == 0) {
        return 1;
    }
    if (arg0->unkAD == 0) {
        return 1;
    }
    return 0;
}
