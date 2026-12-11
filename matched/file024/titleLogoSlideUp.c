#include "common.h"
extern void gobjSetMidProc(s32, void *);
extern void titleLogoPlace();


typedef struct titleLogoSlideUp_StructInner {
    u8 pad[2];
    s16 unk2;
} titleLogoSlideUp_StructInner;
typedef struct titleLogoSlideUp_StructOuter {
    u8 pad[0x30];
    titleLogoSlideUp_StructInner *unk30;
} titleLogoSlideUp_StructOuter;
typedef struct titleLogoSlideUp_StructCounters {
    s32 i;
    s32 j;
    s32 n;
} titleLogoSlideUp_StructCounters;

void titleLogoSlideUp(s32 arg0, titleLogoSlideUp_StructOuter **arg1) {
    s64 step;
    s32 band_offset;
    s16 value;
    titleLogoSlideUp_StructCounters counters;

    value = arg1[0]->unk30->unk2;
    step = 4;
    band_offset = 0x10;
    if (value >= 0x15) {
        value -= (s32)step;
    } else {
        value = 0x14;
        gobjSetMidProc(arg0, titleLogoPlace);
    }
    counters.n = 0;
    for (counters.i = 0; counters.i < 3; counters.i++) {
        for (counters.j = 0; counters.j < 4; counters.j++) {
            arg1[counters.n++]->unk30->unk2 = value + counters.i * 0x20;
        }
    }
    for (counters.i = 0; counters.i < 9; counters.i++) {
        arg1[counters.n++]->unk30->unk2 = value + band_offset;
    }
}
