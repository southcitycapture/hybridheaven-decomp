#include "context.h"

struct battleCmdTopMenuInit_Struct;

typedef struct battleCmdAvailability_StructInner {
    u8 pad[0x33];
    s8 unk33 : 1;
    u8 pad2[4];
    u32 unk38;
} battleCmdAvailability_StructInner;

/* the command window object (battleCmdTopMenuInit_Struct) as this function reads it */
typedef struct battleCmdAvailability_Obj {
    u8 pad0[0x98];
    battleCmdAvailability_StructInner *unk98;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
} battleCmdAvailability_Obj;

s32 battleCmdAvailability(struct battleCmdTopMenuInit_Struct *arg0) {
    u8 var_v1;
    battleCmdAvailability_StructInner *temp_v0;

    temp_v0 = ((battleCmdAvailability_Obj *)arg0)->unk98;
    var_v1 = 0;
    if ((temp_v0->unk38 >> 31) == 0) {
        var_v1 = 2;
    }
    if ((((battleCmdAvailability_Obj *)arg0)->unkA8 != 0) && !temp_v0->unk33) {
        var_v1 = (var_v1 | 1) & 0xFF;
    }
    return var_v1;
}
