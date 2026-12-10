#include "common.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
extern void playerRequest1Stand();
struct playerRequest1Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest1Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest1Stand_Sub *unk5C;
};
struct playerRequest7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest7Stand_Sub *unk5C;
};
void playerRequest7Stand(struct playerRequest7Stand_Obj *arg0, s32 arg1);
typedef struct playerRequest3Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest3Init_StructInner;
typedef struct playerRequest3Init_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    playerRequest3Init_StructInner *unk5C;
} playerRequest3Init_StructArg;
void playerRequest3Init(playerRequest3Init_StructArg *arg0, s32 arg1);
void playerRequest4Init(playerRequest3Init_StructArg *arg0, s32 arg1);
void playerRequest2Init(playerRequest3Init_StructArg *arg0, s32 arg1);
typedef struct playerRequest5Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest5Init_StructInner;
typedef struct playerRequest5Init_StructArg {
    u8 pad0[0x5C];
    playerRequest5Init_StructInner *unk5C;
} playerRequest5Init_StructArg;
void playerRequest5Init(playerRequest5Init_StructArg *arg0, s32 arg1);
void playerRequest6Move(playerRequest3Init_StructArg *arg0, s32 arg1);


struct playerRequestDispatch_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

void playerRequestDispatch(struct playerRequest1Stand_Obj *arg0, s32 arg1)
{
    struct playerRequestDispatch_StructGlobal *g;

    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    g = (struct playerRequestDispatch_StructGlobal *)D_801BBBF0;
    g->timer = 0;
    g->mode = 2;
    switch (g->state) {
    case 1: gobjSetMidProc(arg0, playerRequest1Stand); break;
    case 2: gobjSetMidProc(arg0, playerRequest2Init); break;
    case 3: gobjSetMidProc(arg0, playerRequest3Init); break;
    case 4: gobjSetMidProc(arg0, playerRequest4Init); break;
    case 5: gobjSetMidProc(arg0, playerRequest5Init); break;
    case 6: gobjSetMidProc(arg0, playerRequest6Move); break;
    case 7: gobjSetMidProc(arg0, playerRequest7Stand); break;
    }
}
