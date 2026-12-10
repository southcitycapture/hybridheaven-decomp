#include "context.h"

struct obj019WaitPlayerNear_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern s32 func_8012A564(void *, f32);
extern void func_801FBB30(void);
extern s32 func_801268F4(s32);
extern void func_801339D0(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj019CamLine230();

void obj019WaitPlayerNear(struct obj019WaitPlayerNear_Struct *arg0, s32 arg1) {
    if (func_8012A564(arg0, 15.0f) != 0) {
        func_801FBB30();
        arg0->unk90 = 0x46;
        func_801268F4(0);
        func_801339D0(4);
        gobjSetMidProc(arg0, &obj019CamLine230);
    }
}
