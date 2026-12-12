#include "context.h"
extern u8 gGameWork[];
void obj074CreateChild2(f32 arg0, f32 arg1, f32 arg2);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndPlay(s32);
extern void gobjSetMidProc(s32, void (*)());
extern s32 motionModelSetPos(s32, f32, f32, f32);
extern s32 motionModelSetRotY(void *, s32);
extern s32 motionModelSetPartAlpha(void *, u8, u8);
extern s32 D_80151700(void *, u8, s32);
extern s32 motionModelGetPartCount(s32);
extern s32 motionModelSetPartDisplayList(void *, s32, s32);
extern s32 motionModelIsValid(s32);
extern u8 gHumanoidFadeDl[];
extern f32 D_8025CFC8;
extern f64 D_8025CFD0;
extern f64 D_8025CFD8;
extern s32 D_8025DDE0;
extern void obj074Effects();

typedef struct { u8 pad[0x2C]; obj074Init_Inner *unk2C; } obj074Sound_E0;
typedef struct { u8 pad[0xE0]; obj074Sound_E0 *unkE0; } obj074Sound_G;
typedef struct { u8 pad[0x3C]; u16 unk3C; } obj074Sound_Struct;

void obj074Sound(obj074Sound_Struct *arg0, s32 arg1) {
    u16 t;
    s32 i;
    obj074Init_Inner *p;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        obj074CreateChild2(-128.0f, 0.100000001f, 150.0f);
        p = ((obj074Sound_G *)gGameWork)->unkE0->unk2C;
        ((obj074Sound_G *)gGameWork)->unkE0->unk2C->unk12 = mathAtan2Tbl13(-128.0 - p->unk4, 150.0 - p->unkC);
        sndPlay(0x182);
    }
    if (t >= 0x1E && motionModelIsValid(D_8025DDE0) != 0) {
        motionModelSetPos(D_8025DDE0, -128.0f, 0.0f, 150.0f);
        p = ((obj074Sound_G *)gGameWork)->unkE0->unk2C;
        motionModelSetRotY(D_8025DDE0, mathAtan2Tbl13(p->unk4 - -128.0, p->unkC - 150.0) & 0xFFFF);
        i = 0;
        if (motionModelGetPartCount(D_8025DDE0) > 0) {
            do {
                D_80151700(D_8025DDE0, (u8)i, gHumanoidFadeDl);
                motionModelSetPartAlpha(D_8025DDE0, (u8)i, 0);
                i++;
            } while (i < motionModelGetPartCount(D_8025DDE0));
        }
        arg0->unk3C = 0;
        gobjSetMidProc((s32)arg0, obj074Effects);
    }
}
