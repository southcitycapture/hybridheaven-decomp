#include "common.h"
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_802428F8_Struct {
    u8 pad0[0x90];
    u16 unk90;
} func_802428F8_Struct;
void func_802428F8(func_802428F8_Struct *arg0, void *arg1);


void func_802428B8(func_802428F8_Struct *arg0, s32 arg1)
{
    void (*next)(func_802428F8_Struct *, void *) = func_802428F8;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    func_800058DC((s32)arg0, next);
}
