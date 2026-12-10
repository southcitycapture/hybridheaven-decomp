#include "context.h"

typedef struct plVecScale_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} plVecScale_Struct;

void plVecScale(plVecScale_Struct *arg0, f32 arg1) {
    arg0->unk0 = arg0->unk0 * arg1;
    arg0->unk4 = arg0->unk4 * arg1;
    arg0->unk8 = arg0->unk8 * arg1;
}
