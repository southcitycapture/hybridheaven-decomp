#include "common.h"
extern void fontLoadGlyph(u8 arg0, u16 arg1);
typedef struct msgLinesInitCam_Blk700 { u8 d[0x700]; } msgLinesInitCam_Blk700;
extern msgLinesInitCam_Blk700 gMsgLineTex[];
extern s64 D_801077C0[];

typedef struct msgBlitGlyph_Struct { u8 d[6]; } msgBlitGlyph_Struct;
extern msgBlitGlyph_Struct D_80044638;
extern msgBlitGlyph_Struct D_80044640;

void msgBlitGlyph(u8 arg0, u16 arg1, u8 arg2, u16 arg3) {
    s32 i;
    s32 j;
    s32 idx;
    msgBlitGlyph_Struct a = D_80044638;
    msgBlitGlyph_Struct b = D_80044640;
    s32 k;
    u8 *src;
    u8 n;
    u8 *dst;

    src = (u8 *)D_801077C0 + b.d[arg2];
    fontLoadGlyph(arg2, arg3);
    n = a.d[arg2];
    k = 0;
    if (!(arg0 & 1)) {
        if (!(arg3 & 1)) {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)gMsgLineTex + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0x33;
                    dst[idx + j]|= src[k] & 0xCC;
                    k++;
                }
            }
        } else {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)gMsgLineTex + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0x33;
                    dst[idx + j]|= (src[k] & 0x33) << 2;
                    k++;
                }
            }
        }
    } else {
        if (!(arg3 & 1)) {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)gMsgLineTex + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0xCC;
                    dst[idx + j]|= (src[k] & 0xCC) >> 2;
                    k++;
                }
            }
        } else {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)gMsgLineTex + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0xCC;
                    dst[idx + j]|= src[k] & 0x33;
                    k++;
                }
            }
        }
    }
}
