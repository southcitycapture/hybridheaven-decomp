#include "context.h"
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;

typedef struct demo04Cut0Task3Thread0Act9Wait_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
} demo04Cut0Task3Thread0Act9Wait_Struct3;

typedef struct demo04Cut0Task3Thread0Act9Wait_Struct2 {
    u8 pad0[0x30];
    demo04Cut0Task3Thread0Act9Wait_Struct3 *unk30;
} demo04Cut0Task3Thread0Act9Wait_Struct2;

typedef struct demo04Cut0Task3Thread0Act9Wait_Struct1 {
    demo04Cut0Task3Thread0Act9Wait_Struct2 *unk0;
} demo04Cut0Task3Thread0Act9Wait_Struct1;

s32 demo04Cut0Task3Thread0Act9Wait(s32 arg0, s32 arg1) {
    demo04Cut0Task3Thread0Act9Wait_Struct3 *temp_v0;

    temp_v0 = ((demo04Cut0Task3Thread0Act9Wait_Struct1 *) gDemoMeshDobjs)->unk0->unk30;
    temp_v0->unk12 = (s16) (temp_v0->unk12 + 0x222);
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoSoundPlay(0x652);
        demoTimerStart(3, 0);
        return 0xA;
    }
    return 9;
}
