#include "context.h"

typedef struct demo22Cut0Task3Thread5Act6_Sub { u8 pad0[0x4B]; u8 unk4B; } demo22Cut0Task3Thread5Act6_Sub;
typedef struct demo22Cut0Task3Thread5Act6_Obj { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; demo22Cut0Task3Thread5Act6_Sub *unk30; } demo22Cut0Task3Thread5Act6_Obj;
typedef struct demo22Cut0Task3Thread5Act6_Top { u8 pad0[0x1C]; demo22Cut0Task3Thread5Act6_Obj *unk1C; demo22Cut0Task3Thread5Act6_Obj *unk20; } demo22Cut0Task3Thread5Act6_Top;
#define Q (*(demo22Cut0Task3Thread5Act6_Top **)&gDemoMeshDobjs)

s32 demo22Cut0Task3Thread5Act6(s32 arg0, s32 arg1) {
    u8 v;
    f32 t;
    if (demoFrameTimerElapsed(3, 5, 0x3C) != 0) {
        demoFrameTimerStop(3, 5);
        Q->unk1C->unk22 = 0;
        Q->unk20->unk22 = 0;
        return 7;
    }
    t = (f32)demoFrameTimerGet(3, 5) / 60.0f;
    v = (u32)(-127.0f * t + 127.0f);
    Q->unk1C->unk30->unk4B = v;
    Q->unk20->unk30->unk4B = v;
    demo22Dobj11Kind46DFrameNext();
    return 6;
}
