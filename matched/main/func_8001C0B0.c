#include "common.h"
extern void func_8001BFE4(u8 arg0, u16 arg1);
typedef struct func_8001ADD4_Blk700 { u8 d[0x700]; } func_8001ADD4_Blk700;
extern func_8001ADD4_Blk700 D_800F51C0[];
extern s64 D_801077C0[];

typedef struct func_8001C0B0_Struct { u8 d[6]; } func_8001C0B0_Struct;
extern func_8001C0B0_Struct D_80044638;
extern func_8001C0B0_Struct D_80044640;

void func_8001C0B0(u8 arg0, u16 arg1, u8 arg2, u16 arg3) {
    s32 i;
    s32 j;
    s32 idx;
    func_8001C0B0_Struct a = D_80044638;
    func_8001C0B0_Struct b = D_80044640;
    s32 k;
    u8 *src;
    u8 n;
    u8 *dst;

    src = (u8 *)D_801077C0 + b.d[arg2];
    func_8001BFE4(arg2, arg3);
    n = a.d[arg2];
    k = 0;
    if (!(arg0 & 1)) {
        if (!(arg3 & 1)) {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0x33;
                    dst[idx + j]|= src[k] & 0xCC;
                    k++;
                }
            }
        } else {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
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
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0xCC;
                    dst[idx + j]|= (src[k] & 0xCC) >> 2;
                    k++;
                }
            }
        } else {
            for (i = 0; i < 13; i++) {
                for (j = 0; j < n; j++) {
                    dst = (u8 *)D_800F51C0 + (arg1 / 2 + (arg0 >> 1) * 0x700);
                    idx = i * 0x80;
                    dst[idx + j]&= 0xCC;
                    dst[idx + j]|= src[k] & 0x33;
                    k++;
                }
            }
        }
    }
}
