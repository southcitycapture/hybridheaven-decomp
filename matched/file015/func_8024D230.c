#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80133A24(s32);
void func_8024D2A4(void *arg0, void *arg1);

/* Forward declarations needed because this function sits before func_8024D2A4 in the file. */
struct func_8024D2A4_Arg;

extern s32 func_80126CC0(void *, void *);
extern void func_80126EAC(void *, s32);
extern void func_8024D898();

typedef struct func_8024D230_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} func_8024D230_Arg0;

void func_8024D230(struct func_8024D2A4_Arg *arg0, s32 arg1) {
    if (func_80126CC0(arg0, (void *)func_80126EAC) != 0) {
        if (func_80133A24(0x7E) != 0) {
            gobjSetMidProc(arg0, (void *)func_8024D898);
            return;
        }
        ((func_8024D230_Arg0 *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, (void *)func_8024D2A4);
    }
}
