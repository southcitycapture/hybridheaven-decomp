#include "context.h"

typedef struct func_801C63B4_Struct {
    u8 pad[0x90];
    u16 unk90;
} func_801C63B4_Struct;

extern s32 heapFree(s32);
extern void gobjSetMidProc(void *, void *);
extern s32 D_801DA50C;
extern void func_801C640C(s32 arg0, s32 arg1);

void func_801C63B4(func_801C63B4_Struct *arg0, void *arg1) {
    if (arg0->unk90++ >= 7) {
        heapFree(D_801DA50C);
        gobjSetMidProc(arg0, func_801C640C);
    }
}
