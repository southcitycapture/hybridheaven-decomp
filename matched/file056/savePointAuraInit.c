#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void gobjSetPausable(void *);

struct savePointAuraInit_Struct { u8 pad[0x79]; u8 unk79; u8 unk7A; u8 unk7B; };
struct savePointAuraInit_Sub { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct savePointAuraInit_Mid { u8 pad[0x2C]; struct savePointAuraInit_Sub *unk2C; };
struct savePointAuraInit_Ret { u8 pad[0x98]; u8 unk98; };
extern struct savePointAuraInit_Mid *D_801BBCD0;
extern f64 D_803893A8;
extern struct savePointAuraInit_Ret *D_80377BA0(s32 arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15, u8 arg16, u8 arg17, u8 arg18, u8 arg19, u8 arg20, u8 arg21, u16 arg22);
extern void sndPlay(s32);
void savePointAuraWait(s32 arg0, s32 arg1);
#define DPRINT(args) ((void)(args))
void savePointAuraInit(struct savePointAuraInit_Struct *arg0, s32 arg1) {
    Vec3f pos;
    f32 cs;
    f32 sn;

    gobjSetPausable(arg0);
    arg0->unk79 = 0;
    arg0->unk7A = 0;
    arg0->unk7B = 0;
    D_80377BA0((s32)arg0, 1, mathSinTbl13(D_801BBCD0->unk2C->unk12) * 0.35 + D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 1.0, mathCosTbl13(D_801BBCD0->unk2C->unk12) * 0.35 + D_801BBCD0->unk2C->unkC,0xFF, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0, 0xFF, 0, 0xFF, 1, 0x28)->unk98 = 0;
    sndPlay(0x10D);
    gobjSetMidProc(arg0, (void *)savePointAuraWait);
    DPRINT((pos));
    DPRINT((cs));
    DPRINT((sn));
}
