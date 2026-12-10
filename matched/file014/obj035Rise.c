#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern f64 D_8024AAD0;
extern void func_80010550(s32, void *);
extern void obj035WaitFlag48();

extern const f64 D_8024AAD0__load_obj035Rise;
void obj035Rise(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *temp_a1;
    s16 temp_v0;

    temp_a1 = arg0->unk5C;
    arg0->unk24->unk2C->unk8 = (f32) ((f64) arg0->unk24->unk2C->unk8 + 0.2);
    func_80010550(arg1, temp_a1);
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        temp_a1->unk78 = 1;
        gobjSetMidProc(arg0, obj035WaitFlag48);
    }
}
