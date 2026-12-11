#include "context.h"

struct obj078ChildEWaitFlag13C_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj078ChildEWaitFlag13C_Outer {
    u8 pad[0x30];
    struct obj078ChildEWaitFlag13C_Inner *unk30;
};

void obj078ChildEWaitFlag13C(s32 arg0, void **arg1) {
    struct obj078ChildEWaitFlag13C_Inner *temp;
    extern void gobjDestroy();

    if (func_80133A24(0x13C) != 0) {
        temp = ((struct obj078ChildEWaitFlag13C_Outer *) *arg1)->unk30;
        temp->unk4B = (u8) (temp->unk4B - 0x28);
        if ((s32) ((struct obj078ChildEWaitFlag13C_Outer *) *arg1)->unk30->unk4B < 0x28) {
            gobjDestroy(arg0);
        }
    }
}
