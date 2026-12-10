#include "context.h"

struct gobjSetMidProc_Struct {
    u8 pad[0x1C];
    s32 unk1C;
};

void gobjSetMidProc(struct gobjSetMidProc_Struct *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
