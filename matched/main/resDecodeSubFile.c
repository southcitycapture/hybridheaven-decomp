#include "common.h"
s32 fileLoadOrSubFile(u32 arg0, s32 arg1);
extern s32 fileRomSize(u32, s32 *);
extern s32 heapMalloc();


typedef struct resDecodeSubFile_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x1C];
} resDecodeSubFile_Struct;
extern s32 mainIsHiRes();
extern void *picOpen(u8 *, void *);
extern void *picDecode(s32, s32, void *);
extern s32 heapFree(s32);
extern void osWritebackDCache(u8 *, s32);
extern void osInvalICache(u8 *, s32);
extern void osInvalDCache(u8 *, s32);
extern s16 D_80089350;
extern s16 D_80089354;
extern u8 gFrameBuffers[];
extern u8 gFrameBuffersHiRes[];

u8 resDecodeSubFile(s32 arg0, u8 *arg1) {
    u8 *s0;
    u8 *e;
    u8 sp67;
    u8 *a2;
    resDecodeSubFile_Struct sp34;
    s16 sp32;
    s32 i;

    a2 = arg1;
    if (fileRomSize(arg0, 0) < 0x2001U) {
        s0 = (u8 *)heapMalloc(0x2000);
        sp67 = 0;
    } else {
        if (mainIsHiRes() != 0) {
            s0 = gFrameBuffersHiRes + (D_80089350 << 20);
        } else {
            s0 = gFrameBuffers + D_80089350 * 0x25800;
        }
        sp67 = 1;
        sp32 = D_80089354;
        D_80089354 = 1;
    }
    e = (u8 *)fileLoadOrSubFile(arg0, (s32)s0);
    if (s0[0] == 0x50 && s0[1] == 0x49 && s0[2] == 0x43) {
        picOpen(s0, &sp34);
        picDecode(s0, arg1, &sp34);
        a2 = arg1 + sp34.unkC;
    } else {
        i = 0;
        if ((u32)(e - s0)) {
            do {
                *a2 = s0[i];
                i++;
                a2++;
            } while ((u32)(e - s0) > (u32)i);
        }
    }
    i = a2 - arg1;
    osWritebackDCache(arg1, i);
    osInvalICache(arg1, i);
    osInvalDCache(arg1, i);
    if (sp67 == 0) {
        heapFree(s0);
    } else {
        D_80089354 = sp32;
    }
    return sp67;
}
