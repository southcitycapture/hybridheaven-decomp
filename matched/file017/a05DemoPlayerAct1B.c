#include "context.h"
extern u8 D_8025C25C__a05DemoPlayerAct1B[];

struct a05DemoPlayerAct1B_Obj {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct a05DemoPlayerAct1B_Owner {
    u8 pad[0x2C];
    struct a05DemoPlayerAct1B_Obj *unk2C;
};

extern s32 func_801C3044();
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void evtFlagSet(u16);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern void sndPlay(s32);
extern void gobjSetMidProc(void *, void *);
extern void a05DemoIdle2(s32, s32);

typedef struct a05DemoPlayerAct1B_Arg0 {
    u8 pad0[0xA2];
    u16 unkA2;
} a05DemoPlayerAct1B_Arg0;

void a05DemoPlayerAct1B(a05DemoPlayerAct1B_Arg0 *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        camera_changeEX(D_8025C25C__a05DemoPlayerAct1B, 0x1C3, arg0, 2, 1, 0.0f, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk30, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk34, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk38, 0.0f, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk3C, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk40, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        evtFlagSet(arg0->unkA2);
        dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
        func_801C2F0C(1, 0);
        sndPlay(0x14E);
        gobjSetMidProc(arg0, (void *)a05DemoIdle2);
    }
}
