#include "context.h"

extern s32 func_80126968(void);
extern s32 func_801268CC(u16);
extern void func_80020744(s32);
extern void gobjSetMidProc(s32, void *);
extern s16 D_801BBF90[];
extern void func_8024BB68(s32 arg0);

void func_8024BB18(s32 arg0, s32 arg1) {
    func_80126968();
    D_801BBF90[2] = 0x133;
    func_801268CC(0);
    func_80020744(0xA);
    gobjSetMidProc(arg0, func_8024BB68);
}
