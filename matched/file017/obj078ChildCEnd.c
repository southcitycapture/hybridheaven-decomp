#include "common.h"
extern void gobjDestroy();

typedef struct obj078ChildCEnd_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj078ChildCEnd_Inner;
typedef struct obj078ChildCEnd_Node {
    u8 pad0[0x30];
    obj078ChildCEnd_Inner *unk30;
} obj078ChildCEnd_Node;
typedef struct obj078ChildCEnd_Args {
    obj078ChildCEnd_Node *unk0;
} obj078ChildCEnd_Args;

void obj078ChildCEnd(s32 arg0, obj078ChildCEnd_Args *arg1) {
    obj078ChildCEnd_Inner *temp_v0;

    temp_v0 = arg1->unk0->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 2);
    if ((s32) arg1->unk0->unk30->unk4B < 2) {
        gobjDestroy(arg0, (void **) arg1);
    }
}
