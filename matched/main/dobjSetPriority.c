#include "context.h"

extern void dobjUnlink();
extern void dobjInsert();
extern u8 D_8008942C[];

struct dobjSetPriority_Inner {
    u8 pad0[8];
    void *unk8;
};

struct dobjSetPriority_Struct {
    struct dobjSetPriority_Struct *unk0;
    struct dobjSetPriority_Struct *unk4;
    u8 pad8[4];
    struct dobjSetPriority_Inner *unkC;
    u8 pad10[0x14];
    s32 unk24;
};

void dobjSetPriority(struct dobjSetPriority_Struct *arg0, s32 arg1) {
    struct dobjSetPriority_Inner *temp_v0;

    if ((arg0->unk4 != NULL) || (arg0->unk0 != NULL)) {
        dobjUnlink(arg0);
        temp_v0 = arg0->unkC;
        arg0->unk24 = arg1;
        if (temp_v0 == NULL) {
            dobjInsert(D_8008942C, arg0);
            return;
        }
        dobjInsert(temp_v0->unk8, arg0);
    }
}
