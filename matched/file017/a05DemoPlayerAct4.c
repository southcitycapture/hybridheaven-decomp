#include "common.h"
struct a05DemoPlayerAct4_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoPlayerAct4_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4_StructB *unk2C;
};
typedef struct {
    u8 pad0[0x9E];
    u16 unk9E;
    u16 unkA0;
    u8 padA2[2];
    u16 unkA4;
} a05DemoChangeRoom_Struct;
void a05DemoChangeRoom(a05DemoChangeRoom_Struct *arg0, s32 arg1);


struct a05DemoPlayerAct4_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct a05DemoPlayerAct4_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

extern struct a05DemoPlayerAct4_StructA *D_801BBCD0;
extern s16 func_801FD284(s16, s16, f32);
extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *, void *);

void a05DemoPlayerAct4(struct a05DemoPlayerAct4_StructC *arg0, void *arg1) {
    struct a05DemoPlayerAct4_StructD sp18;

    D_801BBCD0->unk2C->unk12 = func_801FD284(D_801BBCD0->unk2C->unk12, (s16) ((s16) (arg0->unk9C + 0x1000) & 0x1FFF), 0.1f);
    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x0168002D;
        sp18.unk8 = 3.0f;
        func_801C2F0C(4, &sp18);
        gobjSetMidProc(arg0, &a05DemoChangeRoom);
    }
}
