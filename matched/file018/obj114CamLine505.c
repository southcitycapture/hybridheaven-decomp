#include "common.h"
#include "common.h"

typedef struct obj114CamLine505_StructObj {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine505_StructObj;
typedef struct obj114CamLine505_StructArg0 {
    u8 pad0[0x5C];
    obj114CamLine505_StructObj *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine505_StructArg0;
#define DPRINT(args) ((void)(args))
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8025C338[];
extern f32 D_8025C5CC;
extern void obj114CamLine521();

void obj114CamLine505(obj114CamLine505_StructArg0 *arg0, s32 arg1) {
    s32 hit;
    s32 ret;
    obj114CamLine505_StructObj *obj;

    obj = arg0->unk5C;
    ret = func_8011AAF4(D_8025C338, 0x505, arg0, 0, 2, 1.0f, -5.0f, 254.0f, 292.0f, 1.5f, -2.0f, 228.0f, 381.0f, 0.0f, 35.0f, -1, -1);
    hit = func_80010550(arg1, obj);
    if (hit != 0) {
        obj->unk78 = 1;
        arg0->unk90 = 0x80;
        DPRINT((hit, ret));
        gobjSetMidProc(arg0, &obj114CamLine521);
    }
}
