#include "context.h"

typedef struct hudHpWaitShow_Struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x91 - 0x28];
    u8 unk91;
} hudHpWaitShow_Struct;

extern s32 fileLoadThrottled(hudHpWaitShow_Struct *, s32, s32);
extern void dobjListSetVisible(s32, s32);
extern void gobjSetMidProc(s32, void *);
extern u8 hudHpMain[];

void hudHpWaitShow(hudHpWaitShow_Struct *arg0, s32 arg1) {
    if (*(u8 *)&D_8021B0E4 == 1) {
        arg0->unk91 = 1;
    }
    if (arg0->unk91 != 0 && fileLoadThrottled(arg0, 0x10E, 0) != 0) {
        dobjListSetVisible(arg0->unk24, 1);
        gobjSetMidProc(arg0, hudHpMain);
    }
}
