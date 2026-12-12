#include "common.h"
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
extern u8 D_802468C4[];
extern u8 D_802468E8[];
extern s32 D_80248804;
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern s32 motionModelIsBusy(s32);


extern u8 D_80246B28[];
extern u8 D_80247514[];
extern u8 D_80247550[];
extern f32 D_80248148__load;
extern f32 D_8024814C__load;
extern f32 D_80248150__load;
extern f32 D_80248154__load;
extern f32 D_80248158__load;
extern f32 D_8024815C__load;
extern f32 D_80248160__load;
extern f32 D_80248164__load;
extern f32 D_80248168__load;
extern f32 D_8024816C__load;
extern void obj165CamLine33F();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj165CamLine322(u8 *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0[0x90] = 1;
        motionModelPlay(D_80248804, D_802468C4);
    }
    if (D_8011AAF4(D_80247514, 0x322, arg0, 0, 2, D_80248148__load, D_8024814C__load, D_80248150__load, 58.0f, 4294967296.0f, -1.0f, D_80248154__load, D_80248158__load, 0.0f, 35.0f, -1, -1) == 0
        && msgIsDone() != 0 && arg0[0x90] != 0) {
        camera_changeEX(D_80247550, 0x328, arg0, 0, 1, 0.0f, D_8024815C__load, D_80248160__load, D_80248164__load, 0.0f, D_80248168__load, D_8024816C__load, 16.5f, 0.0f, 35.0f, -1, -1);
        msgStart(D_80246B28);
        motionModelBlendThenPlay(D_80248804, D_802468E8, 5);
        arg0[0x90] = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine33F);
    }
}
