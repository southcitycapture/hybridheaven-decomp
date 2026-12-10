#include "common.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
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
void playerEvent1Stand(struct playerEvent1Stand_Obj *arg0, s32 arg1);
struct playerEvent7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerEvent7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerEvent7Stand_Sub *unk5C;
};
void playerEvent7Stand(struct playerEvent7Stand_Obj *arg0, s32 arg1);
void playerEvent3Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent4Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent2Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
void playerEvent5Init(struct playerEvent1Stand_Obj *arg0, s32 arg1);
extern void playerEvent6Move(void *arg0, s32 arg1);


struct playerEventDispatch_StructGlobal {
    u8 pad[0x1D8];
    u16 state;
    u16 timer;
    u16 mode;
};

void playerEventDispatch(struct playerEvent1Stand_Obj *arg0, s32 arg1)
{
    struct playerEventDispatch_StructGlobal *g;

    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    g = (struct playerEventDispatch_StructGlobal *)D_801BBBF0;
    g->timer = 0;
    g->mode = 2;
    switch (g->state) {
    case 1: gobjSetMidProc(arg0, playerEvent1Stand); break;
    case 2: gobjSetMidProc(arg0, playerEvent2Init); break;
    case 3: gobjSetMidProc(arg0, playerEvent3Init); break;
    case 4: gobjSetMidProc(arg0, playerEvent4Init); break;
    case 5: gobjSetMidProc(arg0, playerEvent5Init); break;
    case 6: gobjSetMidProc(arg0, playerEvent6Move); break;
    case 7: gobjSetMidProc(arg0, playerEvent7Stand); break;
    }
}
