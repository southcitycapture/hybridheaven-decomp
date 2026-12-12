#include "context.h"

typedef struct itemMenuUseStart_Struct {
    u8 pad0[0x10];
    struct itemMenuUseStart_Struct *next;
    u8 pad1[0xE];
    u8 flag;
} itemMenuUseStart_Struct;

extern void itemMenuSetProcDelayed(void *, void *, s32, s32);
extern void itemMenuUseFly(s32, s32);
extern void itemMenuUseEnd(s32, s32);

void itemMenuUseStart(itemMenuSlotHasItem_Struct *arg0, s32 arg1) {
    u32 savedValue;
    u8 value;
    itemMenuUseStart_Struct *node;

    node = (itemMenuUseStart_Struct *)gPauseMenuFrames;
    value = D_80181ABD[arg0->unk91 * 0x78 + arg0->unk90 * 6];
    if (node != NULL) {
        do {
            if ((node != (itemMenuUseStart_Struct *)gItemPreviewDobj) &&
                (node != (itemMenuUseStart_Struct *)gItemPreviewHiDobj)) {
                node->flag = 0;
            }
            node = node->next;
        } while (node != NULL);
    }
    savedValue = value;
    if (battleIsActive() == 1 && itemIsInstantInBattle(savedValue) != 0) {
        gobjDestroyDobjs((s32)arg0);
        itemMenuSetProcDelayed(arg0, itemMenuUseEnd, 2, 0);
        return;
    }
    gobjSetMidProc(arg0, itemMenuUseFly);
}
