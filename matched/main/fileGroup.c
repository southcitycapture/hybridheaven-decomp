#include "context.h"

extern u16 gFileSegmentRanges[];

/* GGA: fileGroup */
u8 fileGroup(u32 arg0) {
    s32 i;

    i = 0;
    if (arg0 == 0) {
        return i;
    }
    if (gFileSegmentRanges[0] != 0) {
        do {
            if (arg0 < gFileSegmentRanges[i]) {
                return ((u8 *)&gFileSegmentRanges[i])[3];
            }
            i += 2;
        } while (gFileSegmentRanges[i] != 0);
    }
    return 0xFF;
}
