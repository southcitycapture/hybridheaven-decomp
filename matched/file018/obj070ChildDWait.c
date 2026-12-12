#include "context.h"
extern void obj070ChildDChangeRoom();

typedef struct obj070ChildDWait_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj070ChildDWait_Struct;

void obj070ChildDWait(obj070ChildDWait_Struct *arg0, s32 arg1) {
    if (arg0->unk90 != 0) {
        arg0->unk92 = 8;
        gobjSetMidProc((s32)arg0, (void *)obj070ChildDChangeRoom);
    }
}
