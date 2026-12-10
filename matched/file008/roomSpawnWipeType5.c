#include "context.h"

extern roomSpawnWipeType3_StructArgs gWipeStripsDesc;

extern roomSpawnWipeType3_StructObj *D_8012C4D0(s32, roomSpawnWipeType3_StructArgs, u8);
void *roomSpawnWipeType5(s32 arg0, s32 arg1) {
    roomSpawnWipeType3_StructObj *temp;

    if (arg1 == 0) goto case0;
    if (arg1 != 1) goto def;
    goto case1;
case0:
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 0;
    }
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 2;
    }
    return temp;
case1:
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 1;
    }
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 2;
    }
    return temp;
def:
    return NULL;
}
