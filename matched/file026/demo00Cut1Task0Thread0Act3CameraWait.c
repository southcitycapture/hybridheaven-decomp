#include "context.h"
void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);
extern s32 demoSoundPlay(s32 arg0);

extern f32 D_801FBD3C;
extern f32 D_801FBD40;
extern f32 D_801FBD44;
extern u8 *gProcDobjs[];
extern s32 func_8038D8B8[];

extern s32 gobjCollectDobjs(void *);

extern const f32 D_801FBD3C__load_demo00Cut1Task0Thread0Act3CameraWait;
extern const f32 D_801FBD40__load_demo00Cut1Task0Thread0Act3CameraWait;
extern const f32 D_801FBD44__load_demo00Cut1Task0Thread0Act3CameraWait;
s32 demo00Cut1Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        demoCamSetEye((-16.4f), 21.5, 27.0);
        D_8038BD88((-18.6f), 12.8f, 0.16);
        demoSoundPlay(0x694);
        gobjCollectDobjs(func_8038D8B8[5]);
        gProcDobjs[6][0x22] = 0;
        D_8038C158();
        return 4;
    }
    return 3;
}
