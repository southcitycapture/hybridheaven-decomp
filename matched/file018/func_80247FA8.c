#include "common.h"
extern void gobjSetMidProc(void *, void *);


typedef struct func_80247FA8_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_80247FA8_StructInner;

typedef struct func_80247FA8_Struct {
    u8 pad0[0x5C];
    func_80247FA8_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} func_80247FA8_Struct;
extern void obj114BlendMotion3();

void func_80247FA8(func_80247FA8_Struct *arg0, s32 arg1)
{
    func_80247FA8_StructInner *temp_a2 = arg0->unk5C;
    if (arg0->unk94--) {
        return;
    }
    temp_a2->unk78 = 1;
    gobjSetMidProc(arg0, obj114BlendMotion3);
}
