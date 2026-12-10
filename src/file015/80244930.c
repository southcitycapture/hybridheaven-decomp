#include "common.h"

#define obj171PlaceActor obj171PlaceActor__obj171Main

extern s32 func_80126CC0(s32 arg0, void *arg1);
extern s32 func_8015105C(s32 arg0);
extern void gobjSetMidProc();
extern void func_80126EAC(void *, s32);
extern void obj171PlaceActor(arg0, arg1);
extern s32 D_8025A290;
extern s8 D_801BBBF0[];

#undef obj171PlaceActor
#define D_801BBBF0 D_801BBBF0__obj171Main_21d420bd
#define obj171PlaceActor obj171PlaceActor__obj171Main_21d420bd
extern u8 D_801BBBF0[];
extern void obj171PlaceActor(arg0, arg1);


struct obj171Main_Struct {
    u8 pad0[0xBA2];
    s8 a;
    s8 pad1;
    s8 b;
};

void obj171Main(s32 arg0, s32 arg1) {
    struct obj171Main_Struct *p;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        D_8025A290 = func_8015105C(0x57);
        p = (struct obj171Main_Struct *)D_801BBBF0;
        p->a = 1;
        p->b = 1;
        gobjSetMidProc(arg0, obj171PlaceActor, 1);
    }
}
#undef D_801BBBF0
#undef obj171PlaceActor
#define obj171PlaceActor obj171PlaceActor__obj171Main
#undef obj171PlaceActor

#define obj171StartBattle obj171StartBattle__obj171PlaceActor

extern s32 func_801517CC(s32);
extern void func_801512CC(void *, f32, f32, f32);
extern s32 func_80151430(void *, u16);
extern void obj171StartBattle(void *arg0, void *arg1);

void obj171PlaceActor(arg0, arg1)
s32 arg0;
s32 arg1;
{
    if (func_801517CC(D_8025A290) != 0) {
        func_801512CC(D_8025A290, -150.0f, -470.0f, 325.0f);
        func_80151430(D_8025A290, 0x400);
        {
            extern void gobjSetMidProc();
            gobjSetMidProc(arg0, obj171StartBattle);
        }
    }
}
#undef obj171StartBattle

/* Readonly diagnostics, formerly D_80258760.s. */
const u8 D_80258760[0x18] =
    "\271\365\311\376\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310\n\000\000";

#define obj171StartFade obj171StartFade__obj171StartBattle

extern s32 func_801270C0(s32);
extern unsigned short func_801268CC(s32);
extern void func_80020744(s32);
extern s32 func_80126968(void);
extern void obj171StartFade();

#undef obj171StartFade

#define D_80258778 D_80258778__obj171StartBattle_a9b419d5
#define obj171StartFade obj171StartFade__obj171StartBattle_a9b419d5
extern void obj171StartFade();
extern f32 D_80258778;

typedef struct obj171StartBattle_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj171StartBattle_Arg0;
void obj171StartBattle(obj171StartBattle_Arg0 *arg0, void *arg1)
{
  extern void gobjSetMidProc();
  if (func_801270C0(D_8025A290) != 0)
  {
    *((s16 *) (D_801BBBF0 + 0x3A4)) = 0;
    func_801268CC(0);
    func_80020744(7);
    *((f32 *) ((*((u8 **) ((*((u8 **) (D_801BBBF0 + 0xE0))) + 0x2C))) + 0x4)) = -95.0f;
    *((f32 *) ((*((u8 **) ((*((u8 **) (D_801BBBF0 + 0xE0))) + 0x2C))) + 0x8)) = -470.0f;
    *((f32 *) ((*((u8 **) ((*((u8 **) (D_801BBBF0 + 0xE0))) + 0x2C))) + 0xC)) = D_80258778;
    *((s16 *) ((*((u8 **) ((*((u8 **) (D_801BBBF0 + ((0xE0))))) + 0x2C))) + 0x12)) = 0x1400;
    arg0->unk3C = 0;
    func_80126968();
    gobjSetMidProc(arg0, &obj171StartFade);
  }
}
#undef D_80258778
#undef obj171StartFade
#define obj171StartFade obj171StartFade__obj171StartBattle
#undef obj171StartFade

#define obj171WaitBattle obj171WaitBattle__obj171StartFade
extern void func_8001E978(u8 *, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
void obj171WaitBattle(s32 arg0, s32 arg1);
struct obj171StartFade_S { u8 pad[0x3C]; u16 f; };

void obj171StartFade(struct obj171StartFade_S *arg0, s32 arg1) {
    if ((s32)(arg0->f++) >= 4) {
        D_80089354 = 2;
        D_801BBBF0[0x164] = 0;
        D_801BBBF0[0x15D] = 0;
        func_8001E978((u8 *)arg0, 0, 0, 0, 0xF, 0, 2, 0);
        {
            extern void gobjSetMidProc();
            gobjSetMidProc(arg0, obj171WaitBattle);
        }
    }
}
#undef obj171WaitBattle

#define obj171WaitBattleEnd obj171WaitBattleEnd__obj171WaitBattle
extern s32 func_80126944(void);
void obj171WaitBattleEnd(s32 arg0, s32 arg1);

void obj171WaitBattle(s32 arg0, s32 arg1) {
    extern void gobjSetMidProc();

    if (func_80126944() != 0) {
        D_801BBBF0[0xBA2] = 0;
        D_801BBBF0[0xBA4] = 0;
        gobjSetMidProc(arg0, &obj171WaitBattleEnd);
    }
}
#undef obj171WaitBattleEnd

#define obj171Idle obj171Idle__obj171WaitBattleEnd

extern void func_800208C4(s32 arg0);
extern void obj171Idle(s32 arg0, s32 arg1);

void obj171WaitBattleEnd(s32 arg0, s32 arg1) {
    extern void gobjSetMidProc();

    if (func_80126944() == 0) {
        func_800208C4(0x26);
        func_800208C4(0x27);
        func_800208C4(0x28);
        func_800208C4(0x29);
        gobjSetMidProc(arg0, obj171Idle);
    }
}
#undef obj171Idle


void obj171Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* The following 16 alignment bytes are supplied by the linker's pad subsegment. */
/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_80258778__rodata[] = {375.0f};
