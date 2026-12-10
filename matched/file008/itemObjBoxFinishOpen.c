#include "common.h"
extern void *itemObjFind(s32);
struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};


#ifndef DPRINT
#define DPRINT(args)
#endif

s32 itemObjBoxFinishOpen(unsigned int arg0)
{
    struct itemObjBoxGetStyle_Struct *temp_v0;

    temp_v0 = (struct itemObjBoxGetStyle_Struct *) itemObjFind(arg0 & 0xFFFF);
    if ((temp_v0 != NULL) && (temp_v0->unk0 & 2) && (temp_v0->unk4 != 0)) {
        if (arg0 == 0) {
            DPRINT(("itemObjBoxFinishOpen: id %d\n", arg0));
        }
        return func_801FF3D0(temp_v0->unk4);
    }
    return 0;
}
