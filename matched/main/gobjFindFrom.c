#include "common.h"

typedef struct gobjFindFrom_Struct {
    struct gobjFindFrom_Struct *unk0;
    u8 pad4[4];
    struct gobjFindFrom_Struct *unk8;
    u8 padC[4];
    s32 unk10;
} gobjFindFrom_Struct;

extern struct gobjFindFrom_Struct *D_8008D768[];

gobjFindFrom_Struct *gobjFindFrom(s32 arg0, gobjFindFrom_Struct *arg1) {
    s32 count;
    gobjFindFrom_Struct *child;

    count = 0;
    while (arg1 != NULL) {
        if (arg0 == arg1->unk10) {
            break;
        }
        if (arg1->unk8 != NULL) {
            child = arg1->unk0;
            if (child != NULL) {
                D_8008D768[count] = child;
                count++;
            }
            arg1 = arg1->unk8;
        } else {
            child = arg1->unk0;
            if (child == NULL && count != 0) {
                arg1 = D_8008D768[--count];
            } else {
                arg1 = child;
            }
        }
    }
    return arg1;
}
