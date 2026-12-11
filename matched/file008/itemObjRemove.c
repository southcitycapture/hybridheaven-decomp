#include "context.h"

struct itemObjRemove_Struct {
    s8 unk0;
    u8 pad1[3];
    s32 unk4;
};

extern void *itemObjFind(u16 arg0);
extern s32 itemObjFindSaved(u16);
extern void itemObjDestroy(s32, u16);

s32 itemObjRemove(u16 arg0, u16 arg1) {
    s8 *temp_v0_2;
    struct itemObjRemove_Struct *temp_v0;
    u16 id;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        temp_v0->unk0 = 0;
        if (temp_v0->unk4 != 0) {
            itemObjDestroy(temp_v0->unk4, arg1);
        }
    } else {
        return 0;
    }
    id = arg0;
    if ((s32) id >= 0x8000) {
        temp_v0_2 = (s8 *)itemObjFindSaved(id);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = 0;
        }
    }
    return 1;
}
