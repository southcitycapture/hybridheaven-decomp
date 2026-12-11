#include "common.h"

typedef struct obj022GetTintDelay_Struct {
    u8 pad[0x38];
    struct obj022GetTintDelay_Struct2 *unk38;
} obj022GetTintDelay_Struct;

typedef struct obj022GetTintDelay_Struct2 {
    u8 pad[0x10];
    u32 unk10;
} obj022GetTintDelay_Struct2;

s32 obj022GetTintDelay(obj022GetTintDelay_Struct *arg0) {
    if (arg0 != NULL) {
        return (arg0->unk38->unk10 >> 0x18) & 0xFF;
    }
    return 0;
}
