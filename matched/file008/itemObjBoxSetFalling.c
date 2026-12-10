#include "common.h"
extern void *itemObjFind(s32);
struct itemObjBoxSetFalling_Inner {
    u8 pad0[0xA8];
    u16 unkA8;
};
struct itemObjBoxSetFalling_Struct {
    u8 unk0;
    u8 pad1[3];
    struct itemObjBoxSetFalling_Inner *unk4;
};


s32 itemObjBoxSetFalling(s32 arg0) {
    struct itemObjBoxSetFalling_Struct *temp_v0;
    struct itemObjBoxSetFalling_Inner *temp_v1;

    temp_v0 = (struct itemObjBoxSetFalling_Struct *) itemObjFind(*(u32 *) &arg0 & 0xFFFF);
    if ((temp_v0 != NULL) && (temp_v0->unk0 & 2)) {
        temp_v1 = temp_v0->unk4;
        if (temp_v1 != NULL) {
            temp_v1->unkA8 = temp_v1->unkA8 | 8;
        }
    }
    return 0;
}
