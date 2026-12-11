#include "common.h"
typedef struct footstepSoundOther_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x35B - 6];
    u8 unk35B;
} footstepSoundOther_Struct;
extern footstepSoundOther_Struct D_801BBBF0;


typedef struct footstepSoundPlayer_Struct {
    u16 v;
} footstepSoundPlayer_Struct;

typedef struct footstepSoundPlayer_StructG {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x35B - 6];
    u8 unk35B;
} footstepSoundPlayer_StructG;

#define G801DCCB0 ((footstepSoundPlayer_StructG *)&D_801BBBF0)

extern u8 D_801E15E0[];
extern u8 D_801E16A0[];
extern u8 D_801E177C[];
extern f32 D_801E3DCC;
extern s32 D_801DC250(s32);
extern s32 D_801DCC50(u16, s32, u16 *, f32 *);

void footstepSoundPlayer(s32 a0, s32 a1, s32 arg2) {
    footstepSoundPlayer_Struct tmp;
    s32 v;
    s32 r;
    f32 *scale;

    v = D_801DC250(a0);
    /* arg2 is really an f32 pointer; the file's shared prototype declares it s32 */
    scale = *(f32 **)&arg2;
    tmp.v = *(u16 *)(D_801E15E0 + (D_801E16A0[G801DCCB0->unk4] * 16 + G801DCCB0->unk35B * 2));
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v != 3) goto def;
    goto c3;
c1:
    *(u16 *)a1 = tmp.v;
    v = *(s32 *)a0;
    if (v == 0x1900220 || v == 0x19001E6) {
        *scale = 0.300000012f;
    }
    goto end;
c2:
    *scale = 0.75f;
c3:
    r = D_801DCC50(tmp.v, a1, (u16 *)&D_801BBBF0, scale);
    if (r >= 4) {
        *(u16 *)a1 = tmp.v;
    } else {
        *(u16 *)a1 = *(u16 *)(D_801E177C + r * 2);
    }
    goto end;
def:
    *(u16 *)a1 = 0;
end:;
}
