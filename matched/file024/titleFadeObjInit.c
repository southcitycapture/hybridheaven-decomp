#include "context.h"

extern void titleFadeObjCover();
extern s32 gTitleFadeObj;

typedef struct titleFadeObjInit_StructInner {
    u8 pad[0x28];
    s16 unk28;
} titleFadeObjInit_StructInner;

extern s32 camera_create(u16);
extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern s32 gobjCollectDobjs(void *);

void titleFadeObjInit(s32 arg0, titleFadeObjInit_StructInner **arg1) {
    u8 sp3F;

    camera_create(0x800);
    dobjCreateFillRect(arg0, &sp3F, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0);
    gobjCollectDobjs(arg0);
    (*arg1)->unk28 = 0x800;
    gTitleFadeObj = arg0;
    gobjSetMidProc(arg0, (void *)titleFadeObjCover);
}
