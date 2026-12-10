#include "common.h"
extern void *itemObjFind(s32);


struct itemObjBoxGetStyle_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    u8 unk8;
    u8 unk9;
};

s32 itemObjBoxGetStyle(s32 arg0) {
    struct itemObjBoxGetStyle_Struct *temp_v0;
    s32 *temp_a;

    temp_a = &arg0;
    temp_v0 = itemObjFind(*temp_a & 0xFFFF);
    if (temp_v0 != NULL && (temp_v0->unk0 & 2) && temp_v0->unk4 != 0) {
        return temp_v0->unk9;
    }
    return 0xFF00;
}
