#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern s32 func_80133A24(s32);
extern void *func_8013A334(void *, void *, void *, u16);
extern f32 D_8025C71C;
extern f32 D_8025C720;
extern f32 D_8025C724;
extern void obj114BlendMotion2();

typedef struct obj114WaitFlag13F_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj114WaitFlag13F_Arg0;

void obj114WaitFlag13F(void *arg0, s32 arg1) {
    s32 temp_a2;
    f32 sp18[3];

    temp_a2 = ((obj114WaitFlag13F_Arg0 *)arg0)->unk5C;
    func_8013A334(sp18, arg1, temp_a2, 6);
    D_8025C71C = sp18[0];
    D_8025C720 = sp18[1];
    D_8025C724 = sp18[2];
    func_80010550(arg1, temp_a2);
    if (func_80133A24(0x13F) != 0) {
        gobjSetMidProc(arg0, obj114BlendMotion2);
    }
}
