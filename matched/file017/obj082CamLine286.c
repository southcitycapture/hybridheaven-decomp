#include "common.h"
#include "camera.h"

/* Repeat the fixed ABI for srcbuild's include-free, isolated registry body. */
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj082CamLine286_Camera { u8 pad[4]; f32 unk4, unk8, unkC; };
struct obj082CamLine286_CameraOwner { u8 pad[0x2C]; struct obj082CamLine286_Camera *camera; };
struct obj082CamLine286_Global { u8 pad[0xE0]; struct obj082CamLine286_CameraOwner *owner; };
struct obj082CamLine286_StructE { u8 pad[0x3C]; s16 unk3C; };
extern struct obj082CamLine286_Global gGameWork;
extern const u8 D_8025C394[];
extern const u8 D_8025C3CC[];
extern f32 D_8025C6EC;
extern f32 D_8025C6F0;
extern f32 D_8025C6F4;
extern f32 D_8025C6F8;
extern f32 D_8025C6FC;
extern void obj082CamLine2AA(void *, void *);
extern void sndPlay(s32);
extern void gobjSetMidProc(void *, void *);
extern void obj082PartsUpdate(void *, s32);

void obj082CamLine286(struct obj082CamLine286_StructE *arg0, s32 arg1) {
    if (camera_changeEX(D_8025C394, 0x286, arg0, 0, 2, 23.5333328f, 55.0f, (-2814.0f), 84.0f, 4294967296.0f, -35.0f, (-3129.0f), -39.0f, 0.0f, 55.0f, -1, -1) == 0) {
        camera_changeEX(D_8025C3CC, 0x28A, arg0, 0, 1, 0.0f, 35.0f, (-2375.0f), 43.0f, 0.0f, 46.0f, (-2372.0f), 20.0f, 0.0f, 33.0f, -1, -1);
        arg0->unk3C = 0;
        gGameWork.owner->camera->unk4 = 65.0f;
        gGameWork.owner->camera->unkC = 0.0f;
        sndPlay(0x6C6);
        gobjSetMidProc(arg0, obj082CamLine2AA);
    }
    obj082PartsUpdate(arg0, arg1);
}
