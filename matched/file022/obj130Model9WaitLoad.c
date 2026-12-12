#include "context.h"

typedef struct obj130Model9WaitLoad_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
} obj130Model9WaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern u8 objCommonDestruct[];
extern u8 obj130Model9Setup[];

extern void gobjSetMidProc();
void obj130Model9WaitLoad(obj130Model9WaitLoad_Struct *arg0, s32 arg1) {
    if (arg0->unk92 != 0) {
        if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk90, 9) != 0) {
            gobjSetMidProc((s32)arg0, obj130Model9Setup);
        }
    }
}
