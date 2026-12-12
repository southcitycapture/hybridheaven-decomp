#include "common.h"
extern u8 D_8025C7E8;
extern void sndSetVolByDist(f32, f32, s32, f32, u16);
extern void sndSetPanByDir(f32, f32, s32, u16);
typedef struct obj114ChildExplodeSound_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114ChildExplodeSound_StructNode;
typedef struct obj114ChildExplodeSound_StructMid {
    u8 pad[0x30];
    obj114ChildExplodeSound_StructNode *node;
} obj114ChildExplodeSound_StructMid;
typedef struct obj114ChildExplodeSound_Struct {
    u8 pad[0x24];
    obj114ChildExplodeSound_StructMid *mid;
    u8 pad28[0x70];
    u16 kind;
} obj114ChildExplodeSound_Struct;


typedef struct obj114ChildExplodeSound_StructPosition {
    f32 x;
    f32 y;
    s32 z;
} obj114ChildExplodeSound_StructPosition;

void obj114ChildExplodeSound(obj114ChildExplodeSound_Struct *arg0) {
    obj114ChildExplodeSound_StructPosition firstPosition;
    obj114ChildExplodeSound_StructPosition secondPosition;
    u16 id;
    s32 k;
    obj114ChildExplodeSound_StructNode *node;

    if (D_8025C7E8 != 0) {
        k = arg0->kind;
        if (k == 0) goto a0;
        if (k == 1) goto a1;
        if (k == 2) goto a2;
        if (k != 3) goto done;
        goto a3;
a0:     id = 0x5CC; if (1) goto done;
a1:     id = 0x5CD; if (1) goto done;
a2:     id = 0x5CE; if (1) goto done;
a3:     id = 0x5CF; if (1) goto done;
    } else {
        k = arg0->kind;
        if (k == 0) goto b0;
        if (k == 1) goto b1;
        if (k == 2) goto b2;
        if (k != 3) goto done;
        goto b3;
b0:     id = 0x577; if (1) goto done;
b1:     id = 0x578; if (1) goto done;
b2:     id = 0x579; if (1) goto done;
b3:     id = 0x57A;
    }
done:
    node = arg0->mid->node;
    firstPosition.x = node->x;
    firstPosition.y = node->y;
    firstPosition.z = node->z;
    sndSetVolByDist(firstPosition.x, firstPosition.y, firstPosition.z, 700.0f, id);
    node = arg0->mid->node;
    secondPosition.x = node->x;
    secondPosition.y = node->y;
    secondPosition.z = node->z;
    sndSetPanByDir(secondPosition.x, secondPosition.y, secondPosition.z, id);
}
