#include "common.h"
extern s32 D_801DAF00;
extern s32 D_801E12C0;
extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros();


extern s32 D_801DAF30;
extern u64 D_801E12E8;
extern s32 D_801E12F0;

struct demoActor57ATalkAnim_Struct {
    u8 pad[0x80];
    u64 value;
};

void demoActor57ATalkAnim(s32 arg0) {
    D_801DAF00 = arg0;
    if (D_801DAF00 != 0) {
        D_801DAF30 = 0;
        ((struct demoActor57ATalkAnim_Struct *) &D_801E1268)->value = demoTimeGetMicros();
        D_801E12F0 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E12C0, 0x57, 0);
    }
}
