#include "context.h"
typedef struct picCacheNew_Struct {
    u8 pad[8];
    s32 unk8;
} picCacheNew_Struct;
s32 picCacheNew(picCacheNew_Struct *arg0, s32 arg1);

extern s32 picCacheGet(void *, s32);

/* GGA: picReadColor */
s32 picReadColor(void *arg0) {
    s32 temp_a1;

    temp_a1 = ((picCacheNew_Struct *)arg0)->unk8;
    if (temp_a1 >= 0xF) {
        if (picReadBit() != 0) {
            return picCacheGet(arg0, picReadBits(7));
        }
        return picCacheNew(arg0, picReadBits(((picCacheNew_Struct *)arg0)->unk8));
    }
    return picReadBits(temp_a1);
}
