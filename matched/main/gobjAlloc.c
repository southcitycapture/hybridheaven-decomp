#include "context.h"

struct gobjAlloc_Struct {
    struct gobjAlloc_Struct *next;
    u8 pad4[4];
    s32 unk8;
    u8 padC[8];
    s32 unk14;
};

struct gobjAlloc_Globals {
    u8 pad[0xAC];
    struct gobjAlloc_Struct *free;
};

extern void D_80005A04();

s32 gobjAlloc(void *arg0, s32 arg1)
{
    struct gobjAlloc_Struct *node;

    if (((struct gobjAlloc_Globals *)&D_800892B0)->free != NULL) {
        node = ((struct gobjAlloc_Globals *)&D_800892B0)->free;
        ((struct gobjAlloc_Globals *)&D_800892B0)->free = node->next;
        D_80005A04(arg0, (node->unk8 = 0, node),node->unk14 = arg1);
        return (s32)node;
    }
    return 0;
}
