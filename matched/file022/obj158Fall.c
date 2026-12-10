#include "context.h"

typedef struct obj158Fall_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} obj158Fall_Struct_Inner;

typedef struct obj158Fall_Struct_Mid {
    u8 pad0[0x30];
    obj158Fall_Struct_Inner *unk30;
} obj158Fall_Struct_Mid;

typedef struct obj158Fall_Struct {
    u8 pad0[0x24];
    obj158Fall_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} obj158Fall_Struct;
extern void obj158Idle();

extern void gobjSetMidProc(s32 arg0, void *arg1);
void obj158Fall(obj158Fall_Struct *arg0, void *arg1) {
    obj158Fall_Struct_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - arg0->unk90;
    arg0->unk90 = (0.8f);
    if (!(arg0->unk24->unk30->unk8 > -500.0f)) {
        gobjSetMidProc(arg0, obj158Idle);
    }
}
