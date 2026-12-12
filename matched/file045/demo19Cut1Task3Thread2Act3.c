#include "context.h"

struct demo19Cut1Task3Thread2Act3_Struct1 {
    u8 pad0[0x8];
    struct demo19Cut1Task3Thread2Act3_Struct2 *unk8;
};
struct demo19Cut1Task3Thread2Act3_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
};
extern struct demo19Cut1Task3Thread2Act3_Struct1 *gDemoMeshDobjs;

s32 demo19Cut1Task3Thread2Act3(s32 arg0, s32 arg1) {
    gDemoMeshDobjs->unk8->unk22 = 0;
    return 4;
}
