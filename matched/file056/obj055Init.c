#include "common.h"


struct obj055Init_StructSub {
    u8 pad[0x18];
    s32 unk18;
};

struct obj055Init_Struct {
    u8 pad[0x38];
    struct obj055Init_StructSub *unk38;
};
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable(void *);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);
extern void objCommonHumanDestruct();
extern void obj055Main();

void obj055Init(struct obj055Init_Struct *arg0, s32 arg1)
{
    u16 id = arg0->unk38->unk18 & 0xFFFF;

    if (id != 0 && evtFlagTest(id) != 0) {
        gobjDestroy((s32)arg0);
        return;
    }
    gobjSetPausable(arg0);
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        gobjSetMidProc(arg0, obj055Main);
    }
}
