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
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
typedef struct demo09Cut0Task3Thread6Act2_StructB { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad2[0x3B]; u8 unk4B; } demo09Cut0Task3Thread6Act2_StructB;
typedef struct demo09Cut0Task3Thread6Act2_StructA { u8 pad[0x30]; demo09Cut0Task3Thread6Act2_StructB *unk30; } demo09Cut0Task3Thread6Act2_StructA;
typedef struct demo09Cut0Task3Thread6Act2_Struct { u8 pad[0x18]; demo09Cut0Task3Thread6Act2_StructA *unk18; } demo09Cut0Task3Thread6Act2_Struct;


extern f64 D_801E8D10;
extern f32 D_801E8D18;
extern f32 D_801E8D1C;
extern f32 D_801E8D20;
extern f32 D_801E8D24;
extern f32 D_801E8D28;
extern f32 D_801E8D2C;

#define G (*(demo09Cut0Task3Thread6Act2_Struct **)&gDemoMeshDobjs)
#define LERP(from, to, t) (((to) - (from)) * (t) + (from))

s32 demo09Cut0Task3Thread6Act4(s32 arg0, s32 arg1) {
    s32 sp1C;
    f32 t;

    if (demoTimerElapsed(3, 6, 4.5000038146972656f) != 0) {
        demoTimerStop(3, 6);
        return 5;
    }
    sp1C = demoTimerElapsed(3, 6, 2.2500019073486328f);
    t = (f32)(func_80034C24(demoTimerGetMicros(3, 6)) / (1000000.0)) / (4.500003814697266f);
    G->unk18->unk30->unk4 = LERP(373.0f, 373.0f, t);
    G->unk18->unk30->unk8 = (61.30000305175781f) * t + (81.19999694824219f);
    G->unk18->unk30->unkC = (202.30001831054688f) * t + (413.1000061035156f);
    if (sp1C != 0) {
        G->unk18->unk30->unk4B = (u32)(-510.0f * t + 510.0f);
    } else {
        G->unk18->unk30->unk4B = (u32)(510.0f * t);
    }
    return 4;
}
