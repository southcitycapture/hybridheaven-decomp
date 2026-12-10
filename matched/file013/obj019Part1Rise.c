#include "context.h"

struct obj019Part1Rise_Inner {
    u8 pad[8];
    f32 unk8;
};
struct obj019Part1Rise_Outer {
    u8 pad[0x30];
    struct obj019Part1Rise_Inner *unk30;
};
struct obj019Part1Rise_Struct0 {
    struct obj019Part1Rise_Outer *unk0;
    struct obj019Part1Rise_Outer *unk4;
};
struct obj019Part1Rise_Self {
    u8 pad[0x90];
    s16 unk90;
};

extern void obj019Part0Rise();
extern void func_80020744(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);

void obj019Part1Rise(struct obj019Part1Rise_Self *arg0, struct obj019Part1Rise_Struct0 *arg1) {
    struct obj019Part1Rise_Inner *p;

    p = arg1->unk4->unk30;
    p->unk8 = (f32)((f64)p->unk8 + 0.5);
    if (arg0->unk90--) {
    } else {
        func_80020744(0x1C0);
        arg0->unk90 = 0x64;
        arg1->unk0->unk30->unk8 = 1.0f;
        gobjSetMidProc(arg0, obj019Part0Rise);
    }
}
