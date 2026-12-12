#include "common.h"
extern void gobjSetMidProc();
extern u8 objCommonDestruct[];
extern s32 (*D_802171F0[])();
extern s32 evtFlagTest();
struct obj054Start_Struct {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x91 - 0x3C];
    u8 unk91;
    u8 pad2[0xB0 - 0x92];
    u8 unkB0;
};
void obj054Start(struct obj054Start_Struct *arg0, s32 arg1);
void obj054EndStart(u8 *arg0, void *arg1);


struct obj054Init_Struct {
    u8 pad0[6];
    s16 src6, src8, srcA, srcC;
    u8 padE[2];
    s32 src10;
    u32 src14, src18;
    u8 pad1C[0x1C];
    struct obj054Init_Struct *unk38;
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    s16 unkA0, unkA2, unkA4, unkA6;
    u32 unkA8;
    u8 unkAC;
};
extern s32 objStructStart(void *, void *);

void obj054Init(struct obj054Init_Struct *arg0, s32 arg1) {
    struct obj054Init_Struct *inner;
    u32 upper;
    u32 bits;
    s32 id;
    u16 flag;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        inner = arg0->unk38;
        upper = inner->src18 >> 16;
        id = (u16)upper;
        if (upper == 0) {
            bits = inner->src10;
            id = (u16)((bits >> 8) & 0xFF);
        } else {
            bits = inner->src10;
        }
        flag = (u16)(bits >> 16);
        if ((flag & 4) && id != 0 &&
            (bits = bits % 1U + (u32)id, evtFlagTest(bits, (void *)upper) != 0)) {
                    gobjSetMidProc(arg0, obj054EndStart);
                    return;
        }
        inner = arg0->unk38;
        arg0->unk90 = 2;
        arg0->unk91 = (u32)inner->src10 >> 24;
        arg0->unk94 = (f32)((f64)(f32)inner->src6 / 10.0);
        arg0->unk98 = (f32)((f64)(f32)inner->src8 / 10.0);
        arg0->unk9C = (f32)((f64)(f32)inner->srcA / 10.0);
        arg0->unkA0 = 0;
        arg0->unk40 = 0.0f;
        arg0->unk44 = 0.0f;
        arg0->unk48 = 0.0f;
        arg0->unkA2 = inner->srcC;
        arg0->unkA4 = 0;
        arg0->unk3C = 0;
        arg0->unk92 = 0;
        arg0->unkA6 = 0;
        arg0->unkAC = (u16)((u32)inner->src10 >> 16);
        arg0->unkA8 = inner->src14;
        gobjSetMidProc(arg0, obj054Start);
    }
}
