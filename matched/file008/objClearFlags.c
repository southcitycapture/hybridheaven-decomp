#include "context.h"

typedef struct objClearFlags_Struct {
    u8 pad[0x2C];
    s32 unk2C;
    s32 unk30;
} objClearFlags_Struct;

void objClearFlags(objClearFlags_Struct *arg0) {
    arg0->unk2C = 0;
    arg0->unk30 = 0;
}
