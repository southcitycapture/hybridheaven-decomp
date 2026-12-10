#include "common.h"
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj159FlashUp_Struct {
    u8 pad0[0x90];
    u16 unk90;
} obj159FlashUp_Struct;
void obj159FlashUp(obj159FlashUp_Struct *arg0, void *arg1);


void func_802428B8(obj159FlashUp_Struct *arg0, s32 arg1)
{
    void (*next)(obj159FlashUp_Struct *, void *) = obj159FlashUp;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    gobjSetMidProc((s32)arg0, next);
}
