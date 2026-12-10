#include "context.h"

typedef struct obj156Lower_Leaf {
    u8 pad0[8];
    f32 unk8;
} obj156Lower_Leaf;

typedef struct obj156Lower_Inner {
    u8 pad0[0x30];
    obj156Lower_Leaf *unk30;
} obj156Lower_Inner;

typedef struct obj156Lower_Struct {
    u8 pad0[0x24];
    obj156Lower_Inner *unk24;
} obj156Lower_Struct;

extern void obj156Idle();
extern void gobjSetMidProc(s32 arg0, void *arg1);

void obj156Lower(void *arg0, void *arg1) {
    obj156Lower_Leaf *temp_v0;

    temp_v0 = ((obj156Lower_Struct *) arg0)->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = ((obj156Lower_Struct *) arg0)->unk24->unk30;
    if (temp_v0->unk8 < 210.0f) {
        temp_v0->unk8 = 210.0f;
        gobjSetMidProc(arg0, (void *) obj156Idle);
    }
}
