#include "context.h"

extern void obj127StartScript();

struct obj127Main_Struct {
    u8 pad0[0x192];
    u16 unk192;
    u16 unk194;
    u16 unk196;
};

void obj127Main(s32 arg0, s32 arg1) {
    func_8001F74C((void *) arg0);
    if (((struct obj127Main_Struct *) &D_801BBBF0)->unk196 == 1) {
        ((struct obj127Main_Struct *) &D_801BBBF0)->unk192 = 1;
        gobjSetMidProc((void *) arg0, (void *) obj127StartScript);
    }
}
