#include "context.h"

typedef struct efKind20Init_Struct {
    u8 pad[0x94];
    u8 unk94;
} efKind20Init_Struct;
typedef struct efKind20Init_Inner {
    u8 pad[0x30];
    f32 *unk30;
} efKind20Init_Inner;

void efKind20Init(efKind20Init_Struct *arg0, efKind20Init_Inner **arg1) {
    f32 *p;
    s8 sp43;
    u8 i;

    sp43 = 0;
    if (efSetupDobjs(arg0, &sp43) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            p = arg1[i]->unk30;
            p[1] += ((f32)randInt(0xC8) - 100.0) / 10.0;
            p[3] += ((f32)randInt(0xC8) - 100.0) / 10.0;
        }
        gobjSetMidProc(arg0, (s32)efKindGenericMain);
    }
}
