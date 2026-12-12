#include "context.h"

typedef struct vsModelRingRise_Inner {
    u8 pad[8];
    f32 unk8;
    u8 pad2[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelRingRise_Inner;
typedef struct vsModelRingRise_Outer {
    u8 pad[0x30];
    vsModelRingRise_Inner *unk30;
} vsModelRingRise_Outer;
typedef struct vsModelRingRise_Arg {
    u8 pad[0x94];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelRingRise_Arg;
extern void gobjDestroy(void *);
extern f32 func_8001EAD0(s16);
extern f64 D_801CF3B8;

void vsModelRingRise(vsModelRingRise_Arg *arg0, vsModelRingRise_Outer **arg1) {
    f32 sp24;
    vsModelRingRise_Inner *t;

    t = (*arg1)->unk30;
    t->unk8 = (f32) ((f64) t->unk8 + (0.2));
    sp24 = (*arg1)->unk30->unk8;
    arg0->unk94 = arg0->unk94 + 0x64;
    arg0->unk96 = arg0->unk96 + 0x96;
    arg0->unk98 = arg0->unk98 + 0xC8;
    (*arg1)->unk30->unk48 = (u32) ((f64) ((func_8001EAD0(arg0->unk94) + 1.0f) * 255.0f) * 0.5);
    (*arg1)->unk30->unk49 = (u32) ((f64) ((func_8001EAD0(arg0->unk96) + 1.0f) * 255.0f) * 0.5);
    (*arg1)->unk30->unk4A = (u32) ((f64) ((func_8001EAD0(arg0->unk98) + 1.0f) * 255.0f) * 0.5);
    if (sp24 > 30.0f) {
        gobjDestroy(arg0);
    }
}
