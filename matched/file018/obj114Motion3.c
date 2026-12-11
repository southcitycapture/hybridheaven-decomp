#include "context.h"

typedef struct obj114Motion3_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114Motion3_StructInner;

typedef struct obj114Motion3_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114Motion3_StructInner *unk5C;
} obj114Motion3_Struct;

extern s8 D_8025C704;
extern void obj114BlendMotion23();

void obj114Motion3(obj114Motion3_Struct *arg0, s32 arg1) {
    obj114Motion3_StructInner *temp_a3;

    temp_a3 = arg0->unk5C;
    if (func_80010550(arg1, temp_a3) != 0) {
        temp_a3->unk78 = 1;
        arg0->unk2C = arg0->unk2C & ~0x80;
        D_8025C704 = 1;
        gobjSetMidProc(arg0, obj114BlendMotion23);
    }
}
