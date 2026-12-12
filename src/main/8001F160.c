#include "common.h"


/* GGA: heapMemClear */
void heapMemClear(s32 arg0, s32 arg1) {
    s32 count;

    count = arg0 & 7;
    while (count > 0 && arg1 > 0) {
        count--;
        arg1--;
        *(u8 *)arg0 = 0;
        arg0++;
    }
    while (arg1 >= 8) {
        arg1 -= 8;
        *(s64 *)arg0 = 0;
        arg0 += 8;
    }
    while (arg1 > 0) {
        arg1--;
        *(u8 *)arg0 = 0;
        arg0++;
    }
}


/* GGA: heapMemCopy */
void heapMemCopy(u8 *arg0, u8 *arg1, s32 arg2) {
    while (arg2--) {
        *arg0 = *arg1++;
        arg0++;
    }
}

#define gHeap gHeap__heapInit
#define heapMemClear heapMemClear__heapInit
#define heapRepair_Struct heapRepair_Struct__heapInit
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
#undef gHeap
#undef heapMemClear
#undef heapRepair_Struct

extern s32 D_80047940;

typedef struct heapMalloc_Struct {
    s32 unk0;
    s32 unk4;
    struct heapMalloc_Struct *unk8;
    struct heapMalloc_Struct *unkC;
} heapMalloc_Struct;

extern heapMalloc_Struct *D_80091BC8;

/* GGA: heapMalloc */
s32 heapMalloc(arg0)
    s32 arg0;
{
    s32 temp_a0;
    s32 temp_v1;
    u8 *temp_a2;
    heapMalloc_Struct *temp_a3;
    heapMalloc_Struct *var_a1;
    heapMalloc_Struct *var_v0;

    if (arg0 <= 0) {
        return 0;
    }
    temp_v1 = (arg0 + 0x17) & ~7;
    var_a1 = D_80091BC8;
    var_v0 = var_a1->unkC;
    if (var_v0 != NULL) {
loop_4:
        temp_a0 = ((s32)var_a1 + D_80047940 + 0x10) & ~D_80047940;
        if ((var_v0->unk0 - temp_a0) < temp_v1) {
            var_a1 = var_v0;
            var_v0 = var_v0->unkC;
            if (var_v0 != NULL) {
                goto loop_4;
            }
        } else {
            goto found;
        }
    }
    return 0;
found:
        temp_a2 = (u8 *)(temp_a0 + temp_v1);
        *(heapMalloc_Struct **)(temp_a2 - 8) = var_a1;
        temp_a3 = (heapMalloc_Struct *)(temp_a2 - 0x10);
        *(heapMalloc_Struct **)(temp_a2 - 4) = var_a1->unkC;
        var_a1->unkC->unk8 = temp_a3;
        var_a1->unkC = temp_a3;
        *(s32 *)(temp_a2 - 0x10) = temp_a0;
        *(s32 *)(temp_a2 - 0xC) = temp_v1;
        return temp_a0;
}



/* GGA: heapMallocPage */
void heapMallocPage(void) {
    D_80047940 = 0xFFF;
    heapMalloc();
    D_80047940 = 7;
}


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



void heapMallocTopPage(void) {
    D_80047940 = 0xFFF;
    heapMallocTop();
    D_80047940 = 7;
}



s32 heapMallocClear(s32 arg0) {
    s32 temp_v0;

    temp_v0 = heapMalloc();
    heapMemClear(temp_v0, arg0);
    return temp_v0;
}



s32 heapMallocTopClear(s32 arg0) {
    s32 temp_v0;

    temp_v0 = heapMallocTop();
    heapMemClear(temp_v0, arg0);
    return temp_v0;
}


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


extern s32 resGetAddr(s32 arg0);

s32 heapResFindAddr(s32 arg0) {
    s32 i;

    for (i = 0; i != 0x100; i++) {
        if (resGetAddr(i) == arg0) {
            return i;
        }
    }
    return -1;
}


#define gHeap gHeap__heapCheckBlocks
#define heapRepair heapRepair__heapCheckBlocks
#define heapRepair_Struct heapRepair_Struct__heapCheckBlocks
#define heapResFindAddr heapResFindAddr__heapCheckBlocks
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
#undef gHeap
#undef heapRepair
#undef heapRepair_Struct
#undef heapResFindAddr

