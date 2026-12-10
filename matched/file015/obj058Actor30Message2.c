#include "context.h"

typedef struct obj058Actor30Message2_Struct {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj058Actor30Message2_Struct;
typedef struct obj058Actor30Message2_Arg {
    u8 pad0[0x90];
    u16 unk90;
} obj058Actor30Message2_Arg;
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f32 D_802585EC, D_802585F0, D_802585F4, D_802585F8, D_802585FC;
extern const u8 D_80258450[];
extern u8 D_80252164[];
struct obj058Actor30MovePlayer_StructArg;
void obj058Actor30MovePlayer(struct obj058Actor30MovePlayer_StructArg *arg0, s32 arg1);

void obj058Actor30Message2(obj058Actor30Message2_Arg *arg0, s32 arg1) {
    obj058Actor30Message2_Struct *s;
    if (func_800178E8() != 0) {
        s = (obj058Actor30Message2_Struct *)&D_801BBBF0;
        s->unk1E8 = (-47.2999992f);
        s->unk1EC = 13.1000004f;
        s->unk1F0 = 262.100006f;
        s->unk1F4 = (-71.1999969f);
        s->unk1F8 = 16.5f;
        s->unk1FC = 312.399994f;
        func_8011AAF4(D_80258450, 0x376, arg0, 0, 1, 0.0f, s->unk1E8, s->unk1EC, s->unk1F0, 0.0f, s->unk1F4, s->unk1F8, s->unk1FC, 0.0f, 35.0f, -1, -1);
        func_800179B0(D_80252164);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj058Actor30MovePlayer);
    }
}
