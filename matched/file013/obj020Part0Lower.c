#include "common.h"

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj020Part1Turn(void *, void *);

struct obj020Part0Lower_Inner {
    u8 pad[8];
    f32 unk8;
};

struct obj020Part0Lower_Outer {
    u8 pad[0x30];
    struct obj020Part0Lower_Inner *unk30;
};

struct obj020Part0Lower_Self {
    u8 pad[0x90];
    s16 unk90;
};

void obj020Part0Lower(struct obj020Part0Lower_Self *arg0, struct obj020Part0Lower_Outer **arg1) {
    struct obj020Part0Lower_Inner *temp_v0;
    s16 temp_v1;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 2.0f;
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg0->unk90 = 0x40;
        gobjSetMidProc(arg0, obj020Part1Turn);
    }
}
