#include "context.h"

typedef struct heapRepair_Struct {
    s32 unk0;
    s32 unk4;
    struct heapRepair_Struct *unk8;
    struct heapRepair_Struct *unkC;
} heapRepair_Struct;

extern heapRepair_Struct gHeap;

/* GGA: heapRepair */
void heapRepair(heapRepair_Struct *arg0) {
    heapRepair_Struct *var_v1;
    heapRepair_Struct *temp_v0;

    if (((s32) gHeap.unkC & 0xFF000000) == 0x80000000) {
        if (((s32) gHeap.unkC->unk8 & 0xFF000000) != 0x80000000) {
            gHeap.unkC->unk8 = arg0;
            gHeap.unkC->unkC = NULL;
            gHeap.unkC->unk4 = 0x10;
            gHeap.unkC->unk0 = gHeap.unk0 + gHeap.unk4 - 0x10;
            return;
        }
        var_v1 = gHeap.unkC;
        if (gHeap.unkC != NULL) {
loop_4:
            temp_v0 = var_v1->unk8;
            if (var_v1 != temp_v0->unkC) {
                var_v1->unk8 = arg0;
                arg0->unkC = var_v1;
                return;
            }
            if (arg0 == temp_v0) {
                arg0->unkC = var_v1;
                return;
            }
            var_v1 = temp_v0;
            if (temp_v0 != NULL) {
                goto loop_4;
            }
        }
    }
}
