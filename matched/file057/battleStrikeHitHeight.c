#include "context.h"
typedef struct battleStrikeHitHeight_Struct {
    s32 x, y, z;
} battleStrikeHitHeight_Struct;
typedef struct battleStrikeHitHeight_Glob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} battleStrikeHitHeight_Glob;
struct battleStrikeGuardedHit_StructGlobal;
extern struct battleStrikeGuardedHit_StructGlobal gGameWork;
extern s32 gobjCollectDobjs(void *);
extern void battleGetStrikeLimbPos();
extern u8 gProcDobjs[];
extern s32 D_80364340();

s32 battleStrikeHitHeight(s32 arg0, s32 arg1) {
    s32 a;
    battleStrikeHitHeight_Struct sp28;

    if (arg0 != ((battleStrikeHitHeight_Glob *)&gGameWork)->unkDC) {
        a = ((battleStrikeHitHeight_Glob *)&gGameWork)->unkDC;
    } else {
        a = ((battleStrikeHitHeight_Glob *)&gGameWork)->unkEC;
    }
    gobjCollectDobjs(a);
    battleGetStrikeLimbPos(&sp28, a, gProcDobjs);
    gobjCollectDobjs(arg0);
    return D_80364340(arg0, arg1, sp28);
}
