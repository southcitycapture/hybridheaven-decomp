#include "context.h"

typedef struct obj101StartBattle_StructObj {
    u8 pad[0x90];
    u16 unk90;
} obj101StartBattle_StructObj;
typedef struct obj101StartBattle_StructGlobal {
    u8 pad[4];
    s16 unk4;
} obj101StartBattle_StructGlobal;

extern void gobjDestroy(void *);
extern void sndPlay2(s32);
extern s32 roomQueueStateMask(u16);
extern s32 battleStartFromField(s32);
extern s32 motionModelPlay(void *, void *);
extern s32 encounterBannerShow(void);
extern obj101StartBattle_StructGlobal D_801BBF90;
extern u8 D_80254B54[];
extern s32 D_8025A2FC;

void obj101StartBattle(obj101StartBattle_StructObj *arg0, s32 arg1) {
    s32 timer;

    timer = arg0->unk90++;
    if (timer == 0x23) {
        motionModelPlay(D_8025A2FC, D_80254B54);
    }
    if (timer == 0x78) {
        encounterBannerShow();
    }
    if ((timer >= 0x96) && (battleStartFromField(D_8025A2FC) != 0)) {
        D_801BBF90.unk4 = 0x7F;
        roomQueueStateMask(0);
        sndPlay2(7);
        gobjDestroy(arg0);
    }
}
