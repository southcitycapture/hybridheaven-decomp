#include "common.h"
extern void gobjSetMidProc(s32, void *);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
void obj010Kind0Turn();

typedef struct obj010Kind0MoveIn_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4C - 0x14];
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
    s8 unk4F;
} obj010Kind0MoveIn_Inner;

typedef struct obj010Kind0MoveIn_Mid {
    u8 pad[0x2C];
    obj010Kind0MoveIn_Inner *unk2C;
} obj010Kind0MoveIn_Mid;

typedef struct obj010Kind0MoveIn_Arg0 {
    u8 pad[0x24];
    obj010Kind0MoveIn_Mid *unk24;
    u8 pad28[0x90 - 0x28];
    f32 unk90;
} obj010Kind0MoveIn_Arg0;

void obj010Kind0MoveIn(void *arg0, void **arg1) {
    obj010Kind0MoveIn_Inner *inner;
    s16 v;

    inner = ((obj010Kind0MoveIn_Arg0 *) arg0)->unk24->unk2C;
    v = inner->unk12;
    if ((v & 0x1FFF) != 0x1000) {
        inner->unk12 = v + 0x10;
    }
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4C =
        (s8) ((s32) ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 % 128);
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4D = 0;
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4E =
        (s8) ((s32) ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 % 128);
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4F = 0;
    ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 =
        (f32) ((f64) ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 + 0.5);
    if (objSetVelToPoint(arg0, 0.0f, 3.0f, -20.0f, (0.14f)) == 0) {
        gobjSetMidProc((s32) arg0, (void *) obj010Kind0Turn);
    }
}
