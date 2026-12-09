#include "context.h"

struct func_80005E44_Struct {
    u8 pad0[4];
    u32 unk4;
    u8 pad8[2];
    u16 unkA;
};

struct func_80005E44_Res {
    u8 pad0[12];
    s32 unkC;
};

extern s32 dobjAllocData(void *, u16);
extern void func_80006088(void *);
extern void gobjAttachDobj(s32, void *);
extern void *dobjAlloc(void *, u32);
extern s32 dobjInit(void *, void *);
extern u8 D_8008942C[];

void *func_80005E44(s32 arg0, struct func_80005E44_Struct *arg1) {
    struct func_80005E44_Res *temp_v0;

    temp_v0 = dobjAlloc(D_8008942C, arg1->unk4);
    if (temp_v0 != NULL) {
        if (dobjAllocData(temp_v0, arg1->unkA) == 0) {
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
