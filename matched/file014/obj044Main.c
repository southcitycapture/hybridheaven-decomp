#include "context.h"

struct obj044Main_StructV { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj044Main_StructO { u8 pad0[0x2C]; struct obj044Main_StructV *unk2C; u8 pad30[0x10]; f32 unk40; u8 pad44[4]; f32 unk48; };
struct obj044Main_StructG { u8 pad0[0xDC]; struct obj044Main_StructO *unkDC; struct obj044Main_StructO *unkE0; };

struct obj044Main_StructArg { u8 pad0[0x3C]; u16 unk3C; };
struct obj044MovePlayer_StructArg0;
void obj044MovePlayer(struct obj044MovePlayer_StructArg0 *arg0, s32 arg1);
struct obj044Pause_StructObj;
extern struct obj044Pause_StructObj *D_801BBCD0;
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80133980(s32);
extern void obj044PlayerAct2();
extern void obj044CamReturn();
extern void gobjSetMidProc(void *, void *);
extern f32 func_8002FC20(f32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern const u8 D_8024A3B4[];

void obj044Main(struct obj044Main_StructArg *arg0, s32 arg1) {
    struct obj044Main_StructV *p;
    f32 dx;
    f32 dz;
    struct obj044Main_StructG *g;

    p = (*(struct obj044Main_StructO **)&D_801BBCD0)->unk2C;
    dx = p->unk4 - 55.0f;
    dz = p->unkC - 110.0f;
    if ((f64)func_8002FC20(dx * dx + dz * dz) < 5.0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        arg0->unk3C = 0;
        g = (struct obj044Main_StructG *)&D_801BBBF0;
        g->unkDC->unk40 = 0.0f;
        g->unkDC->unk48 = 0.0f;
        func_8011AAF4(D_8024A3B4, 0xFD, (s32)arg0, 0, 1, 0.0f, 20.0f, 5.0f, 270.0f, 0.0f, g->unkE0->unk2C->unk4, g->unkE0->unk2C->unk8 + 15.0f, g->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        func_80133980(0x6A);
        gobjSetMidProc(arg0, (void *)obj044MovePlayer);
    }
}
