#include "context.h"

extern f32 func_8001EAD0(s16);

typedef struct obj110Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj110Main_Struct;

void obj110Main(obj110Main_Struct *arg0, obj110Init_Struct1 **arg1) {
    (*arg1)->unk30->unk4B = (s8) (u32) (func_8001EAD0((s16) ((s16) (arg0->unk3C * 0x50) & 0x1FFF)) * 127.0f + 128.0f);
    arg0->unk3C = (u16) (arg0->unk3C + 1);
}
