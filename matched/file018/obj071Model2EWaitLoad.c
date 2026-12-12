#include "context.h"

typedef struct obj071Model2EWaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj071Model2EWaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void obj071Model2ESetup();

void obj071Model2EWaitLoad(obj071Model2EWaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x2E) != 0) {
        gobjSetMidProc((s32)arg0, obj071Model2ESetup);
    }
}
