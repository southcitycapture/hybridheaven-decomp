#include "context.h"
struct obj103WaitPlayer_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void obj103WaitPlayer(struct obj103WaitPlayer_Struct *arg0, s32 arg1);

extern s32 D_80246C70;
extern u8 D_80244430[];
extern s32 func_8015115C(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 func_801517CC(s32);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_80151430(void *, u16);

void obj103PlaceActor(void *arg0, s32 arg1) {
    if (func_801517CC(D_80246C70) != 0) {
        func_801512CC(D_80246C70, -323.1f, 0.0, 484.2f);
        func_80151430(D_80246C70, 0xD55);
        func_8015115C(D_80246C70, D_80244430);
        gobjSetMidProc(arg0, &obj103WaitPlayer);
    }
}
