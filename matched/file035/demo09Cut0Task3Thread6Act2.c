#include "common.h"
struct demo09Cut0Task3Thread3Act2Wait_Struct2 {
    u8 pad[0x22];
    u8 unk22;
};
struct demo09Cut0Task3Thread3Act2Wait_Struct1 {
    u8 pad[0xC];
    struct demo09Cut0Task3Thread3Act2Wait_Struct2 *unkC;
};
extern struct demo09Cut0Task3Thread3Act2Wait_Struct1 *gDemoMeshDobjs;

extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
typedef struct demo09Cut0Task3Thread6Act2_StructB { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad2[0x3B]; u8 unk4B; } demo09Cut0Task3Thread6Act2_StructB;
typedef struct demo09Cut0Task3Thread6Act2_StructA { u8 pad[0x30]; demo09Cut0Task3Thread6Act2_StructB *unk30; } demo09Cut0Task3Thread6Act2_StructA;
typedef struct demo09Cut0Task3Thread6Act2_Struct { u8 pad[0x18]; demo09Cut0Task3Thread6Act2_StructA *unk18; } demo09Cut0Task3Thread6Act2_Struct;
#define G (*(demo09Cut0Task3Thread6Act2_Struct **)&gDemoMeshDobjs)
#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

s32 demo09Cut0Task3Thread6Act2(s32 arg0, s32 arg1) {
    f32 t;
    if (demoTimerElapsed(3, 6, 4.5f) != 0) {
        demoTimerStop(3, 6);
        return 3;
    }
    t = (f32)(func_80034C24(demoTimerGetMicros(3, 6)) / 1000000.0) / 4.5f;
    G->unk18->unk30->unk4 = LERP(373.0f, 373.0f, t);
    G->unk18->unk30->unk8 = LERP(81.2f, 142.5f, t);
    G->unk18->unk30->unkC = LERP(413.1f, 615.4f, t);
    G->unk18->unk30->unk4B = LERP(255.0f, 0.0f, t);
    return 2;
}
