#ifndef GGA_HEAP_H
#define GGA_HEAP_H

/* The heap (GGA src/heap.c): a first-fit allocator over one region, each allocation followed by
 * a 16-byte header on a doubly linked list between two sentinel headers (the region's first and
 * last 16 bytes). Allocations are 8-aligned, or 4 KB-aligned for the TLB pool.
 * From the Goemon's Great Adventure decomp, CC0-1.0,
 * https://github.com/PandaPandel/Goemons-Great-Adventure-Decomp (same studio, KCE Osaka, and engine).
 * Confirmed in HH by heapInit (main 0x8001F204, matched from GGA's C). gHeap and the heap* functions carry
 * their GGA names (symbol_names.tsv); gHeapAlignMask is still D_80047940 (defined in generated src/data). */

#include "common.h"

typedef struct HeapBlock {
    /* 0x0 */ u32 addr; /* the allocation's start */
    /* 0x4 */ s32 size; /* its size, header included */
    /* 0x8 */ struct HeapBlock *prev;
    /* 0xC */ struct HeapBlock *next;
} HeapBlock; /* size 0x10 */

typedef struct Heap {
    /* 0x0 */ u32 base;
    /* 0x4 */ s32 size;
    /* 0x8 */ HeapBlock *head; /* the sentinel at base */
    /* 0xC */ HeapBlock *tail; /* the sentinel at base + size - 0x10 */
} Heap;

#endif
