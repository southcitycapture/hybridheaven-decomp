#include "context.h"

struct obj082ChangeRoom_StructSelf {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj082ChangeRoom_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    u8 pad1[0x39E];
    u8 unk3A6;
    u8 unk3A7;
};
extern void func_801C419C(void *, f32, f32, s32, f32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern const u8 D_8025C66C[];
extern f32 D_8025C76C;

void obj082ChangeRoom(struct obj082ChangeRoom_StructSelf *arg0, s32 arg1)
{
    s32 timer;

    timer = arg0->unk3C++;
    if (timer >= 30) {
        if (timer == 30) {
            camera_changeEX(D_8025C66C, 0x401, arg0, 0, 1,
                0.0f, 32.0f, (-335.0f), 1.0f, 0.0f, 84.0f,
                -336.0f, 1.0f, 0.0f, 55.0f, -1, -1);
        } else {
            func_801C419C(arg0, 0.12f, 0.0f, 0, 55.0f);
        }
    }
    if (timer == 165) {
        sndPlay(10);
    }
    if (timer == 180) {
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk4 = 50;
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk6 = 1;
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A6 = 1;
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A7 = 1;
        roomRequestChange(16,
            ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk4,
            ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A6,
            ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A7, 2);
    }
}
