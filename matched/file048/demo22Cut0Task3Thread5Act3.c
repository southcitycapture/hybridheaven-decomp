#include "context.h"

typedef struct demo22Cut0Task3Thread5Act3_Sub { u8 pad[0x4B]; u8 unk4B; } demo22Cut0Task3Thread5Act3_Sub;
typedef struct demo22Cut0Task3Thread5Act3_Obj { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; demo22Cut0Task3Thread5Act3_Sub *unk30; } demo22Cut0Task3Thread5Act3_Obj;
typedef struct demo22Cut0Task3Thread5Act3_Top { demo22Cut0Task3Thread5Act3_Obj *e[23]; } demo22Cut0Task3Thread5Act3_Top;

s32 demo22Cut0Task3Thread5Act3(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;
    if (demoFrameTimerElapsed(3, 5, 0x3C) != 0) {
        demoFrameTimerStop(3, 5);
        return 4;
    }
    q = (f32)demoFrameTimerGet(3, 5) / 60.0f;
    v = (u32)(127.0f * q);
#define U ((demo22Cut0Task3Thread5Act3_Top *)gDemoMeshDobjs)
    U->e[6]->unk30->unk4B = v;
    U->e[8]->unk30->unk4B = v;
    U->e[8]->unk22 = 1;
    demo22Dobj6Kind46DFrameNext(&gDemoMeshDobjs);
    return 3;
}
