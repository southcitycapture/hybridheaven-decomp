#include "context.h"
typedef struct playerResumeEnd_Struct {
    u8 pad[0x5C];
    void *unk5C;
} playerResumeEnd_Struct;
extern s32 func_80010550(s32, void *);
extern u16 func_80011140(s32, s32, playerResumeEnd_Table, s32);
extern playerResumeEnd_Table D_80216BCC;
void playerResumeEnd(playerResumeEnd_Struct *arg0, s32 arg1);

extern void func_80011258(s32, s32, u16);

typedef struct playerResumeWait_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} playerResumeWait_Arg0;

void playerResumeWait(playerResumeWait_Arg0 *arg0, s32 arg1) {
    s32 sp24;
    u16 temp_a2;

    sp24 = (s32) arg0->unk5C;
    temp_a2 = (u16) func_80010550(arg1, (void *) sp24);
    if ((*(u16 *) &D_80216C10)++ >= 0x1F) {
        func_80011258(arg1, sp24 + 0x22, temp_a2);
    }
    if (temp_a2 != 0) {
        *(u16 *) &D_80216C10 = 0;
        func_80011140(arg1, (void *) sp24, D_80216BCC, 0x14);
        gobjSetMidProc(arg0, &playerResumeEnd);
    }
}
