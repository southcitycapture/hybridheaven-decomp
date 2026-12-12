#include "common.h"
typedef struct obj022HasNoKillFlag_Sub {
    u8 pad0[0x14];
    u32 unk14;
} obj022HasNoKillFlag_Sub;
typedef struct obj022HasNoKillFlag_Struct {
    u8 pad0[0x38];
    obj022HasNoKillFlag_Sub *unk38;
} obj022HasNoKillFlag_Struct;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void evtFlagSet(u32);
extern void evtFlagClear(u32);

s32 obj022SetEventFlag(arg0, arg1)
void *arg0;
u8 arg1;
{
    u32 v;

    if ((((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 >> 16) != 0) {
        if (arg1 == 1) {
            v = ((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 >> 16;
            evtFlagSet(v);
            return 1;
        }
        if (arg1 == 0) {
            v = ((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 >> 16;
            evtFlagClear(v);
        }
        return 1;
    }
    return 0;
}
