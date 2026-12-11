#include "context.h"

typedef struct demo03Strip1122Main_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[0x18];
    void *unk28;
} demo03Strip1122Main_StructPos;
typedef struct demo03Strip1122Main_StructNode {
    u8 pad[0x2C];
    demo03Strip1122Main_StructPos *unk2C;
} demo03Strip1122Main_StructNode;
typedef struct demo03Strip1122Main_StructRet {
    u8 pad[0x24];
    demo03Strip1122Main_StructNode *unk24;
} demo03Strip1122Main_StructRet;
typedef struct demo03Strip1122Main_StructArg {
    u8 pad[0x90];
    f32 x, y, z;
    u8 pad9C[4];
    u16 index;
    u8 padA2[2];
    demo03Strip1122Main_StructRet *(*unkA4)();
    u8 padA8[4];
    Vec3f *(*unkAC)();
    Vec3f *(*unkB0)();
} demo03Strip1122Main_StructArg;
typedef struct demo03Strip1122Main_StructObj {
    u8 pad[0x30];
    demo03Strip1122Main_StructPos *unk30;
} demo03Strip1122Main_StructObj;
typedef struct demo03Strip1122Main_StructOut {
    u8 pad[0x10];
    s16 x, y, z;
    u8 pad16[0x3A];
    s16 x2, y2, z2;
} demo03Strip1122Main_StructOut;
extern u8 D_801DF7A0[];

typedef struct demo03Strip1122Main_Slot {     /* size 0x348: D_801DF7A0 + index * 0x348 */
    s32 flip;               /* which of the two buffer sets was written last */
    u8 pad4[4];
    u8 vtx[2][0x60];        /* 0x08, 0x68: the vertices this function writes */
    u8 dl[2][0x140];        /* 0xC8, 0x208: given to the node's +0x28 */
} demo03Strip1122Main_Slot;
void demo03Strip1122Main(demo03Strip1122Main_StructArg *arg0, demo03Strip1122Main_StructObj **arg1) {
    demo03Strip1122Main_Slot *base;
    demo03Strip1122Main_StructOut *out;
    s32 index;
    demo03Strip1122Main_StructRet *(*fn0)();
    Vec3f *(*fn1)();
    Vec3f *(*fn2)();
    demo03Strip1122Main_StructRet *ret;
    Vec3f pos1;
    Vec3f pos2;

    index = arg0->index;
    base = (demo03Strip1122Main_Slot *)(D_801DF7A0 + index * 0x348);
    if (base->flip == 0) {
        base->flip = 1;
        out = (demo03Strip1122Main_StructOut *)base->vtx[1];
        (*arg1)->unk30->unk28 = base->dl[1];
    } else {
        base->flip = 0;
        out = (demo03Strip1122Main_StructOut *)base->vtx[0];
        (*arg1)->unk30->unk28 = base->dl[0];
    }
    fn0 = arg0->unkA4;
    fn1 = arg0->unkAC;
    fn2 = arg0->unkB0;
    ret = fn0();
    pos1 = *fn1();
    pos2 = *fn2();
    out->x = (s32)((pos1.x - (*arg1)->unk30->x) * 10.0f);
    out->y = (s32)arg0->y;
    out->z = (s32)((pos1.z - (*arg1)->unk30->z) * 10.0f);
    out->x2 = (s32)((pos2.x - (*arg1)->unk30->x) * 10.0f);
    out->y2 = (s32)arg0->y;
    out->z2 = (s32)((pos2.z - (*arg1)->unk30->z) * 10.0f);
    (*arg1)->unk30->x = arg0->x + ret->unk24->unk2C->x;
    (*arg1)->unk30->y = arg0->y + ret->unk24->unk2C->y;
    (*arg1)->unk30->z = arg0->z + ret->unk24->unk2C->z;
}
