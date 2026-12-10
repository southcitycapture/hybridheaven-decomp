#include "context.h"
extern u8 D_801BCAE0[];
extern void vsColorSeqEnd(s32, s32);
extern void vsColorGet(u8 *arg0, u8 *arg1, u8 *arg2, u8 arg3);
extern void vsColorBlend(void *, void *, void *, u8, u8, f32);
struct vsColorSeqRun_Struct2 { u8 pad[0x6C]; u8 unk6C; };
typedef struct vsColorSeqRun_Data {
    u8 unk0, unk1, unk2, unk3, unk4;
    u8 pad[3];
    u8 *unk8;
} vsColorSeqRun_Data;
typedef struct vsColorSeqRun_Struct {
    u8 pad0[0xC];
    struct vsColorSeqRun_Struct2 *unkC;
    u8 pad1[0x20];
    vsColorSeqRun_Data *unk30;
    u8 unk34;
    u8 unk35;
} vsColorSeqRun_Struct;

void vsColorSeqRun(vsColorSeqRun_Struct *arg0, s32 arg1) {
    vsColorSeqRun_Data *s1;
    u8 *v1;
    f32 f;

    s1 = arg0->unk30;
    v1 = s1->unk8;
    if (arg0->unk35 == 0) goto c0;
    if (arg0->unk35 == 1) goto c1;
    if (arg0->unk35 == 2) goto c2;
c0:
    vsColorGet(D_801BCAE0 + 0x30, D_801BCAE0 + 0x31, D_801BCAE0 + 0x32, s1->unk0);
    vsColorGet(D_801BCAE0 + 0x33, D_801BCAE0 + 0x34, D_801BCAE0 + 0x35, s1->unk1);
    vsColorGet(D_801BCAE0 + 0x39, D_801BCAE0 + 0x3A, D_801BCAE0 + 0x3B, s1->unk2);
    arg0->unk34 = 0;
    arg0->unk35 = arg0->unk35 + 1;
c1:
    arg0->unk34 = arg0->unk34 + 1;
    if (s1->unk3 < arg0->unk34) {
        arg0->unk34 = 0;
        arg0->unk35 = arg0->unk35 + 1;
    }
    goto end;
c2:
    f = ((f64)(u32)arg0->unk34 + 1.0) / ((f64)(u32)s1->unk4 + 1.0);
    vsColorBlend(D_801BCAE0 + 0x30, D_801BCAE0 + 0x31, D_801BCAE0 + 0x32, s1->unk0, v1[0], f);
    vsColorBlend(D_801BCAE0 + 0x33, D_801BCAE0 + 0x34, D_801BCAE0 + 0x35, s1->unk1, v1[1], f);
    vsColorBlend(D_801BCAE0 + 0x39, D_801BCAE0 + 0x3A, D_801BCAE0 + 0x3B, s1->unk2, v1[2], f);
    arg0->unk34 = arg0->unk34 + 1;
    if (arg0->unk34 >= s1->unk4) {
        arg0->unk34 = 0;
        arg0->unk35 = 0;
        arg0->unk30 = (vsColorSeqRun_Data *)v1;
    }
end:
    if (arg0->unkC->unk6C != 0) {
        gobjSetMidProc(arg0, vsColorSeqEnd);
    }
}
