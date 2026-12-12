#include "common.h"

typedef struct obj024Panel2StartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024Panel2StartUse_StructBBBF0;

extern obj024Panel2StartUse_StructBBBF0 gGameWork;
extern void obj024Panel2Use();
s32 msgIsDone();
extern void gobjSetMidProc();

void obj024Panel2StartUse(u8 *arg0, void *arg1) {
    if (msgIsDone() != 0) {
        *(s16 *)((u8 *)&gGameWork + 0x194) = 1;
        *(s16 *)((u8 *)&gGameWork + 0x192) = 4;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        gobjSetMidProc(arg0, obj024Panel2Use);
    }
}
