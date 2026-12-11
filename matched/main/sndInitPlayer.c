#include "context.h"
extern u8 D_800CBAB0;
extern u8 D_800CBB22;
extern s32 sndPlayerHandler(s32);
extern void alSynAddPlayer(s32, void *, u8 *, u8 *);
typedef struct sndInitPlayer_Struct { s32 unk0; void *unk4; void *unk8; } sndInitPlayer_Struct;

/* GGA: sndInitPlayer */
void sndInitPlayer(sndInitPlayer_Struct *arg0) {
    D_800CBAB0 = 8;
    gSndTicks = D_800CBB22 = D_800CBAB5 = D_800CBAB8 = *(u8 *)&D_800CBB21 = 0;
    D_800CBAB7 = D_800CBAB6 = 0;
    arg0->unk0 = 0;
    arg0->unk8 = (void *)sndPlayerHandler;
    arg0->unk4 = arg0;
    alSynAddPlayer(alGlobals, arg0, &D_800CBAB5, &D_800CBB22);
}
