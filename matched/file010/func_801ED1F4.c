#include "common.h"
extern u8 D_801BBBF0[];
extern s32 func_80010550(s32, void *);
typedef struct func_801E74DC_Sub {
    s32 unk0;
    s32 unk4;
    f32 unk8;
} func_801E74DC_Sub;
extern void func_8013A28C(s32, func_801E74DC_Sub);
extern void func_801E6BCC(s32, s32, void *, u16);


typedef struct func_801ED1F4_StructPos {
    u8 pad[4];
    f32 x, y, z;
} func_801ED1F4_StructPos;
typedef struct func_801ED1F4_StructObj {
    u8 pad[0x2C];
    func_801ED1F4_StructPos *pos;
} func_801ED1F4_StructObj;
typedef struct func_801ED1F4_StructGlobal {
    u8 pad[0xE0];
    func_801ED1F4_StructObj *obj;
    u8 pad2[0x230 - 0xE4];
    u8 flag;
} func_801ED1F4_StructGlobal;
typedef struct func_801ED1F4_StructVec {
    f32 x, y, z;
} func_801ED1F4_StructVec;

#define FUNC_801ED1F4_G ((func_801ED1F4_StructGlobal *)&D_801BBBF0)

void func_801ED1F4(s32 arg0, s32 arg1, u8 *arg2) {
    func_801ED1F4_StructVec saved;
    func_801ED1F4_StructPos *cur;
    u8 *state;
    func_801E74DC_Sub *anim;
    u16 result;

    cur = FUNC_801ED1F4_G->obj->pos;
    saved.x = cur->x;
    saved.y = cur->y;
    saved.z = cur->z;
    result = func_80010550(arg1, arg2);
    FUNC_801ED1F4_G->obj->pos->x = saved.x;
    FUNC_801ED1F4_G->obj->pos->y = saved.y;
    FUNC_801ED1F4_G->obj->pos->z = saved.z;
    FUNC_801ED1F4_G->flag = 1;
    state = *(u8 **)&arg2;
    *(s16 *)(state + 0x22) = 0;
    state += 0x1C;
    anim = (func_801E74DC_Sub *)state;
    func_8013A28C(arg1, *anim);
    func_801E6BCC(arg0, arg1, arg2, result);
}

#undef FUNC_801ED1F4_G
