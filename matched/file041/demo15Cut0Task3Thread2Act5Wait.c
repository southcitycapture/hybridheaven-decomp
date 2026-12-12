#include "context.h"

struct demo15Cut0Task3Thread2Act5Wait_Struct_Inner {
    u8 pad[0x22];
    u8 flag;
};

struct demo15Cut0Task3Thread2Act5Wait_Struct_Outer {
    u8 pad[8];
    struct demo15Cut0Task3Thread2Act5Wait_Struct_Inner *inner;
};

s32 demo15Cut0Task3Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD0896A) != 0) {
        ((struct demo15Cut0Task3Thread2Act5Wait_Struct_Outer *)gDemoMeshDobjs)->inner->flag = 1;
        return 6;
    }
    return 5;
}
