#include "common.h"
typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;
u16 motionFindRequest(struct motionAppendRequest_Struct *arg0, u16 arg1, void *arg2);
void motionAppendRequest(u16 *arg0, motionAppendRequest_Struct *arg1, motionAppendRequest_Struct *arg2);
extern void func_800279F0(void *, s32);


struct motionCollectRequests_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};

u16 motionCollectRequests(struct motionCollectRequests_StructObj **arg0, u16 arg1, motionAppendRequest_Struct *arg2, u16 *arg3) {
    s32 i;
    u16 count;
    u16 *out;
    u8 *data;
    struct motionCollectRequests_StructObj **obj;

    count = 0;
    func_800279F0(arg2, 0x240);
    {
        s32 j;

        for (j = 0; j < 0x30; j++) {
            arg3[j] = 0xFFFF;
        }
        arg3[1] = count;
    }
    data = arg0[1]->unk2C;
    motionAppendRequest(&count, (motionAppendRequest_Struct *)(data + 0x5C), arg2);
    i = 2;
    if (arg1 >= 3) {
        out = arg3 + 2;
        obj = arg0 + 2;
        do {
            data = (*obj)->unk2C + 0x5C;
            *out = motionFindRequest((motionAppendRequest_Struct *)data, count, arg2);
            if (count == *out) {
                motionAppendRequest(&count, (motionAppendRequest_Struct *)data, arg2);
            }
            i++;
            out++;
            obj++;
        } while (i != arg1);
    }
    return count;
}
