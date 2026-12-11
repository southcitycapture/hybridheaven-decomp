#include "context.h"

typedef struct titleDobjAddAlpha_StructInner {
    u8 pad[0xB];
    u8 unkB;
} titleDobjAddAlpha_StructInner;

typedef struct titleDobjAddAlpha_StructOuter {
    u8 pad[0x30];
    titleDobjAddAlpha_StructInner *unk30;
} titleDobjAddAlpha_StructOuter;

s32 titleDobjAddAlpha(s32 arg0, s8 arg1) {
    s16 var_v1;
    s32 ret;

    var_v1 = ((titleDobjAddAlpha_StructOuter *)arg0)->unk30->unkB;
    var_v1 += arg1;
    if (var_v1 < 0) {
        var_v1 = 0;
        ret = 1;
    } else if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
        ret = 1;
    } else {
        ret = 0;
    }
    ((titleDobjAddAlpha_StructOuter *)arg0)->unk30->unkB = var_v1;
    return ret;
}
