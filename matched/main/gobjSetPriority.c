#include "context.h"

struct gobjSetPriority_Inner {
    u8 pad0[8];
    void *unk8;
};

struct gobjSetPriority_Struct {
    s32 unk0;
    struct gobjSetPriority_Struct *unk4;
    u8 pad8[4];
    struct gobjSetPriority_Inner *unkC;
    u8 pad10[4];
    s32 unk14;
};

extern void gobjInsert(void *a0, void *a1);
extern void gobjUnlink(void *arg0);
extern u8 D_80089378[];
extern s32 D_8008D5D0;

void gobjSetPriority(struct gobjSetPriority_Struct *arg0, s32 arg1) {
    struct gobjSetPriority_Struct *v1;
    struct gobjSetPriority_Struct *v0;
    struct gobjSetPriority_Struct *sp1C;
    struct gobjSetPriority_Inner *temp_v0;

    if ((s32) arg0 == D_8008D5D0) {
        v0 = arg0->unk4;
        v1 = v0;
    } else {
        v1 = NULL;
        v0 = arg0->unk4;
    }
    if ((v0 != NULL) || (arg0->unk0 != 0)) {
        sp1C = v1;
        gobjUnlink(arg0);
        temp_v0 = arg0->unkC;
        arg0->unk14 = arg1;
        if (temp_v0 == NULL) {
            sp1C = v1;
            gobjInsert(D_80089378, arg0);
        } else {
            sp1C = v1;
            gobjInsert(temp_v0->unk8, arg0);
        }
        if (sp1C != NULL) {
            D_8008D5D0 = sp1C->unk0;
        }
    }
}
