#include "common.h"
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
extern void (*gObj022KindSetupProcs[])(void *, s32);


struct obj022VoiceIfVisible_E { u16 a; u16 b; u8 pad[6]; };
struct obj022VoiceIfVisible_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct obj022VoiceIfVisible_M { u8 pad0[0x2C]; struct obj022VoiceIfVisible_N *unk2C; };
struct obj022VoiceIfVisible_A { u8 pad0[0x24]; struct obj022VoiceIfVisible_M *unk24; u8 pad1[0x34]; struct obj022VoiceIfVisible_S *unk5C; };
struct obj022VoiceIfVisible_S { u8 pad[0x1A]; u16 unk1A; };
struct obj022Kind0CamRise_A;
extern struct obj022Kind0CamRise_A *D_801BBCD8;
extern struct obj022VoiceIfVisible_E gKindVoiceTable[];
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 sndPlayPositional(f32, f32, f32, u16, f32, f32);

void obj022VoiceIfVisible(struct obj022VoiceIfVisible_A *arg0) {
    s32 r;
    u16 key;
    u16 id;
    u16 i;
    struct obj022VoiceIfVisible_N *n;
    struct obj022VoiceIfVisible_N *p;
    struct obj022VoiceIfVisible_S *s;

    s = arg0->unk5C;
    key = s->unk1A;
    n = ((struct obj022VoiceIfVisible_M *)D_801BBCD8)->unk2C;
    p = arg0->unk24->unk2C;
    i = 0;
    r = colLineTest(n->unk30, n->unk34, n->unk38, p->unk4, p->unk8 + 2.0f, p->unkC);
    if (r == 0) {
        for (; gKindVoiceTable[i].a != 0; i++) {
            if (key == gKindVoiceTable[i].a) break;
        }
        id = gKindVoiceTable[i].b;
        if (id != 0) {
            p = arg0->unk24->unk2C;
            sndPlayPositional(p->unk4, p->unk8, p->unkC, id, 1.0f, 1.0f);
        }
    }
}
