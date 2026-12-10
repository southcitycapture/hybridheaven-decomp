#include "context.h"

struct obj160SlideOpen_Inner {
    u8 pad0[0x10];
    u32 unk10;
};
typedef struct obj160SlideOpen_Pos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj160SlideOpen_Pos;
typedef struct obj160SlideOpen_Mid {
    u8 pad0[0x30];
    obj160SlideOpen_Pos *unk30;
} obj160SlideOpen_Mid;
typedef struct obj160SlideOpen_Struct {
    u8 pad0[0x24];
    obj160SlideOpen_Mid *unk24;
    u8 pad28[0x10];
    struct obj160SlideOpen_Inner *unk38;
    u8 pad3C[0x90 - 0x3C];
    u16 unk90;
} obj160SlideOpen_Struct;
void obj160WaitClose(void *arg0, void *arg1);
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);

void obj160SlideOpen(obj160SlideOpen_Struct *arg0, void *arg1) {
    if (((arg0->unk38->unk10 >> 8) & 0xFF) < 0x80) {
        arg0->unk24->unk30->unk4 += func_8001EB64(arg0->unk24->unk30->unk12) * ((arg0->unk38->unk10 >> 8) & 0xFF) / 10.0f;
        arg0->unk24->unk30->unkC -= func_8001EAD0(arg0->unk24->unk30->unk12) * ((arg0->unk38->unk10 >> 8) & 0xFF) / 10.0f;
    } else {
        arg0->unk24->unk30->unk4 += func_8001EB64(arg0->unk24->unk30->unk12) * (((arg0->unk38->unk10 >> 8) & 0xFF) - 0x80) / -10.0f;
        arg0->unk24->unk30->unkC -= func_8001EAD0(arg0->unk24->unk30->unk12) * (((arg0->unk38->unk10 >> 8) & 0xFF) - 0x80) / -10.0f;
    }
    if (arg0->unk90--) {
    } else {
        gobjSetMidProc(arg0, obj160WaitClose);
    }
}
