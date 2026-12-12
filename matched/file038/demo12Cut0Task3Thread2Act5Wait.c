#include "context.h"
extern struct demo12Cut0Task3Thread2Act7_Struct0 *gDemoMeshDobjs;

struct demo12Cut0Task3Thread2Act5Wait_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo12Cut0Task3Thread2Act5Wait_Struct1 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct demo12Cut0Task3Thread2Act5Wait_Struct2 *unk30;
};

struct demo12Cut0Task3Thread2Act5Wait_Struct0 {
    u8 pad0[8];
    struct demo12Cut0Task3Thread2Act5Wait_Struct1 *unk8;
};

s32 demo12Cut0Task3Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        ((struct demo12Cut0Task3Thread2Act5Wait_Struct0 *)gDemoMeshDobjs)->unk8->unk30->unk4 = 49.0f;
        ((struct demo12Cut0Task3Thread2Act5Wait_Struct0 *)gDemoMeshDobjs)->unk8->unk30->unk8 = 158.0f;
        ((struct demo12Cut0Task3Thread2Act5Wait_Struct0 *)gDemoMeshDobjs)->unk8->unk30->unkC = 49.0f;
        ((struct demo12Cut0Task3Thread2Act5Wait_Struct0 *)gDemoMeshDobjs)->unk8->unk30->unk12 = 0x1800;
        ((struct demo12Cut0Task3Thread2Act5Wait_Struct0 *)gDemoMeshDobjs)->unk8->unk22 = 1;
        return 6;
    }
    return 5;
}
