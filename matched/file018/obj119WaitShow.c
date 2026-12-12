#include "common.h"
extern u8 *gObj114Instance;
extern u32 D_8025C708;
extern void gobjSetMidProc(void *, void *);

typedef struct obj119WaitShow_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj119WaitShow_StructInner;

typedef struct obj119WaitShow_StructOuter {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj119WaitShow_StructInner *unk30;
} obj119WaitShow_StructOuter;
extern void obj119Follow();

void obj119WaitShow(void *arg0, obj119WaitShow_StructOuter **arg1) {
    if (D_8025C708 != 0) {
        if (gObj114Instance != 0) {
            (*arg1)->unk22 = 1;
            (*arg1)->unk30->unk4 = 0.0f;
            (*arg1)->unk30->unk8 = 200.0f;
            (*arg1)->unk30->unkC = 0.0f;
        }
        gobjSetMidProc(arg0, obj119Follow);
    }
}
