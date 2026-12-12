#include "context.h"
struct obj035EventToMotion12_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035EventToMotion12_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct obj035EventToMotion12_Child *unk5C;
};
void obj035WaitFlag48B(struct obj035EventToMotion12_Obj *arg0, s32 arg1);
extern void func_80020744();

struct obj035WaitFlag48_StructObj {
    u8 pad[0x5C];
    void *unk5C;
};

void obj035WaitFlag48(struct obj035WaitFlag48_StructObj *arg0, s32 arg1) {
    extern void func_80020744();
    void *child;

    child = arg0->unk5C;
    func_80010550(arg1, child);
    if (func_80133A24(0x48) != 0) {
        func_80020744(0x66B);
        gobjSetMidProc(arg0, (void *)obj035WaitFlag48B);
    }
}
