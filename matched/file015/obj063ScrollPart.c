#include "context.h"

typedef struct obj063ScrollPart_StructInner {
    u8 pad0[0x8];
    f32 unk8;
} obj063ScrollPart_StructInner;

typedef struct obj063ScrollPart_StructNode {
    u8 pad0[0x30];
    obj063ScrollPart_StructInner *unk30;
} obj063ScrollPart_StructNode;

typedef struct obj063ScrollPart_StructArg {
    u8 pad0[0x94];
    f32 unk94;
} obj063ScrollPart_StructArg;

void obj063ScrollPart(obj063ScrollPart_StructArg *arg0, obj063ScrollPart_StructNode **arg1) {
    f64 temp_fv0;

    (*arg1)->unk30->unk8 = (f32) ((*arg1)->unk30->unk8 + arg0->unk94);
    temp_fv0 = (f64) (*arg1)->unk30->unk8;
    if (temp_fv0 >= 20.0) {
        (*arg1)->unk30->unk8 = (f32) (temp_fv0 - 20.0);
    }
}
