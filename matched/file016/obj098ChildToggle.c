#include "context.h"

struct obj098ChildToggle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void obj098ChildWaitLeave();
extern void objSetDobjKindModel(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void evtFlagSet(s32 arg0);
extern void evtFlagClear(s32 arg0);
extern s32 evtFlagTest(s32 arg0);
extern void hudHpShow(void);

void obj098ChildToggle(struct obj098ChildToggle_Struct *arg0, s32 arg1) {
    s32 flag;

    if (func_801C3044() == 0) {
        if (arg0->unk3C == 0) {
            sndPlay(0x14E);
            if (evtFlagTest(0xBF) == 0) {
                evtFlagSet(0xBF);
                objSetDobjKindModel(arg0, 0, 0x3A0, 0xA);
            } else {
                evtFlagClear(0xBF);
                objSetDobjKindModel(arg0, 0, 0x3A0, 9);
            }
        }
        flag = arg0->unk3C >= 0xF;
        arg0->unk3C = arg0->unk3C + 1;
        if (flag) {
            hudHpShow();
            func_801C2F0C(1, 0);
            gobjSetMidProc((s32)arg0, obj098ChildWaitLeave);
        }
    }
}
