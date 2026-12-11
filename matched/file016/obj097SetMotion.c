#include "context.h"

struct obj097SetMotion_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern void func_8013A28C(s32, struct obj097SetMotion_Struct3);
extern struct obj097SetMotion_Struct3 D_80249D7C;
extern s8 D_80249CB4;
extern void obj097BlendMotion();

void obj097SetMotion(struct obj097SetMotion_Struct1 *arg0, s32 arg1) {
    struct obj097SetMotion_Struct2 *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk78 = 1;
    D_80249CB4 = 0;
    func_8013A28C(arg1, D_80249D7C);
    func_80010550(arg1, temp_v0);
    gobjSetMidProc((void *)arg0, (void *)obj097BlendMotion);
}
