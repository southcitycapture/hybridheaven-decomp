#include "common.h"
typedef struct heapRepair_Struct {
    s32 unk0;
    s32 unk4;
    struct heapRepair_Struct *unk8;
    struct heapRepair_Struct *unkC;
} heapRepair_Struct;
extern heapRepair_Struct gHeap;
void heapRepair(heapRepair_Struct *arg0);
s32 heapResFindAddr(s32 arg0);


void heapCheckBlocks(heapRepair_Struct *head) {
    heapRepair_Struct *var_s0;
    heapRepair_Struct *temp_v0;
    s32 temp_a1;

    head = gHeap.unk8;
    var_s0 = head;
    if (var_s0 != NULL) {
        do {
            temp_v0 = var_s0->unkC;
            if ((temp_v0 != NULL) && (var_s0 != temp_v0->unk8)) {
                heapRepair(var_s0);
            }
            temp_v0 = var_s0->unk8;
            if (temp_v0 != NULL) {
                head = gHeap.unk8;
                temp_a1 = var_s0->unk0;
                if ((var_s0 != head) && (var_s0 != gHeap.unkC)) {
                    heapResFindAddr(temp_a1);
                }
            }
            var_s0 = var_s0->unkC;
        } while (var_s0 != NULL);
    }
}
