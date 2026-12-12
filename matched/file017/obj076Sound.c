#include "context.h"
typedef struct obj076Sound_Struct { u8 pad0[0x3C]; u16 unk3C; } obj076Sound_Struct;
typedef struct obj076Sound_Obj { u8 pad0[0x2C]; obj076Init_Inner *unk2C; } obj076Sound_Obj;
typedef struct obj076Sound_Glob { u8 pad0[0xE0]; obj076Sound_Obj *unkE0; } obj076Sound_Glob;
extern s32 obj074CreateChild2(f32, f32, f32);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndPlay(s32);
extern s32 motionModelSetPos(s32, f32, f32, f32);
extern s32 motionModelSetRotY(void *, s32);
extern s32 motionModelSetPartAlpha(void *, u8, u8);
extern s32 motionModelGetPartCount(s32);
extern s32 D_80151700(void *, u8, s32);
extern s32 motionModelIsValid(s32);
extern u8 gHumanoidFadeDl[];
extern f32 D_8025D510;
extern f64 D_8025D518;
extern f64 D_8025D520;
extern f64 D_8025D528;
extern f64 D_8025D530;
extern s32 D_8025DE00;
extern u8 obj076Effects[];

void obj076Sound(obj076Sound_Struct *arg0, s32 arg1) {
    s32 i;
    u8 j;
    u16 t;
    obj076Init_Inner *p;
    obj076Init_Inner *q;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        obj074CreateChild2(125.0f, 0.100000001f, -142.0f);
        p = ((obj076Sound_Glob *)gGameWork)->unkE0->unk2C;
        ((obj076Sound_Glob *)gGameWork)->unkE0->unk2C->unk12 = mathAtan2Tbl13(125.0 - p->unk4, (-142.0) - p->unkC);
        sndPlay(0x182);
    }
    if (t >= 0x1E && motionModelIsValid(D_8025DE00) != 0) {
        motionModelSetPos(D_8025DE00, 125.0f, 0.0f, -142.0f);
        q = ((obj076Sound_Glob *)gGameWork)->unkE0->unk2C;
        motionModelSetRotY(D_8025DE00, mathAtan2Tbl13(q->unk4 - 125.0, q->unkC - (-142.0)) & 0xFFFF);
        i = 0;
        if (motionModelGetPartCount(D_8025DE00) > 0) {
            do {
                j = i;
                D_80151700(D_8025DE00, j, gHumanoidFadeDl);
                motionModelSetPartAlpha(D_8025DE00, j, 0);
                i++;
            } while (i < motionModelGetPartCount(D_8025DE00));
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj076Effects);
    }
}
