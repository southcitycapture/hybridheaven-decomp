#include "context.h"

typedef struct obj164FadeByFlagBE_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} obj164FadeByFlagBE_StructObj;

void obj164FadeByFlagBE(obj164FadeByFlagBE_StructObj *arg0, obj110Init_Struct1 **arg1) {
    extern s32 func_80133A24();

    if (func_80133A24(0xBE) == 0) {
        if ((*arg1)->unk30->unk4B < 0x80) {
            (*arg1)->unk30->unk4B += 4;
        }
    } else {
        if ((*arg1)->unk30->unk4B > 0) {
            (*arg1)->unk30->unk4B -= 4;
            return;
        }
        arg0->unk2C &= ~0x800;
        gobjSetMidProc(arg0, obj164Idle);
    }
}
