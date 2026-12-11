#include "common.h"
void gobjSetMidProc(void *arg0, void *arg1);


extern u8 D_801BBF0A[];
void obj172FadeOutLeave();
void obj172ShowResults();
typedef struct obj172FadeInSprites_Inner { u8 pad[0xB]; u8 unkB; } obj172FadeInSprites_Inner;
typedef struct obj172FadeInSprites_Obj { u8 pad[0x30]; obj172FadeInSprites_Inner *unk30; } obj172FadeInSprites_Obj;

void obj172FadeInSprites(u8 *arg0, obj172FadeInSprites_Obj **arg1) {
    s32 i;
    s16 v;

    v = arg1[0]->unk30->unkB + 6;
    if (v >= 0x100) {
        *(u16 *)(arg0 + 0x3C) = 0x64;
        v = 0xFF;
        if (D_801BBF0A[0x33] == 0) {
            gobjSetMidProc(arg0, obj172ShowResults);
        } else {
            gobjSetMidProc(arg0, obj172FadeOutLeave);
        }
    }
    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unkB = v;
    }
}
