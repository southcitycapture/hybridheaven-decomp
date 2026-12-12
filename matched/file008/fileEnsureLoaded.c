#include "common.h"
typedef struct fileStreamBegin_Struct {
    u8 pad0[0x42A0];
    u8 unk42A0;
    u8 pad1[3];
    s32 unk42A4;
    s32 unk42A8;
    u8 unk42AC;
    u8 unk42AD;
    u8 pad2[2];
    s32 unk42B0;
    s32 unk42B4;
    s32 unk42B8;
    s32 unk42BC;
    u8 unk42C0;
    u8 unk42C1;
    u8 pad3[2];
    s32 unk42C4;
    u8 unk42C8;
    u8 pad4[3];
    s32 unk42CC;
    u8 pad5[0x42EC - 0x42D0];
    u8 unk42EC;
} fileStreamBegin_Struct;
extern fileStreamBegin_Struct gMainWork;

extern s32 fileLoadAtHeapTopStep(u16);
extern s32 fileLoadAllocStep(u16);
extern s32 fileLoadAlloc(u16);
extern s32 fileFillTextures(u16, s32);
extern s32 fileFillTexturesStep(u16, s32);
extern s32 resFindFile(u16);

u16 fileEnsureLoaded(u16 arg0)
{
    u16 *id = &arg0;

    if (gMainWork.unk42A0 != 0) {
        if (*id == 0) {
            return 1;
        }
        if (*id >= 0x271) {
            return 0;
        }
        if (gMainWork.unk42C0 == 0) {
            if (resFindFile(*id) != -1) {
                return 2;
            }
            gMainWork.unk42A8 = 0;
            gMainWork.unk42C0 = 1;
        }
        if (gMainWork.unk42C0 == 1) {
            if (*((u8 *) &gMainWork + 0x42FF) != 0) {
                gMainWork.unk42C4 = fileLoadAtHeapTopStep(*id);
            } else {
                gMainWork.unk42C4 = fileLoadAllocStep(*id);
            }
            if (gMainWork.unk42C4 == 0) {
                return 0;
            }
            gMainWork.unk42C0 = 2;
        }
        if (fileFillTexturesStep(*id, gMainWork.unk42C4) != 0) {
            gMainWork.unk42C0 = 0;
            return 1;
        }
        return 0;
    }
    if (resFindFile(*id) == -1) {
        switch (*id) {
            case 0:
                break;
            default:
                gMainWork.unk42C4 = fileLoadAlloc(*id);
                fileFillTextures(*id, gMainWork.unk42C4);
                return 1;
        }
    }
    return 2;
}
