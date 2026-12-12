#include "context.h"

struct demo12Cut0Task3Thread2Act11Wait_Struct_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo12Cut0Task3Thread2Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6E5F35) != 0) {
        ((struct demo12Cut0Task3Thread2Act11Wait_Struct_Leaf *)gDemoMeshDobjs->unk8->unk30)->unk4 = 49.0f;
        ((struct demo12Cut0Task3Thread2Act11Wait_Struct_Leaf *)gDemoMeshDobjs->unk8->unk30)->unk8 = -116.0f;
        ((struct demo12Cut0Task3Thread2Act11Wait_Struct_Leaf *)gDemoMeshDobjs->unk8->unk30)->unkC = 49.0f;
        ((struct demo12Cut0Task3Thread2Act11Wait_Struct_Leaf *)gDemoMeshDobjs->unk8->unk30)->unk12 = 0x1800;
        return 0xC;
    }
    return 0xB;
}
