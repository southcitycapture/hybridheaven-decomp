#include "common.h"

extern void gobjSetMidProc(s32, void *);
typedef struct obj071Model32WaitStart_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model32WaitStart_Struct0;
typedef struct obj071Model32WaitStart_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj071Model32WaitStart_Struct2;
typedef struct obj071Model32WaitStart_Struct1 {
    u8 pad0[0x2C];
    obj071Model32WaitStart_Struct2 *unk2C;
} obj071Model32WaitStart_Struct1;
extern void obj071Model32Grow();
void obj071Model32WaitStart(obj071Model32WaitStart_Struct0 *arg0, obj071Model32WaitStart_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = 0.00999999978f;
        arg0->unk92 = 0xC8;
        gobjSetMidProc((s32) arg0, (void *) obj071Model32Grow);
    }
}
