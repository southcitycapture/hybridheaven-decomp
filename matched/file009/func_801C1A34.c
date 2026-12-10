#include "common.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *a, void *b);
extern void func_801C1B38();
struct func_801C1B38_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub *unk5C;
};
struct func_801C1D90_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1D90_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1D90_Sub *unk5C;
};
void func_801C1D90(struct func_801C1D90_Obj *arg0, s32 arg1);
typedef struct func_801C1EE0_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C1EE0_StructInner;
typedef struct func_801C1EE0_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    func_801C1EE0_StructInner *unk5C;
} func_801C1EE0_StructArg;
void func_801C1EE0(func_801C1EE0_StructArg *arg0, s32 arg1);
void func_801C2030(func_801C1EE0_StructArg *arg0, s32 arg1);
void func_801C2110(func_801C1EE0_StructArg *arg0, s32 arg1);
typedef struct func_801C22A0_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_801C22A0_StructInner;
typedef struct func_801C22A0_StructArg {
    u8 pad0[0x5C];
    func_801C22A0_StructInner *unk5C;
} func_801C22A0_StructArg;
void func_801C22A0(func_801C22A0_StructArg *arg0, s32 arg1);
void func_801C2494(func_801C1EE0_StructArg *arg0, s32 arg1);


struct func_801C1A34_StructGlobal {
    u8 pad[0x192];
    u16 state;
    u16 timer;
    u16 mode;
};

void func_801C1A34(struct func_801C1B38_Obj *arg0, s32 arg1)
{
    struct func_801C1A34_StructGlobal *g;

    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    g = (struct func_801C1A34_StructGlobal *)D_801BBBF0;
    g->timer = 0;
    g->mode = 2;
    switch (g->state) {
    case 1: gobjSetMidProc(arg0, func_801C1B38); break;
    case 2: gobjSetMidProc(arg0, func_801C2110); break;
    case 3: gobjSetMidProc(arg0, func_801C1EE0); break;
    case 4: gobjSetMidProc(arg0, func_801C2030); break;
    case 5: gobjSetMidProc(arg0, func_801C22A0); break;
    case 6: gobjSetMidProc(arg0, func_801C2494); break;
    case 7: gobjSetMidProc(arg0, func_801C1D90); break;
    }
}
