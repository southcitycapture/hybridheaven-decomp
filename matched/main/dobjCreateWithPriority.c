#include "context.h"

struct dobjCreateWithPriority_Struct {
    u8 pad[0xC];
    s32 unkC;
};

struct dobjCreateWithPriority_Arg {
    u8 pad[0xA];
    u16 unkA;
};

extern s32 dobjAllocData(void *, u16);
extern void func_80006088(void *);
extern void gobjAttachDobj(s32, void *);
extern void *dobjAlloc(void *, u32);
extern s32 dobjInit(void *, void *);
extern u8 D_8008942C[];

void *dobjCreateWithPriority(s32 arg0, void *arg1, s32 arg2) {
    struct dobjCreateWithPriority_Struct *temp_v0;

    temp_v0 = dobjAlloc(D_8008942C, arg2);
    if (temp_v0 != NULL) {
        if (dobjAllocData(temp_v0, ((struct dobjCreateWithPriority_Arg *) arg1)->unkA) == 0) {
            return NULL;
        }
        gobjAttachDobj(arg0, temp_v0);
        if (dobjInit(temp_v0, arg1) != 0) {
            func_80006088(temp_v0);
            return NULL;
        }
        temp_v0->unkC = 0;
    }
    return temp_v0;
}
