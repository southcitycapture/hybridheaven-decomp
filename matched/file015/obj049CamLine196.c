#include "common.h"

extern const u8 D_80258DC0[];
extern const u8 D_80258E00[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
struct obj049CamLine196_Struct3 { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj049CamLine196_Struct2 { u8 pad[0x2C]; struct obj049CamLine196_Struct3 *unk2C; };
struct obj049CamLine196_Struct4 { u8 pad[0xE0]; struct obj049CamLine196_Struct2 *unkE0; u8 pad2[0x104]; f32 unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC; };
#define G ((struct obj049CamLine196_Struct4 *)&gGameWork)
extern void *D_8025A2B0;
struct obj049CamLine196_Struct1 { u8 pad[0x24]; struct obj049CamLine196_Struct2 *unk24; };
#define S ((struct obj049CamLine196_Struct1 *)D_8025A2B0)
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj049WaitFlag71_Arg {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad2[0x50];
    f32 unk90;
};
extern u8 obj049PlayerAct5[];
void obj049CamLine196(arg0, arg1)
struct obj049WaitFlag71_Arg *arg0;
s32 arg1;
{
    f32 a, b, c;
    c = G->unk1F4;
    a = G->unk1F8;
    b = G->unk1FC;
    G->unk1F4 = (f32)((f64)c + (f64)(S->unk24->unk2C->unk4 - c) * 0.2);
    G->unk1F8 = (f32)((f64)a + (f64)((S->unk24->unk2C->unk8 + 15.0f) - a) * 0.2);
    G->unk1FC = (f32)((f64)b + (f64)(S->unk24->unk2C->unkC - b) * 0.2);
    camera_changeEX(D_80258DC0, 0x196, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, (f32)((f64)arg0->unk90 + ((f64)S->unk24->unk2C->unkC + 30.0)), 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 35.0f, -1, -1);
    arg0->unk90 = (f32)((f64)arg0->unk90 * 0.9);
    if (S->unk24->unk2C->unkC < -250.0f) {
        G->unk1E8 = 105.300003f;
        G->unk1EC = (-191.899994f);
        G->unk1F0 = 138.399994f;
        G->unk1F4 = 86.1999969f;
        G->unk1F8 = -187.0f;
        G->unk1FC = (-319.5f);
        camera_changeEX(D_80258E00, 0x1A5, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 35.0f, -1, -1);
        G->unkE0->unk2C->unkC = G->unkE0->unk2C->unkC - 20.0f;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj049PlayerAct5);
    }
}
