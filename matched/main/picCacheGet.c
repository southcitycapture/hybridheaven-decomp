#include "context.h"

/* GGA: picCacheGet */

typedef struct picCacheGet_Arg0 {
    u8 pad0[0x8];
    s32 unk8;
} picCacheGet_Arg0;

s32 picCacheGet(picCacheGet_Arg0 *arg0, s32 arg1) {
    picCacheNew_StructEntry *node;
    s32 old;
    picCacheNew_StructEntry *head;
    s32 result;

    old = D_8008DFA8;
    if (arg1 != old) {
        node = &D_8008DCA8[arg1];
        D_8008DCA8[node->next].unk2 = node->unk2;
        D_8008DCA8[node->unk2].next = node->next;
        head = &D_8008DCA8[old];
        D_8008DCA8[head->next].unk2 = arg1;
        D_8008DFA8 = arg1;
        node->next = head->next;
        head->next = arg1;
        node->unk2 = old;
    }
    if (arg0->unk8 == 0x10) {
        result = D_8008DCA8[arg1].value;
    } else {
        result = D_8008DCA8[arg1].value * 2;
    }
    return result;
}
