#include "context.h"

typedef struct obj071Model32Hold_Struct {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj071Model32Hold_Struct;

extern void obj071Model32Shrink();

void obj071Model32Hold(obj071Model32Hold_Struct *arg0, s32 arg1) {
    arg0->unk94 = arg0->unk94 + 1;
    if (arg0->unk92 != 0) {
        arg0->unk92 = 0xA;
        gobjSetMidProc((s32) arg0, (void *) obj071Model32Shrink);
    }
}
