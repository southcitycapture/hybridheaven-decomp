#include "common.h"


struct obj055Init_StructSub {
    u8 pad[0x18];
    s32 unk18;
};

struct obj055Init_Struct {
    u8 pad[0x38];
    struct obj055Init_StructSub *unk38;
};
extern void func_80005700(void *);
extern void func_800058DC(void *, void *);
extern void func_8001F74C(void *);
extern s32 func_80126CC0(void *, void *);
extern s32 func_80133A24(s32);
extern void func_80127014();
extern void obj055Main();

void obj055Init(struct obj055Init_Struct *arg0, s32 arg1)
{
    u16 id = arg0->unk38->unk18 & 0xFFFF;

    if (id != 0 && func_80133A24(id) != 0) {
        func_80005700((s32)arg0);
        return;
    }
    func_8001F74C(arg0);
    if (func_80126CC0(arg0, func_80127014) != 0) {
        func_800058DC(arg0, obj055Main);
    }
}
