#include "context.h"

typedef struct roomSpawnWipeType4_StructObj {
    u8 pad[0x90];
    u8 mode;
} roomSpawnWipeType4_StructObj;
extern roomSpawnWipeType3_StructArgs gWipeFadeDesc;

#define CREATE(a) ((roomSpawnWipeType4_StructObj *)D_8012C4D0(a, gWipeFadeDesc, 3))

void *roomSpawnWipeType4(s32 arg0, s32 arg1) {
    roomSpawnWipeType4_StructObj *obj;

    if (arg1 == 0) goto mode0;
    if (arg1 != 1) goto dflt;
    goto mode1;
mode0:
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 0;
    }
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 2;
    }
    return obj;
mode1:
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 1;
    }
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 2;
    }
    return obj;
dflt:
    return NULL;
}
