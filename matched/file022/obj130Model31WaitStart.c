#include "context.h"
extern void obj130Model31Grow();

extern void gobjSetMidProc();
void obj130Model31WaitStart(obj130Model31WaitStart_Struct0 *arg0, obj130Model31WaitStart_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = (0.01f);
        arg0->unk92 = 0xC8;
        gobjSetMidProc((s32) arg0, (void *) obj130Model31Grow);
    }
}
