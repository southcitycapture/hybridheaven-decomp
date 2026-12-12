#include "context.h"

typedef struct objSetSeg10FromKind_StructB {
    u8 pad0[0x2C];
    NData *unk2C;
} objSetSeg10FromKind_StructB;

typedef struct objSetSeg10FromKind_StructA {
    u8 pad0[0x24];
    objSetSeg10FromKind_StructB *unk24;
} objSetSeg10FromKind_StructA;

void objSetSeg10FromKind(void *arg0, u16 arg1, s32 arg2) {
    objSetSeg10FromKind_StructA *a = arg0;

    kindGetSegAddr(arg0, &a->unk24->unk2C->seg10, arg1, arg2);
}
