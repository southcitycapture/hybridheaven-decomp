#include "common.h"
extern u8 gGameWork[];
typedef struct obj053PlayerAct2_StructG {
    u8 pad[0x1E8];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
} obj053PlayerAct2_StructG;
#define G ((obj053PlayerAct2_StructG *)gGameWork)
extern void gobjSetMidProc(void *, s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void evtFlagSet(s32);
extern void evtFlagClear(s32);
extern s32 evtFlagTest(s32);
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad3E[2]; f32 f40; } obj053PlayerAct5B_Struct;
struct obj053CamLine35D_Struct_A { u8 pad[0x3C]; u16 unk3C; u8 pad2[2]; f32 unk40; f32 unk44; };
struct obj053CamLine35D_Struct_S { u8 pad[0x4]; f32 unk4; };
struct obj053CamLine35D_Struct_P { u8 pad[0x30]; struct obj053CamLine35D_Struct_S *unk30; };
struct obj053CamLine35D_Struct_B { u8 pad[0xC]; struct obj053CamLine35D_Struct_P *unkC; struct obj053CamLine35D_Struct_P *unk10; };
void obj053CamLine35D(struct obj053CamLine35D_Struct_A *arg0, struct obj053CamLine35D_Struct_B *arg1);

typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[0xE]; } obj053PlayerAct5B_Msg;
extern s32 func_801C2F0C(u16, void *);
extern f32 D_80258B38;
extern f32 D_80258B3C;
extern f32 D_80258B40;
extern f32 D_80258B44;
extern f32 D_80258B48;
extern f32 D_80258B4C;
extern const u8 D_80258940[];

void obj053PlayerAct5B(obj053PlayerAct5B_Struct *arg0, s32 arg1) {
    u16 t;
    obj053PlayerAct5B_Msg m;

    t = arg0->h3C;
    arg0->h3C = t + 1;
    if (t == 0x1E) {
        evtFlagSet(0x73);
        m.a = 0x1100;
        m.b = 0x01680041;
        m.c = 1.0f;
        m.d = 0xA;
        func_801C2F0C(5, &m);
    }
    if (t >= 0x5A && evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        G->f1E8 = -330.0f;
        G->f1EC = D_80258B38;
        G->f1F0 = D_80258B3C;
        G->f1F4 = D_80258B40;
        G->f1F8 = D_80258B44;
        G->f1FC = D_80258B48;
        camera_changeEX(D_80258940, 0x337, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        arg0->h3C = 0;
        arg0->f40 = D_80258B4C;
        gobjSetMidProc(arg0, obj053CamLine35D);
    }
}
