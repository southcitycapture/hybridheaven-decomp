#include "context.h"

typedef struct obj128Model9WaitLoad_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
} obj128Model9WaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern u8 objCommonDestruct[];
extern u8 obj128Model9Setup[];

void obj128Model9WaitLoad(obj128Model9WaitLoad_Struct *arg0, s32 arg1) {
    if (arg0->unk92 != 0) {
        if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk90, 9) != 0) {
            gobjSetMidProc((s32)arg0, obj128Model9Setup);
        }
    }
}
