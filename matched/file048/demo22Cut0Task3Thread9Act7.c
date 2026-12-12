#include "context.h"

typedef struct demo22Cut0Task3Thread9Act7_Inner {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act7_Inner;

typedef struct demo22Cut0Task3Thread9Act7_Outer {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act7_Inner *unk30;
} demo22Cut0Task3Thread9Act7_Outer;

typedef struct demo22Cut0Task3Thread9Act7_Top {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act7_Outer *unk30;
} demo22Cut0Task3Thread9Act7_Top;

s32 demo22Cut0Task3Thread9Act7(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act7_Inner *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act7_Top *) gDemoMeshDobjs)->unk30->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 7;
}
