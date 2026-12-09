#include "context.h"


extern void picClearPixel(s32, s32);

/* GGA: picClearTransparent */
void picClearTransparent(picClearTransparent_Struct *arg0) {
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk4 > 0) {
        do {
            var_s0 = 0;
            if (arg0->unk0 > 0) {
                do {
                    if (arg0->unk14 == (arg0->unk28(arg0, var_s0, var_s2) & 0xFFFE)) {
                        picClearPixel(var_s0, var_s2);
                    }
                    var_s0 += 1;
                } while (var_s0 < arg0->unk0);
            }
            var_s2 += 1;
        } while (var_s2 < arg0->unk4);
    }
}
