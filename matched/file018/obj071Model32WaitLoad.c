#include "context.h"

typedef struct obj071Model32WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj071Model32WaitLoad_Struct;

extern s32 func_80126B14(void *, void *, u16, s32);
extern void obj071Model32Setup();

void obj071Model32WaitLoad(obj071Model32WaitLoad_Struct *arg0, s32 arg1) {
    if (func_80126B14(arg0, func_80127014, arg0->unk90, 0x32) != 0) {
        gobjSetMidProc((s32)arg0, obj071Model32Setup);
    }
}
