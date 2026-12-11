#include "common.h"
extern void *itemObjFind(u16 arg0);


struct itemObjBoxOpen_Struct {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};
extern s32 itemObjBoxStartOpen(s32);

s32 itemObjBoxOpen(u16 arg0)
{
    struct itemObjBoxOpen_Struct *temp_v0;

    temp_v0 = (struct itemObjBoxOpen_Struct *) itemObjFind(arg0);
    if (((temp_v0 != 0) && (temp_v0->unk0 & 2)) && (temp_v0->unk4 != 0)) {
        return itemObjBoxStartOpen(temp_v0->unk4);
    }
    return 0;
}
