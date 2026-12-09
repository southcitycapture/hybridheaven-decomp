#include "context.h"
extern void func_800058DC(void *arg0, void *arg1);

struct obj169Init_Inner {
    u8 pad[0x10];
    u32 unk10;
};

struct obj169Init_Struct {
    u8 pad[0x38];
    struct obj169Init_Inner *unk38;
};

extern void func_80005700(void *);
extern s32 func_80133A24();
extern u8 obj169Main[];

void obj169Init(struct obj169Init_Struct *arg0, void *arg1) {
    void **pa1;

    pa1 = &arg1;
    if (func_80133A24(arg0->unk38->unk10 >> 0x10, *pa1) != 0) {
        func_80005700(arg0);
        return;
    }
    func_800058DC(arg0, obj169Main);
}
