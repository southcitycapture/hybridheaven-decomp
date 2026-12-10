#include "common.h"
#ifndef G
extern int func_80005204(unsigned short);
#endif
extern u8 D_801BBBF0[];
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)D_801BBBF0)


typedef struct plApplyLaunch_StructObj {
    u8 pad[0x3F];
    u8 state;
    f32 x, y, z;
} plApplyLaunch_StructObj;
typedef struct plApplyLaunch_StructAngle {
    u8 pad[0x12];
    s16 angle;
} plApplyLaunch_StructAngle;
typedef struct plApplyLaunch_StructNode {
    u8 pad[0x2C];
    plApplyLaunch_StructAngle *p;
} plApplyLaunch_StructNode;
typedef struct plApplyLaunch_StructGlobal {
    u8 pad[0xE0];
    plApplyLaunch_StructNode *p;
    u8 pad2[0xAC];
    u16 angle;
} plApplyLaunch_StructGlobal;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
#define GLOBAL ((plApplyLaunch_StructGlobal *)D_801BBBF0)
#define ANGLE (GLOBAL->p->p->angle)

void plApplyLaunch(void *arg0)
{
    s16 offset;
    plApplyLaunch_StructObj *obj = arg0;
    switch (obj->state) {
    case 1:
        obj->y = 1.8f;
        obj->x = (f64)func_8001EAD0(ANGLE);
        obj->z = (f64)func_8001EB64(ANGLE);
        break;
    case 2:
        obj->y = 1.6f;
        obj->x = 0.0f;
        obj->z = 0.0f;
        break;
    case 3:
        obj->x = 0.0f;
        obj->z = 0.0f;
        obj->y = 3.0f;
        break;
    case 4:
        obj->y = 2.5f;
        obj->x = func_8001EAD0(ANGLE) * 2.5;
        obj->z = func_8001EB64(ANGLE) * 2.5;
        break;
    case 5:
        obj->x = func_8001EAD0(ANGLE) * 0.3;
        obj->z = func_8001EB64(ANGLE) * 0.3;
        break;
    case 6:
        obj->x = (f64)func_8001EAD0(ANGLE);
        obj->z = (f64)func_8001EB64(ANGLE);
        break;
    case 7:
        obj->y += 2.0;
        break;
    case 8:
        obj->x = func_8001EAD0(ANGLE) * 0.1;
        obj->z = func_8001EB64(ANGLE) * 0.1;
        break;
    case 9:
        obj->y = 2.0f;
        offset = GLOBAL->angle << 11;
        obj->x = 2.0 * func_8001EAD0((s16)(ANGLE + offset));
        obj->z = 2.0 * func_8001EB64((s16)(ANGLE + offset));
        break;
    case 10:
        obj->y = 2.2f;
        obj->x = func_8001EAD0(ANGLE) * 1.8;
        obj->z = func_8001EB64(ANGLE) * 1.8;
        break;
    case 11:
        obj->y = 2.5f;
        obj->x = func_8001EAD0(ANGLE) * 0.5;
        obj->z = func_8001EB64(ANGLE) * 0.5;
        break;
    }
    obj->state = 0;
}
