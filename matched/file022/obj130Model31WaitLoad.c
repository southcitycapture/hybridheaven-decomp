#include "context.h"

typedef struct obj130Model31WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj130Model31WaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void obj130Model31Setup();

extern void gobjSetMidProc();
void obj130Model31WaitLoad(obj130Model31WaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x31) != 0) {
        gobjSetMidProc((s32)arg0, obj130Model31Setup);
    }
}
