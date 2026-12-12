#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void a09DobjSegByFlag1A1(void *arg0);
struct obj140Descend_Inner {
    u8 pad0[0x8];
    f32 unk8;
};
struct obj140Descend_Outer {
    u8 pad0[0x30];
    struct obj140Descend_Inner *unk30;
};
struct obj140Descend_Arg0 {
    u8 pad0[0x24];
    struct obj140Descend_Outer *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};
extern void obj140WaitBottom();
void obj140Descend(struct obj140Descend_Arg0 *arg0, s32 arg1) {
    struct obj140Descend_Inner *temp_v0;
    f32 k;

    a09DobjSegByFlag1A1(arg0);
    k = (-509.0f);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = arg0->unk24->unk30;
    if (!(k < temp_v0->unk8)) {
        temp_v0->unk8 = k;
        arg0->unk90 = 0x80;
        gobjSetMidProc((s32)arg0, (void *)&obj140WaitBottom);
    }
}
