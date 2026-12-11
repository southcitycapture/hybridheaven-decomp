#include "context.h"

typedef struct demoCrossFadeBoardFree_Struct {
    u8 pad[0x90];
    u16 unk90;
} demoCrossFadeBoardFree_Struct;

extern s32 heapFree(s32);
extern void gobjSetMidProc(void *, void *);
extern s32 gDemoCrossFadeBoardGfx;
extern void demoCrossFadeBoardDestroy(s32 arg0, s32 arg1);

void demoCrossFadeBoardFree(demoCrossFadeBoardFree_Struct *arg0, void *arg1) {
    if (arg0->unk90++ >= 7) {
        heapFree(gDemoCrossFadeBoardGfx);
        gobjSetMidProc(arg0, demoCrossFadeBoardDestroy);
    }
}
