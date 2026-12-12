#include "context.h"

struct demo22Cut0Task3Thread11Act8_Struct {
    u8 pad[0x4C];
    u8 *unk4C;
    u8 *unk50;
    u8 *unk54;
};

s32 demo22Cut0Task3Thread11Act8(s32 arg0, s32 arg1) {
    ((struct demo22Cut0Task3Thread11Act8_Struct *)gDemoMeshDobjs)->unk4C[0x22] = 0;
    ((struct demo22Cut0Task3Thread11Act8_Struct *)gDemoMeshDobjs)->unk50[0x22] = 0;
    ((struct demo22Cut0Task3Thread11Act8_Struct *)gDemoMeshDobjs)->unk54[0x22] = 1;
    return 8;
}
