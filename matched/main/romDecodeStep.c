#include "context.h"

typedef struct romDecodeStep_Struct {
    u8 pad[0x42BC];
    u8 *unk42BC;
    u8 pad42C0[0xC];
    u32 unk42CC;
    u8 pad42D0[4];
    u8 *unk42D4;
    u8 *unk42D8;
    u32 unk42DC;
    u8 unk42E0;
    u8 unk42E1;
    u16 unk42E2;
    u16 unk42E4;
    u8 pad42E6[2];
    u32 unk42E8;
    u8 unk42EC;
    u8 pad42ED[3];
    u32 unk42F0;
    u8 pad42F4[4];
    u8 *unk42F8;
} romDecodeStep_Struct;

extern romDecodeStep_Struct gMainWork;
extern s8 D_8008D59C;
extern u8 *D_8008D5A8;

u8 *romDecodeStep(u32 arg0, u8 *arg1, s32 arg2) {
    u8 *result;
    if (gMainWork.unk42EC == 0) {
        gMainWork.unk42D8 = NULL;
        gMainWork.unk42DC = 0;
        gMainWork.unk42E0 = 0;
        gMainWork.unk42E1 = 0;
        gMainWork.unk42E2 = 0;
        gMainWork.unk42E4 = 0;
        gMainWork.unk42E8 = 0;
        gMainWork.unk42F8 = arg1;
        gMainWork.unk42F0 = D_8005D034 = D_8005D030 = arg0;
        D_8005D038 = D_8005D03C = arg2;
        D_8005D03C--;
        gMainWork.unk42D4 = D_8008B518;
        romDecodeStepRefill();
    }
    result = gMainWork.unk42F8;
    gMainWork.unk42BC = result;
    if (D_8005D03C > 0 || gMainWork.unk42EC != 0) {
      do {
        if (gMainWork.unk42EC == 0) {
            gMainWork.unk42E8 = *gMainWork.unk42D4 << 24;
            gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
            gMainWork.unk42E8 += *gMainWork.unk42D4 << 16;
            gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
            gMainWork.unk42E8 += *gMainWork.unk42D4 << 8;
            gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
            gMainWork.unk42E8 += *gMainWork.unk42D4;
            gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
            gMainWork.unk42DC = D_8005D034 + gMainWork.unk42E8 - 4;
        }
        gMainWork.unk42EC = 0;
        while (D_8005D034 < gMainWork.unk42DC) {
            if (gMainWork.unk42CC < D_8005D034 - gMainWork.unk42F0) {
                gMainWork.unk42F0 = D_8005D034;
                gMainWork.unk42EC = 1;
                return NULL;
            }
            gMainWork.unk42E0 = *gMainWork.unk42D4;
            gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
            if (gMainWork.unk42E0 < 0x80) {
                gMainWork.unk42E2 = (gMainWork.unk42E0 >> 2) + 2;
                gMainWork.unk42E4 = (*gMainWork.unk42D4 + (gMainWork.unk42E0 << 8)) & 0x3FF;
                gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
                gMainWork.unk42D8 = gMainWork.unk42F8 - gMainWork.unk42E4;
                for (; gMainWork.unk42E2--; gMainWork.unk42F8++, gMainWork.unk42D8++) {
                    *gMainWork.unk42F8 = *gMainWork.unk42D8;
                }
            } else if (gMainWork.unk42E0 < 0xA0) {
                gMainWork.unk42E2 = gMainWork.unk42E0 & 0x1F;
                while (gMainWork.unk42E2--) {
                    *gMainWork.unk42F8 = *gMainWork.unk42D4;
                    gMainWork.unk42F8++;
                    gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
                }
            } else {
                if (gMainWork.unk42E0 < 0xE0) {
                    gMainWork.unk42E2 = (gMainWork.unk42E0 & 0x1F) + 2;
                    gMainWork.unk42E1 = *gMainWork.unk42D4;
                    gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
                } else if (gMainWork.unk42E0 < 0xFF) {
                    gMainWork.unk42E2 = (gMainWork.unk42E0 & 0x1F) + 2;
                    gMainWork.unk42E1 = 0;
                } else {
                    gMainWork.unk42E2 = *gMainWork.unk42D4 + 2;
                    gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
                    gMainWork.unk42E1 = 0;
                }
                for (; gMainWork.unk42E2--; gMainWork.unk42F8++) {
                    *gMainWork.unk42F8 = gMainWork.unk42E1;
                }
            }
        }
        while (gMainWork.unk42DC++ & 0xF) {
            gMainWork.unk42D4 = romDecodeStepNextByte(gMainWork.unk42D4);
        }
      } while (D_8005D03C > 0 || gMainWork.unk42EC != 0);
      result = D_8008D5A8;
    }
    D_8008D59C = 0;
    return result;
}
