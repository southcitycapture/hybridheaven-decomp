#include "context.h"
extern wipeFadeWaitFrameBuffer_StructC gMainSched;
extern wipeFadeWaitFrameBuffer_Struct D_800892B0;
extern s8 D_801BBD54;
extern void gobjDestroy();

typedef struct wipeStripsWaitFrameBuffer_Struct {
    u8 pad0[0xA4];
    s16 unkA4;
    s16 unkA6;
} wipeStripsWaitFrameBuffer_Struct;

typedef struct wipeStripsWaitFrameBuffer_StructC {
    u8 pad0[0x898];
    s32 unk898;
} wipeStripsWaitFrameBuffer_StructC;


void wipeStripsWaitFrameBuffer(void *arg0, s32 arg1) {
    if (gMainSched.unk898 == 0) {
        D_800892B0.unkA6 = 1;
        D_800892B0.unkA4 = 2;
        D_801BBD54 = 0;
        gobjDestroy(arg0);
    }
}
