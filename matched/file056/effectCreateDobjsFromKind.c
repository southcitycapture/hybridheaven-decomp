#include "context.h"

struct effectCreateDobjsFromKind_Struct {
    u8 pad[4];
    s32 *unk4;
};

extern struct effectCreateDobjsFromKind_Struct *gKindTable[];
extern s32 effectCreateDobjs(s32, u16, s32, s32);

s32 effectCreateDobjsFromKind(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    s32 *temp;

    temp = gKindTable[arg1]->unk4;
    return effectCreateDobjs(arg0, arg1, temp[arg2], arg3);
}
