#include "context.h"

typedef struct wipeFadeWaitFrameBuffer_Struct {
    u8 pad0[0xA4];
    s16 unkA4;
    s16 unkA6;
} wipeFadeWaitFrameBuffer_Struct;

typedef struct wipeFadeWaitFrameBuffer_StructC {
    u8 pad0[0x898];
    s32 unk898;
} wipeFadeWaitFrameBuffer_StructC;

extern void gobjDestroy();
extern wipeFadeWaitFrameBuffer_StructC gMainSched;
extern wipeFadeWaitFrameBuffer_Struct D_800892B0;
extern s8 D_801BBD54;

void wipeFadeWaitFrameBuffer(void *arg0, s32 arg1) {
    if (gMainSched.unk898 == 0) {
        D_800892B0.unkA6 = 1;
        D_800892B0.unkA4 = 2;
        D_801BBD54 = 0;
        gobjDestroy(arg0);
    }
}
