#include "context.h"

extern void gobjDestroy();
extern s16 D_80089354;
extern s8 D_801BBD54;

typedef struct obj011Finish_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj011Finish_Struct;

void obj011Finish(obj011Finish_Struct *arg0, s32 arg1) {
    D_801BBD54 = 0;
    if (arg0->unk92 == 0) {
        D_80089354 = 2;
    }
    gobjDestroy(arg0);
}
