#include "common.h"


extern s32 func_801C3044();
extern void gobjSetMidProc(void *, void *);
extern s32 roomRequestChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern struct obj161ChangeRoom_Struct gGameWork;
extern void obj161Idle(s32 arg0, s32 arg1);

void obj161ChangeRoom(s32 arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        gGameWork.unk434 = 4;
        gGameWork.unk4 = 0x48;
        roomRequestChange(9, gGameWork.unk4, 1, 1, 1);
        gobjSetMidProc(arg0, obj161Idle);
    }
}
