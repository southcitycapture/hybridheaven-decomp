#include "context.h"

/* GGA: heapFree */
s32 heapFree(s32 arg0) {
    heapRepair_Struct *n;
    heapRepair_Struct *next;

    n = gHeap.unk8;
    if (n != NULL) {
        do {
            next = n->unkC;
            if (next != NULL && n != next->unk8) {
                heapRepair(n);
                return arg0;
            }
            if (arg0 == n->unk0) {
                goto found;
            }
            n = next;
        } while (n != NULL);
    }
    return arg0;
found:
    n->unk8->unkC = next;
    n->unkC->unk8 = n->unk8;
    heapMemClear(arg0, n->unk4);
    return 0;
}
