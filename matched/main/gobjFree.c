#include "context.h"
struct sdataAlloc_Struct;
extern struct sdataAlloc_Struct D_800892B0;
extern void func_80006088(void *);

void gobjFree(void *arg0) {
    void *s0;

    if ((s32) arg0 == D_8008D5D0) {
        D_8008D5D0 = *(s32 *) arg0;
    }
    gobjUnlink(arg0);
    ((void **) arg0)[0] = *(void **) ((u8 *) &D_800892B0 + 0xAC);
    *(void **) ((u8 *) &D_800892B0 + 0xAC) = arg0;
    s0 = ((void **) arg0)[9];
    if (s0 != NULL) {
        do {
            func_80006088(s0);
            s0 = ((void **) arg0)[9];
        } while (s0 != NULL);
    }
}
