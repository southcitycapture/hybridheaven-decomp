#include "context.h"

extern void gobjDestroy(void *);
extern void *D_8025A2A0;
extern u16 D_80010550();

struct obj053Actor30Cue2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
};

void obj053Actor30Cue2(struct obj053Actor30Cue2_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;

    D_80010550(arg1, t, arg0, arg1);
    if (arg0->unk90++ >= 0x28) {
        gobjDestroy(D_8025A2A0);
        gobjDestroy(D_8025A2A4);
        func_80133980(0x73);
    }
}
