#include "context.h"

typedef struct obj022Kind0Leap_Pos { u8 pad[0x12]; u16 unk12; } obj022Kind0Leap_Pos;
typedef struct obj022Kind0Leap_Mid { u8 pad[0x2C]; obj022Kind0Leap_Pos *unk2C; } obj022Kind0Leap_Mid;
typedef struct obj022Kind0Leap_Obj {
    u8 pad0[0x24];
    obj022Kind0Leap_Mid *unk24;
    u8 pad1[0x10];
    s32 unk38;
    s16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} obj022Kind0Leap_Obj;
extern obj022Kind4Chase_Struct3 D_80216F0C;
void obj022Kind0LeapCam();
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);

void obj022Kind0Leap(obj022Kind0Leap_Obj *arg0, s32 arg1) {
    s32 t5C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    t5C = arg0->unk5C;
    if (D_8012CE9C(arg1, t5C, D_80216F0C, 0xA) == 0) {
        obj022VecDiff((obj022VecDiff_Struct *)&sp30, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.5f);
        mathRotVecEuler(0, arg0->unk24->unk2C->unk12, 0, &sp30, &sp34, &sp38);
        arg0->unk3E = 3;
        arg0->unk40 = sp30;
        arg0->unk48 = sp38;
        arg0->unk3C = 0xA;
        arg0->unk44 = 2.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind0LeapCam);
    }
}
