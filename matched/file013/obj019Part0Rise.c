#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj019Part0Lower(void *, void *, s32);

struct obj019Part0Rise_Inner {
    u8 pad[8];
    f32 unk8;
};

struct obj019Part0Rise_Outer {
    u8 pad[0x30];
    struct obj019Part0Rise_Inner *unk30;
};

struct obj019Part0Rise_Self {
    u8 pad[0x90];
    s16 unk90;
};

void obj019Part0Rise(struct obj019Part0Rise_Self *arg0, struct obj019Part0Rise_Outer **arg1) {
    s16 temp_v1;
    struct obj019Part0Rise_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + (0.2));
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg0->unk90 = 0x64;
        gobjSetMidProc(arg0, obj019Part0Lower);
    }
}
