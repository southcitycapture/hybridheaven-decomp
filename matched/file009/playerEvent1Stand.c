#include "context.h"

struct playerEvent1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};

struct playerEvent1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent1Stand_Sub *unk5C;
};

struct playerEvent1Stand_Global {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
};

extern void gobjSetMidProc(void *a, void *b);
extern void playerEvent1Run();
extern struct playerEvent1Stand_Global D_801E0B20;

void playerEvent1Stand(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *temp_v1;

    temp_v1 = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    D_801E0B20.unk0 = 0x01680041;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk6 = 0x1100;
    D_801E0B20.unk8 = 1.0f;
    temp_v1->unk78 = 1;
    gobjSetMidProc(arg0, playerEvent1Run);
}
