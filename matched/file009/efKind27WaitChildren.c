#include "context.h"

typedef struct efKind27WaitChildren_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind27WaitChildren_StructInner;

typedef struct efKind27WaitChildren_StructOuter {
    u8 pad0[0xC];
    efKind27WaitChildren_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} efKind27WaitChildren_StructOuter;

void efKind27WaitChildren(efKind27WaitChildren_StructOuter *arg0, s32 *arg1) {
    if (!(arg0->unkC->unk4C & 0x8000)) {
        if ((s32) arg0->unk4C < (s32) arg0->unk4E) {
            return;
        }
    }
    efDestroyDobjs((efDestroyDobjs_Struct *) arg0, arg1);
    gobjSetMidProc(arg0, (s32) efDestroy);
}
