#include "context.h"

typedef struct obj160Main_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160Main_StructInner;

typedef struct obj160Main_Struct {
    u8 pad0[0x38];
    obj160Main_StructInner *unk38;
    u8 pad1[0x90 - 0x3C];
    s16 unk90;
} obj160Main_Struct;

struct obj160SlideOpen_Struct;
void obj160SlideOpen(struct obj160SlideOpen_Struct *arg0, void *arg1);

void obj160Main(obj160Main_Struct *arg0, void *arg1) {
    if (func_80133A24(arg0->unk38->unk14 >> 16) != 0) {
        arg0->unk90 = (s16) ((arg0->unk38->unk10 >> 16) & 0xFF);
        gobjSetMidProc(arg0, obj160SlideOpen);
    }
}
