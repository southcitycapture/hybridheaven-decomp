#include "context.h"

typedef struct obj160WaitClose_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160WaitClose_StructInner;

typedef struct obj160WaitClose_Struct {
    u8 pad0[0x38];
    obj160WaitClose_StructInner *unk38;
    u8 pad1[0x90 - 0x3C];
    s16 unk90;
} obj160WaitClose_Struct;

extern s32 func_80133A24(u32);
extern void obj160SlideClose();

void obj160WaitClose(void *arg0, void *arg1) {
    obj160WaitClose_Struct *s;

    s = arg0;
    if (func_80133A24(s->unk38->unk14 >> 16) == 0) {
        s->unk90 = (s16) ((s->unk38->unk10 >> 16) & 0xFF);
        gobjSetMidProc(s, obj160SlideClose);
    }
}
