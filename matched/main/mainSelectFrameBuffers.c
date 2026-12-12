#include "context.h"
typedef struct mainSelectFrameBuffers_Struct {
    u8 pad[0x40];
    s32 unk40;
} mainSelectFrameBuffers_Struct;
typedef struct mainSelectFrameBuffers_Struct2 {
    u8 pad[0x10000];
    mainSelectFrameBuffers_Struct sub;
    u8 pad2[0x10048 - 0x10044];
} mainSelectFrameBuffers_Struct2;
extern mainSelectFrameBuffers_Struct2 gGfxFrameBufs[];
extern u8 gMainWork[];
extern mainSelectFrameBuffers_Struct2 *gDisplayListHead;
extern mainSelectFrameBuffers_Struct *D_8008D5C0;
extern s32 *D_8008D5C4;
extern s32 D_8008D5C8;
extern s32 D_8008D5CC;

void mainSelectFrameBuffers(void) {
    gDisplayListHead = &gGfxFrameBufs[*(s16 *)(gMainWork + 0x9C)];
    D_8008D5C0 = &gGfxFrameBufs[*(s16 *)(gMainWork + 0x9C)].sub;
    D_8008D5C8 = gGfxFrameBufs[*(s16 *)(gMainWork + 0x9C)].sub.unk40;
    D_8008D5C4 = &D_8008D5C0->unk40;
    D_8008D5CC = D_8008D5C8 + (*(u16 *)(gMainWork + 0x90) << 6);
}
