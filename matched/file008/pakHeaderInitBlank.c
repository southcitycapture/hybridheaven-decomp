#include "context.h"

typedef struct pakHeaderInitBlank_StructData {
    u8 bytes[13];
} pakHeaderInitBlank_StructData;

extern pakHeaderInitBlank_StructData gPakHeaderMagic;

void pakHeaderInitBlank(s32 arg0) {
    s32 i;
    u16 sum;
    pakHeaderInitBlank_StructData data;

    data = gPakHeaderMagic;
    {
        u8 *p;

        i = 0;
        p = (u8 *)arg0;
        do {
            i++;
            *p++ = 0;
        } while (i < 256);
    }
    for (i = 0; i < 13; i++) {
        ((u8 *)arg0)[i] = data.bytes[i];
    }
    sum = 0;
    for (i = 0; i < 255; i++) {
        sum += ((u8 *)arg0)[i];
    }
    ((u8 *)arg0)[i] = sum;
}
