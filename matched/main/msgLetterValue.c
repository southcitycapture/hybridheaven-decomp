#include "context.h"

typedef struct msgLetterValue_Struct {
    u8 b[30];
} msgLetterValue_Struct;

extern msgLetterValue_Struct D_800441D8;

s32 msgLetterValue(u16 arg0, u16 arg1) {
    u16 code;
    u8 result;
    msgLetterValue_Struct table = D_800441D8;

    code = (arg1 == 0) ? 0 : arg0;
    result = 0;
    if (code >= 0xA3E1 && code < 0xA3FB) {
        result = table.b[code - 0xA3E1];
    }
    if (code >= 0xA3C1 && code < 0xA3DB) {
        result = table.b[code - 0xA3C1];
    }
    return result;
}
