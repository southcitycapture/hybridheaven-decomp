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

s32 fileStreamBegin(s32 arg0) {
    if (gMainWork.unk42A0 != 0) {
        return 0;
    }
    gMainWork.unk42A0 = 1;
    gMainWork.unk42A4 = 0;
    gMainWork.unk42A8 = 0;
    gMainWork.unk42AD = 0;
    gMainWork.unk42B0 = 0;
    gMainWork.unk42B4 = 0;
    gMainWork.unk42B8 = 0;
    gMainWork.unk42BC = 0;
    gMainWork.unk42C4 = 0;
    gMainWork.unk42CC = arg0;
    gMainWork.unk42AC = 0;
    gMainWork.unk42EC = 0;
    gMainWork.unk42C1 = 0;
    gMainWork.unk42C0 = 0;
    gMainWork.unk42C8 = 0;
    return 1;
}
