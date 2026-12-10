#include "common.h"

extern void func_802577B4(void *, void *);
extern s32 func_80133A24(s32);
extern s32 gobjCreateChild();
extern void func_801FBB30(void);
extern void sndPlay(s32);
extern void gobjSetMidProc(void *, void *);
extern u8 D_80259720[];
extern u8 func_80254470[];




void func_802543F8(func_802543F8_Obj *arg0, func_802543F8_Struct *arg1) {
    func_802577B4(arg0, arg1);
    if (func_80133A24(0x138) != 0) {
        arg1->unk14->unk22 = 0;
        gobjCreateChild(arg0, D_80259720);
        arg0->unk90 = 0;
        arg0->unk92 = 0;
        func_801FBB30();
        sndPlay(8);
        gobjSetMidProc(arg0, func_80254470);
    }
}
