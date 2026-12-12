#include "context.h"

extern void obj127StartScript();

struct obj127Main_Struct {
    u8 pad0[0x192];
    u16 unk192;
    u16 unk194;
    u16 unk196;
};

void obj127Main(s32 arg0, s32 arg1) {
    gobjSetPausable((void *) arg0);
    if (((struct obj127Main_Struct *) &gGameWork)->unk196 == 1) {
        ((struct obj127Main_Struct *) &gGameWork)->unk192 = 1;
        gobjSetMidProc((void *) arg0, (void *) obj127StartScript);
    }
}
