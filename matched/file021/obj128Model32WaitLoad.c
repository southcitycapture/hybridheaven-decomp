#include "context.h"

typedef struct obj128Model32WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj128Model32WaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void obj128Model32Setup();

void obj128Model32WaitLoad(obj128Model32WaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x32) != 0) {
        gobjSetMidProc((s32)arg0, obj128Model32Setup);
    }
}
