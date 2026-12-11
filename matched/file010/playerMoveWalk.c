#include "context.h"
extern u8 D_801BBCD0__playerMoveWalk[], D_80216B9C__playerMoveWalk[];

typedef struct playerMoveWalk_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveWalk_Sub;
typedef struct playerMoveWalk_Arg2 {
    u8 pad[0x1C];
    playerMoveWalk_Sub unk1C;
} playerMoveWalk_Arg2;
typedef struct playerMoveWalk_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveWalk_Arg0;
typedef struct playerMoveWalk_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveWalk_Inner;
typedef struct playerMoveWalk_Outer {
    u8 pad[0x2C];
    playerMoveWalk_Inner *unk2C;
} playerMoveWalk_Outer;
typedef struct playerMoveWalk_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerMoveWalk_Table;

extern u16 D_80011140(s32, s32, playerMoveWalk_Table, s32);
extern void D_8013A28C(s32, playerMoveWalk_Sub);
extern void func_800111E0(s32, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

/* globals reached from an earlier-declared symbol */
#define GOUTER (*(playerMoveWalk_Outer **)&D_801BBCD0__playerMoveWalk)
#define GTABLE (*(playerMoveWalk_Table *)D_80216B9C__playerMoveWalk)
#define GSCALE D_8021AFB0

void playerMoveWalk(playerMoveWalk_Arg0 *arg0, s32 arg1, playerMoveWalk_Arg2 *arg2, s32 arg3) {
    playerMoveWalk_Sub *p = &arg2->unk1C;
    s32 t = p->unk0;

    if (t == 0x168003E) goto a;
    if (t == 0x168003F) goto def;
    if (t == 0x1680040) goto def;
    if (t != 0x1680041) goto def;
    goto def;
a:
    if ((f64)p->unk8 != 1.0) {
        p->unk8 = 1.0f;
    }
    D_8013A28C(arg1, *p);
    arg0->unk2C = (arg0->unk2C | 0x60);
    arg0->unk2C = arg0->unk2C & ~0x80;
    func_800111E0(arg1, &p->unk6);
    arg0->unk40 = (f32)(((f64)func_8001EAD0(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
    arg0->unk48 = (f32)(((f64)func_8001EB64(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
    return;
def:
    D_80011140(arg1, arg2, GTABLE, 5);
    arg0->unk2C = arg0->unk2C & ~0x80;
    arg0->unk40 = (f32)(((f64)func_8001EAD0(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
    arg0->unk48 = (f32)(((f64)func_8001EB64(GOUTER->unk2C->unk12) * ((f64)GSCALE - 1.0)) / 9.0);
}
#undef GOUTER
#undef GTABLE
#undef GSCALE
