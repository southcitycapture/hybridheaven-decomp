#include "context.h"


typedef struct dobjTreeSetMotion_StructSub {
    u8 pad[0x5C];
    Vec3f vec;
} dobjTreeSetMotion_StructSub;

typedef struct dobjTreeSetMotion_StructObj {
    struct dobjTreeSetMotion_StructObj *next;
    u8 pad4[4];
    struct dobjTreeSetMotion_StructObj *child;
    u8 padC[0x20];
    dobjTreeSetMotion_StructSub *sub;
} dobjTreeSetMotion_StructObj;

void D_8000F174(dobjTreeSetMotion_StructObj *arg0, Vec3f arg1, u8 arg4);

void dobjTreeSetMotion(dobjTreeSetMotion_StructObj *arg0, Vec3f arg1, u8 arg4) {
    dobjTreeSetMotion_StructObj *child;

    arg0->sub->vec = arg1;
    child = arg0->child;
    if (child != NULL) {
        D_8000F174(child, arg1, 1);
    }
    if (arg4 != 0) {
        if (arg0->next != NULL) {
            D_8000F174(arg0->next, arg1, 1);
        }
    }
}
