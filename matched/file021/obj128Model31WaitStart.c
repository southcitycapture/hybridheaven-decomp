#include "context.h"




extern f32 D_80256F98;
extern void obj128Model31Grow();

void obj128Model31WaitStart(obj128Model31WaitStart_Struct0 *arg0, obj128Model31WaitStart_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = 0.00999999978f;
        arg0->unk92 = 0xC8;
        gobjSetMidProc((s32) arg0, (void *) obj128Model31Grow);
    }
}
