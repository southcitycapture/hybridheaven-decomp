#include "common.h"

extern void obj078CheckFlag137(void *, void *);
extern s32 evtFlagTest(s32);
extern s32 gobjCreateChild();
extern void hudHpHide(void);
extern void sndPlay(s32);
extern void gobjSetMidProc(void *, void *);
extern u8 gObj078ChildDDesc[];
extern u8 obj078WaitFlag13D[];




void obj078Main(obj078Main_Obj *arg0, obj078Main_Struct *arg1) {
    obj078CheckFlag137(arg0, arg1);
    if (evtFlagTest(0x138) != 0) {
        arg1->unk14->unk22 = 0;
        gobjCreateChild(arg0, gObj078ChildDDesc);
        arg0->unk90 = 0;
        arg0->unk92 = 0;
        hudHpHide();
        sndPlay(8);
        gobjSetMidProc(arg0, obj078WaitFlag13D);
    }
}
