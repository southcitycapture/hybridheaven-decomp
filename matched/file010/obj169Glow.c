#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 func_80133A24();
void obj169FadeOut(void *arg0, void **arg1);


struct obj169Glow_Pos { u8 pad[4]; f32 x, y; f32 z; };
struct obj169Glow_Out { u8 pad[0x48]; u8 c0, c1, c2; u8 pad2; u8 d0, d1, d2; };
struct obj169Glow_Mid { u8 pad[0x30]; struct obj169Glow_Out *unk30; };
struct obj169Glow_Inner { u8 pad[0x10]; u32 unk10; };
struct obj169Glow_Obj { u8 pad[0x38]; struct obj169Glow_Inner *unk38; u16 unk3C; };
extern f32 func_8001EAD0(s16);
extern u8 D_802179D8[];
extern void sndPlayAtRange(f32, f32, f32, f32, u16);

void obj169Glow(struct obj169Glow_Obj *arg0, struct obj169Glow_Mid **arg1) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    s32 idx;
    u8 *p;
extern s32 func_80133A24();

    idx = arg0->unk38->unk10 & 0xFFFF;
    if (idx != 0) {
        p = &D_802179D8[idx * 4];
        sp2E = p[1];
        sp2D = p[2];
        sp2F = p[0];
        (*arg1)->unk30->c0 = (u32)((func_8001EAD0((s16)(arg0->unk3C * 40) & 0x1FFF) * 0.3 + 0.3) * (f64)(0xFF - sp2F) + (f64)(u32)sp2F);
        (*arg1)->unk30->c1 = (u32)((func_8001EAD0((s16)(arg0->unk3C * 40) & 0x1FFF) * 0.3 + 0.3) * (f64)(0xFF - sp2E) + (f64)(u32)sp2E);
        (*arg1)->unk30->c2 = (u32)((func_8001EAD0((s16)(arg0->unk3C * 40) & 0x1FFF) * 0.3 + 0.3) * (f64)(0xFF - sp2D) + (f64)(u32)sp2D);
    } else {
        (*arg1)->unk30->c0 = (u32)(func_8001EAD0((s16)(arg0->unk3C * 100) & 0x1FFF) * 127.0f + 128.0f);
        (*arg1)->unk30->c1 = (u32)(func_8001EAD0((s16)(arg0->unk3C * 120) & 0x1FFF) * 127.0f + 128.0f);
        (*arg1)->unk30->c2 = (u32)(func_8001EAD0((s16)(arg0->unk3C * 140) & 0x1FFF) * 127.0f + 128.0f);
    }
    (*arg1)->unk30->d0 = (*arg1)->unk30->c0;
    (*arg1)->unk30->d1 = (*arg1)->unk30->c1;
    (*arg1)->unk30->d2 = (*arg1)->unk30->c2;
    arg0->unk3C = arg0->unk3C + 1;
    if (func_80133A24(arg0->unk38->unk10 >> 16)) {
        struct obj169Glow_Pos *q = (void *)(*arg1)->unk30;
        sndPlayAtRange(q->x, q->y, q->z, 600.0f, 0x154);
        gobjSetMidProc(arg0, (void *)obj169FadeOut);
    }
}
