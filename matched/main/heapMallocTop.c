#include "context.h"

typedef struct heapMallocTop_Struct {
    u32 unk0;
    s32 unk4;
    struct heapMallocTop_Struct *unk8;
    struct heapMallocTop_Struct *unkC;
} heapMallocTop_Struct;

extern heapMallocTop_Struct *D_80091BCC;

/* GGA: heapMallocTop */
s32 heapMallocTop(arg0)
    s32 arg0;
{
    s32 size;
    u32 addr;
    heapMallocTop_Struct *end;
    heapMallocTop_Struct *node;
    heapMallocTop_Struct *prev;
    heapMallocTop_Struct *next;

    if (arg0 <= 0) {
        return 0;
    }
    size = (arg0 + 0x17) & ~7;
    prev = D_80091BCC;
    next = prev->unk8;
    while (next != NULL) {
        addr = (prev->unk0 - size) & ~D_80047940;
        if (addr >= (u32)next + 0x10) {
            goto found;
        }
        prev = next;
        next = next->unk8;
    }
    return 0;
found:
        end = (heapMallocTop_Struct *)((u8 *)addr + size);
        ((heapMallocTop_Struct ** )end)[-2] = next;
        ((heapMallocTop_Struct ** )end)[-1] = prev;
        node = end - 1;
        prev->unk8->unkC = node;
        prev->unk8 = node;
        node->unk0 = addr;
        node->unk4 = size;
        return addr;
}
