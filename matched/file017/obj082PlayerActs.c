#include "context.h"

extern const u8 D_8025C5C4[];
extern const u8 D_8025C5FC[];
extern const u8 D_8025C634[];
extern f32 D_8025C764;
extern f32 D_8025C768;

struct obj082PlayerActs_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj082PlayerActs_Obj {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x14];
    f32 unk44;
};
struct obj082PlayerActs_Args {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    u8 pad1[0x12];
};

void obj082PlayerActs(struct obj082PlayerActs_Struct *arg0, void *arg1) {
    s32 v = arg0->unk3C++;
    struct obj082PlayerActs_Args s;

    if (v == 0x33) {
        camera_changeEX(D_8025C5C4, 0x3CF, arg0, 0, 1, 0.0f, 66.0f, -340.0f, -15.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
        return;
    }
    if (v == 0x66) {
        camera_changeEX(D_8025C5FC, 0x3D4, arg0, 0, 1, 0.0f, 66.0f, -340.0f, 15.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
        return;
    }
    if (v == 0x99) {
        camera_changeEX(D_8025C634, 0x3D9, arg0, 0, 1, 0.0f, 85.0f, -346.0f, 4.0f, 0.0f, 66.0f, -348.0f, -3.0f, 0.0f, 55.0f, -1, -1);
        return;
    }
    if (v == 0xB4) {
        s.a = 0x1000;
        s.b = 0x01B80031;
        s.d = 3;
        s.c = 5.0f;
        func_801C2F0C(5, &s);
        return;
    }
    if (v == 0xDA) {
        s.a = 0x1000;
        s.b = 0x03480025;
        s.c = 4.0f;
        func_801C2F0C(4, &s);
        return;
    }
    if (v == 0x116) {
        s.a = 0x1100;
        s.b = 0x01B8001B;
        s.d = 0xA;
        s.c = 2.0f;
        func_801C2F0C(5, &s);
        (*(struct obj082PlayerActs_Obj **)((u8 *)&gGameWork + 0xDC))->unk2C &= ~0x40;
        (*(struct obj082PlayerActs_Obj **)((u8 *)&gGameWork + 0xDC))->unk44 = 0.0f;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj082ChangeRoom);
    }
}
