#include "common.h"
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
extern struct obj022Kind0CamRise_A *D_801BBCD8;
extern void (*gObj022KindSetupProcs[])(void *, s32);
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
struct obj022Kind0WaitBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1);


void obj022Kind0CamRise(struct obj022Kind0CamRise_D *arg0, s32 arg1) {
    struct obj022Kind0CamRise_C *c;
    f32 t;

    c = arg0->unk5C;
    t = (f32)(((f64)c->unk50 * (0.1)) / (18.8));
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x6DD, arg0, 0, 1, 3.0f, D_801BBCD8->unk2C->f30, D_801BBCD8->unk2C->f34 + t, D_801BBCD8->unk2C->f38, 3.0f, D_801BBCD8->unk2C->f3c, D_801BBCD8->unk2C->f40 + t, D_801BBCD8->unk2C->f44, 0.0f, 35.0f, -1, -1);
    if ((c->unk50 + arg0->unk24->unk2C->unk8) < D_801BBCD8->unk2C->f34) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (s32)obj022Kind0WaitBattle);
    }
}
