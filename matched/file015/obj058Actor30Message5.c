#include "common.h"
#define SGL_155 obj058Actor30Message6_StructGlobal
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32, s32);
extern s32 func_800178E8();
extern void func_800179B0(void *);
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj058Actor30Message6_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message6_StructArg;
void obj058Actor30Message6(obj058Actor30Message6_StructArg *arg0, void ** volatile arg1);
typedef struct obj058Actor30Message6_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj058Actor30Message6_StructGlobal;


typedef struct obj058Actor30Message5_StructActor {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj058Actor30Message5_StructActor;

typedef struct obj058Actor30Message5_StructCamera {
    u8 pad0[0x1E8];
    f32 camFrom[3];
    f32 camTo[3];
} obj058Actor30Message5_StructCamera;

extern u8 D_802522C0[];
extern u8 D_80258510[];
extern f32 D_80258628;
extern f32 D_8025862C;
extern f32 D_80258630;
extern f32 D_80258634;
#define obj058Actor30Message5_CAM ((obj058Actor30Message5_StructCamera *)D_801BBBF0)
#define obj058Actor30Message5_SET_VEC3(v, x, y, z) \
    do { (v)[0] = (x); (v)[1] = (y); (v)[2] = (z); } while (0)
#define obj058Actor30Message5_SET_PATH(x0, y0, z0, x1, y1, z1) \
    do { \
        obj058Actor30Message5_SET_VEC3(obj058Actor30Message5_CAM->camFrom, x0, y0, z0); \
        obj058Actor30Message5_SET_VEC3(obj058Actor30Message5_CAM->camTo, x1, y1, z1); \
    } while (0)

void obj058Actor30Message5(obj058Actor30Message5_StructActor *arg0, s32 arg1) {
    s32 target;
    u16 timer;

    timer = arg0->unk90;
    target = arg0->unk5C;
    arg0->unk90 = timer + 1;
    if (timer < 0x5A) {
        func_80010550(arg1, target, (s32)arg0);
        return;
    }
    if (timer == 0x5A) {
        func_800179B0(D_802522C0);
        return;
    }
    if ((func_80010550(arg1, target, (s32)arg0) != 0) && (func_800178E8() != 0)) {
        obj058Actor30Message5_SET_PATH(-115.0f, 1.39999998f, 334.700012f, (-43.5999985f), 23.0f, 285.200012f);
        func_8011AAF4(D_80258510, 0x3F0, arg0, 0, 1, 0.0f, obj058Actor30Message5_CAM->camFrom[0], obj058Actor30Message5_CAM->camFrom[1], obj058Actor30Message5_CAM->camFrom[2], 0.0f, obj058Actor30Message5_CAM->camTo[0], obj058Actor30Message5_CAM->camTo[1], obj058Actor30Message5_CAM->camTo[2], 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj058Actor30Message6);
    }
}
