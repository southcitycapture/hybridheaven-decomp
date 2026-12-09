#include "context.h"

typedef struct alSaveParam_Struct { s32 u0; u8 pad[0x10]; s32 u14; } alSaveParam_Struct;

s32 alSaveParam(alSaveParam_Struct *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 1:
        arg0->u0 = arg2;
        break;
    case 6:
        arg0->u14 = arg2;
        break;
    }
    return 0;
}
