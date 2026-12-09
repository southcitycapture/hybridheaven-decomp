#include "common.h"
typedef struct heapRepair_Struct {
    s32 unk0;
    s32 unk4;
    struct heapRepair_Struct *unk8;
    struct heapRepair_Struct *unkC;
} heapRepair_Struct;
extern heapRepair_Struct gHeap;
void heapMemClear(s32 arg0, s32 arg1);


/* GGA: heapInit */
void heapInit(heapRepair_Struct *blk, s32 size) {
    heapRepair_Struct *head;
    heapRepair_Struct *tail;

    heapMemClear((s32)blk, size);
    gHeap.unk0 = (s32)blk;
    gHeap.unk4 = size;
    head = (heapRepair_Struct *)gHeap.unk0;
    head->unk8 = NULL;
    head->unkC = NULL;
    head->unk4 = 0x10;
    head->unk0 = gHeap.unk0;
    tail = (heapRepair_Struct *)((s32)gHeap.unk0 + gHeap.unk4) - 1;
    tail->unkC = NULL;
    tail->unk4 = 0x10;
    tail->unk8 = head;
    tail->unk0 = (s32)gHeap.unk0 + gHeap.unk4 - 0x10;
    head->unkC = tail;
    gHeap.unkC = tail;
    gHeap.unk8 = head;
}
