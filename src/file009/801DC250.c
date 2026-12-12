#include "common.h"


typedef struct footstepFrameKind_Struct {
    u32 key;
    u8 b[4];
} footstepFrameKind_Struct;
typedef struct footstepFrameKind_Arg {
    u32 key;
    u16 unk4;
    u8 pad[2];
    f32 unk8;
} footstepFrameKind_Arg;

extern u16 motionScaleFrames();
extern footstepFrameKind_Struct D_801E17C0[];

s32 footstepFrameKind(arg0)
    footstepFrameKind_Arg *arg0;
{
    footstepFrameKind_Struct *p = D_801E17C0;
    u32 k = arg0->key;
    u16 a = arg0->unk4;
    f32 f = arg0->unk8;

    if (p->key != 0) {
        do {
            if (k == p->key) {
                if (a == motionScaleFrames((u32)(p->b[0] * f) & 0xFFFF)) goto ret;
                if (a == motionScaleFrames((u32)(p->b[1] * f) & 0xFFFF)) goto ret;
                if (a == motionScaleFrames((u32)(p->b[2] * f) & 0xFFFF)) {
ret:
                    return p->b[3];
                }
                return 0;
            }
            p++;
        } while (p->key != 0);
    }
    return 0;
}

#define motionScaleFrames motionScaleFrames__motionFrameSound

typedef struct motionFrameSound_StructA { s32 id; u16 k; u8 pad6[2]; f32 scale; } motionFrameSound_StructA;
typedef struct motionFrameSound_StructB { s32 id; u16 a; u16 b; u16 c; u8 pad[2]; } motionFrameSound_StructB;
extern u16 motionScaleFrames();

u16 motionFrameSound(motionFrameSound_StructA *arg0, motionFrameSound_StructB *arg1) {
    s32 id = arg0->id;
    u16 k = arg0->k;
    f32 s = arg0->scale;

    while (arg1->id != 0) {
        if (id == arg1->id) {
            if (k == motionScaleFrames((u16)(u32)(arg1->a * s), arg1) ||
                k == motionScaleFrames((u16)(u32)(arg1->b * s), arg1)) {
                return arg1->c;
            }
            return 0;
        }
        arg1++;
    }
    return 0;
}
#undef motionScaleFrames



typedef struct motionFrameIndex_Struct0 {
    s32 unk0;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
} motionFrameIndex_Struct0;

typedef struct motionFrameIndex_Struct1 {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7;
} motionFrameIndex_Struct1;

#define arg0 ((motionFrameIndex_Struct0 *)a0)
#define E ((motionFrameIndex_Struct1 *)a1)

s32 motionFrameIndex(s32 a0, void *a1) {
    s32 key = arg0->unk0;
    u16 id = arg0->unk4;
    f32 scale = arg0->unk8;

    if (E->unk0 != 0) {
        do {
            if (key == E->unk0) {
                if (id == motionScaleFrames((u16)(u32)(E->unk4 * scale))) {
                    return 1;
                }
                if (id == motionScaleFrames((u16)(u32)(E->unk5 * scale))) {
                    return 2;
                }
                if (id == motionScaleFrames((u16)(u32)(E->unk6 * scale))) {
                    return 3;
                }
                return 0;
            }
            a1 = E + 1;
        } while (E->unk0 != 0);
    }
    return 0;
}

#undef arg0
#undef E

/* Readonly diagnostics, formerly D_801E3D20.s. */
const u8 D_801E3D20[0xC] =
    "type = %d\n\000";

extern f32 mathSinTbl13(s16);

typedef struct sndPlayPositionalScaled_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} sndPlayPositionalScaled_StructPos;
typedef struct sndPlayPositionalScaled_StructMid {
    u8 pad[0x2C];
    sndPlayPositionalScaled_StructPos *unk2C;
} sndPlayPositionalScaled_StructMid;
extern sndPlayPositionalScaled_StructMid *D_801BBCD8;
extern s32 mathAtan2Tbl13(f32, f32);
extern void sndRequest(u16, s32, s32);
extern f32 func_8002FC20(f32);

void sndPlayPositionalScaled(Vec3f pos, u16 arg3, f32 arg4) {
    u8 pan;
    s16 angle;
    f32 d;
    f32 m;
    f32 dx, dy, dz;
    u32 v;
    sndPlayPositionalScaled_StructPos *p;
    s32 other;

    if (arg3 != 0) {
        p = D_801BBCD8->unk2C;
        dx = pos.x - p->unk30;
        dy = pos.y - p->unk34;
        dz = pos.z - p->unk38;
        d = dx * dx + dy * dy + dz * dz;
        d = func_8002FC20(d);
        if (d < 21.0) {
            v = 0xC8;
        } else {
            v = (s32)(39800.0 / (d + 178.0)) & 0xFF;
        }
        if ((f64)arg4 < 0.0) {
            arg4 = 0.0f;
        }
        m = (f32)v * arg4;
        if (255.0 < (f64)m) {
            m = 255.0f;
        }
        p = D_801BBCD8->unk2C;
        angle = mathAtan2Tbl13(pos.z - p->unk38, pos.x - p->unk30);
        p = D_801BBCD8->unk2C;
        other = mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30);
        if ((s16)(angle - other) & 0x1000) {
            angle = ((s16)(angle - other) & 0x1FFF) - 0x2000;
        } else {
            angle = (s16)(angle - other) & 0x1FFF;
        }
        pan = (u32)((f64)mathSinTbl13(angle) * 63.0 + 64.0);
        sndRequest(arg3, pan, (s32)m & 0xFF);
    }
}



s32 footstepSoundClass(arg0, arg1, arg2)
u16 arg0;
s32 arg1;
u16 *arg2;
{
    switch (arg0 + (arg1 != 0 ? 0 : 0) + (arg2 != NULL ? 0 : 0)) {
    case 0x674:
    case 0x675:
        return 5;
    case 0x672:
    case 0x673:
        return 4;
    case 0x67C:
    case 0x67D:
        return 3;
    case 0x67A:
    case 0x67B:
    case 0x67E:
    case 0x67F:
        return 2;
    case 0x670:
    case 0x671:
    case 0x678:
    case 0x679:
        return 1;
    case 0x661:
    default:
        return 0;
    }
}

typedef struct footstepSoundOther_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x35B - 6];
    u8 unk35B;
} footstepSoundOther_Struct;
extern footstepSoundOther_Struct gGameWork;


typedef struct footstepSoundPlayer_Struct {
    u16 v;
} footstepSoundPlayer_Struct;

typedef struct footstepSoundPlayer_StructG {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x35B - 6];
    u8 unk35B;
} footstepSoundPlayer_StructG;

#define G801DCCB0 ((footstepSoundPlayer_StructG *)&gGameWork)

extern u8 D_801E15E0[];
extern u8 D_801E16A0[];
extern u8 D_801E177C[];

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
    r = D_801DCC50(tmp.v, a1, (u16 *)&gGameWork, scale);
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

#define footstepSoundPlayer footstepSoundPlayer__playerFieldMotionSound_5c91b75e
extern u16 D_801BBBF4;
extern u8 D_801BBF44[];
extern u16 D_801E15E8[][8];
extern f32 mathCosTbl13(s16);
extern s32 playerColLineTest(f32, f32, f32, f32, f32, f32);
void footstepSoundPlayer(s32 a0, s32 a1, s32 arg2);


typedef struct playerFieldMotionSound_StructA {
    s32 id;
    u16 k;
    u16 flags;
    f32 scale;
} playerFieldMotionSound_StructA;
typedef struct playerFieldMotionSound_StructPos {
    u8 pad0[0x12];
    s16 angle;
} playerFieldMotionSound_StructPos;
typedef struct playerFieldMotionSound_StructObj {
    u8 pad0[0x2C];
    playerFieldMotionSound_StructPos *pos;
} playerFieldMotionSound_StructObj;
typedef struct playerFieldMotionSound_StructG {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xE0 - 6];
    playerFieldMotionSound_StructObj *unkE0;
    u8 padE4[0x35B - 0xE4];
    u8 unk35B;
} playerFieldMotionSound_StructG;

extern playerFieldMotionSound_StructG gGameWork__playerFieldMotionSound;
extern playerFieldMotionSound_StructObj *D_801BBCD0__playerFieldMotionSound;
#define G2 gGameWork__playerFieldMotionSound
extern playerFieldMotionSound_StructG gGameWork__func_801DCDBC2;
#define E8TAB2 (D_801E15E8[D_801E16A0[gGameWork__func_801DCDBC2.unk4]][gGameWork__func_801DCDBC2.unk35B])
#define OBJ D_801BBCD0__playerFieldMotionSound
#define F(n) motionScaleFrames((u32)((n) * f) & 0xFFFF)
#define I(n) motionScaleFrames(n)
#define E0TAB (*(u16 *)(D_801E15E0 + (D_801E16A0[G2.unk4] * 16 + G2.unk35B * 2)))
#define E8TAB (D_801E15E8[D_801E16A0[G2.unk4]][G2.unk35B])
#define ANGLE (OBJ->pos->angle)
#define RAY10 c = mathSinTbl13(ANGLE); d = mathCosTbl13(ANGLE); playerColLineTest(pos.x, pos.y, pos.z, c * 10.0 + pos.x, pos.y, d * 10.0 + pos.z)
#define SETHIT()                                        \
    switch (D_801BBF44[6]) {                            \
    case 4:                                             \
    case 10:                                            \
        *arg1 = 0x6A7;                                  \
        break;                                          \
    case 3:                                             \
        *arg1 = 0x6A8;                                  \
        break;                                          \
    }

void playerFieldMotionSound(playerFieldMotionSound_StructA *anim, u16 *arg1, f32 *arg2, Vec3f pos) {
    f32 f = anim->scale;
    f32 d, c, b, a;

    switch (anim->id) {
    case 0x01680002:
        if (anim->k == F(13.0f)) {
            *arg1 = D_801E15E8[D_801E16A0[D_801BBBF4]][D_801BBF44[7]];
        }
        break;
    case 0x01680002 + 60:
        if (anim->k == F(10.0f) || anim->k == F(28.0f)) {
            *arg1 = E8TAB;
        }
        break;
    case 0x01680002 + 61:
        if (anim->k == F(9.0f) || anim->k == F(21.0f)) {
            *arg1 = E8TAB;
        }
        *arg2 = 1.1f;
        break;
    case 0x01680002 + 62:
        if (anim->k == F(9.0f) || anim->k == F(18.0f)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 74:
        if (anim->k == I(1)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 41:
        if (anim->k == I(5)) {
            *arg1 = 0x118;
        }
        break;
    case 0x01680002 + 75:
        if (anim->k == I(1)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 76:
        if (anim->k == I(12)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 79:
    case 0x01680002 + 80:
        if (anim->k == I(2)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 33:
        if (anim->k == I(0x16) || anim->k == I(0x22)) {
            a = mathSinTbl13(ANGLE);
            b = mathCosTbl13(ANGLE);
            c = mathSinTbl13(ANGLE);
            d = mathCosTbl13(ANGLE);
            if (playerColLineTest(a * 3.0 + pos.x, pos.y + 20.0, b * 3.0 + pos.z,
                              c * 3.0 + pos.x, pos.y - 10.0, d * 3.0 + pos.z) != 0) {
                *arg1 = E8TAB;
            }
        }
        break;
    case 0x01680002 + 36:
        if (anim->k == I(0x10) || anim->k == I(0x24) || anim->k == I(0x32)) {
            *arg1 = E8TAB;
            a = mathSinTbl13(G2.unkE0->pos->angle);
            b = mathCosTbl13(ANGLE);
            c = mathSinTbl13(ANGLE);
            d = mathCosTbl13(ANGLE);
            if (playerColLineTest(a * 5.0 + pos.x, pos.y + 20.0, b * 5.0 + pos.z,
                              c * 5.0 + pos.x, pos.y - 10.0, d * 5.0 + pos.z) != 0) {
                *arg1 = E8TAB2;
            }
        }
        break;
    case 0x01680002 + 47:
        if (anim->k == I(0x1B) || anim->k == I(0x2A) || anim->k == I(0x39)) {
            *arg1 = 0x68C;
        }
        break;
    case 0x01680002 + 19:
        if (anim->k == F(10.0f) || anim->k == F(30.0f)) {
            *arg1 = ((u16 (*)[8])D_801E15E0)[D_801E16A0[D_801BBBF4]][D_801BBF44[7]];
            if (*arg1 == 0x672 || *arg1 == 0x673 || *arg1 == 0x674 || *arg1 == 0x675) {
                *arg1 = 0x68D;
            } else {
                *arg1 = 0x68C;
            }
        }
        break;
    case 0x01680002 + 29:
        if (anim->k == I(1) || anim->k == I(9)) {
            RAY10;
            SETHIT();
        }
        break;
    case 0x01680002 + 28:
        if (anim->k == I(8)) {
            RAY10;
            SETHIT();
        }
        break;
    case 0x01680002 + 45:
        if (anim->k == I(4) || anim->k == I(0xF)) {
            RAY10;
            SETHIT();
        }
        break;
    case 0x01680002 + 30:
        if (anim->k & 2) {
            if (anim->k == I(2) || anim->k == I(0x12)) {
                RAY10;
                SETHIT();
            }
        } else if (anim->k == I(0x14) || anim->k == I(0x18)) {
            *arg1 = E8TAB;
        }
        break;
    case 0x01680002 + 26:
        if (anim->k == F(12.0f) || (anim->k == F(23.0f) && !(anim->flags & 2)) || (anim->k == F(1) && (anim->flags & 2))) {
            *arg1 = 0x677;
        }
        break;
    case 0x01680002 + 23:
    case 0x01680002 + 46:
        if (anim->k == F(22.0f)) {
            *arg1 = 0x677;
        }
        break;
    case 0x01680002 + 22:
    case 0x01680002 + 24:
    case 0x01680002 + 25:
    case 0x01680002 + 27:
        if (anim->k == F(20.0f) || anim->k == F(40.0f)) {
            *arg1 = 0x677;
        }
        break;
    default:
        footstepSoundPlayer((s32)anim, (s32)arg1, (s32)arg2);
        break;
    }
}
#undef G2
#undef OBJ
#undef F
#undef I
#undef E0TAB
#undef E8TAB
#undef E8TAB2
#undef ANGLE
#undef RAY10
#undef SETHIT
#undef footstepSoundPlayer

#define gGameWork gGameWork__footstepSoundOther
#define footstepFrameKind footstepFrameKind__footstepSoundOther
#define footstepSoundClass footstepSoundClass__footstepSoundOther
#define footstepSoundOther_Struct footstepSoundOther_Struct__footstepSoundOther

s32 footstepFrameKind();                                /* extern */
s32 footstepSoundClass(u16, u8, u16 *);                  /* extern */

typedef struct footstepSoundOther_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x35B - 6];
    u8 unk35B;
} footstepSoundOther_Struct;

extern footstepSoundOther_Struct gGameWork;

void footstepSoundOther(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_a1;
    u8 var_a1;
    u16 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    footstepSoundOther_Struct *var_v0;

    temp_v0 = footstepFrameKind();
    temp_a1 = temp_v0;
    if (temp_v0 == 1 || temp_v0 == 2 || temp_v0 == 3) {
        var_v0 = &gGameWork;
        temp_a0 = *(u16 *)(D_801E15E0 + ((D_801E16A0[var_v0->unk4] * 0x10) + (var_v0->unk35B * 2)));
        var_a1 = temp_a1;
        temp_v0_2 = footstepSoundClass(temp_a0, temp_a1, (u16 *)arg1);
        if (temp_a1 == 2) {
            *(f32 *)arg2 = 0.75f;
        }
        if (var_a1 == 3) {
            temp_a1--;
        }
        if (temp_v0_2 >= 4) {
            *(u16 *)arg1 = temp_a0;
        } else {
            *(u16 *)arg1 = *(u16 *)(D_801E177C + ((temp_a1 * 0xC) + (temp_v0_2 * 2)));
        }
        if (*(s32 *)arg0 == 0x01900220 || *(s32 *)arg0 == 0x019001E6) {
            *(f32 *)arg2 = 0.300000012f;
        }
        return;
    }
    *(u16 *)arg1 = 0;
}
#undef gGameWork
#undef footstepFrameKind
#undef footstepSoundClass
#undef footstepSoundOther_Struct

#define footstepSoundPlayer footstepSoundPlayer__footstepSoundBySide
#define footstepSoundOther footstepSoundOther__footstepSoundBySide

extern void footstepSoundPlayer(s32, s32, s32);
extern void footstepSoundOther(s32, s32, s32);
extern s32 D_801BBCCC;

void footstepSoundBySide(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == D_801BBCCC) {
        footstepSoundPlayer(arg1, arg2, arg3);
        return;
    }
    footstepSoundOther(arg1, arg2, arg3);
}
#undef footstepSoundPlayer
#undef footstepSoundOther

#define footstepFrameKind footstepFrameKind__footstepSoundVariant
#define footstepFrameKind_Arg footstepFrameKind_Arg__footstepSoundVariant
typedef struct footstepFrameKind_Arg {
    u32 key;
    u16 unk4;
    u8 pad[2];
    f32 unk8;
} footstepFrameKind_Arg;


/* footstepFrameKind returns a byte (p->b[3]); this file still defines it as s32, so the u8 prototype is private here */
extern u8 footstepFrameKind(footstepFrameKind_Arg *);
extern u16 D_801E179E[][4][2];

void footstepSoundVariant(s32 arg0, s32 *arg1, u16 *arg2, f32 *arg3, u8 arg4) {
    u8 kind;
    s32 row;

    kind = footstepFrameKind((footstepFrameKind_Arg *)arg1);
    row = 1;
    if (arg0 == D_801BBCCC) {
        row = 0;
    }
    if (kind) {
        if (kind == 2) {
            *arg3 = 0.75f;
        }
        if (kind == 3) {
            kind--;
        }
        arg4 = arg4 % 3;
        *arg2 = D_801E179E[row][arg4][kind];
        if ((*arg1 == 0x01900220) || (*arg1 == 0x019001E6)) {
            *arg3 = 0.300000012f;
        }
    } else {
        *arg2 = 0;
    }
}
#undef footstepFrameKind
#undef footstepFrameKind_Arg

#define motionFrameIndex motionFrameIndex__motionFrameSoundSet
#define sndPlayPositionalScaled sndPlayPositionalScaled__motionFrameSoundSet

typedef struct motionFrameSoundSet_StructTable {
    u16 values[2][2];
} motionFrameSoundSet_StructTable;

extern s32 motionFrameIndex(s32, void *);
extern void sndPlayPositionalScaled(Vec3f, u16, f32);
extern u8 D_801E1FD0[];
extern motionFrameSoundSet_StructTable D_801E2008;

u16 motionFrameSoundSet(s32 arg0, Vec3f arg1, f32 *arg4, u8 arg5) {
    motionFrameSoundSet_StructTable table = D_801E2008;
    u8 result;

    result = motionFrameIndex(arg0, D_801E1FD0);
    if (result == 0) {
        return 0;
    }
    arg5 &= 1;
    if (result == 3) {
        sndPlayPositionalScaled(arg1, table.values[arg5][0], *arg4);
    }
    *arg4 = (f64)*arg4 * 1.5;
    return table.values[arg5][result - 1];
}
#undef motionFrameIndex
#undef sndPlayPositionalScaled

#define gGameWork gGameWork__humanoidMotionSound
#define D_801E1F58 D_801E1F58__humanoidMotionSound
#define D_801E1F7C D_801E1F7C__humanoidMotionSound
#define motionFrameSound motionFrameSound__humanoidMotionSound
#define motionFrameSound_StructA motionFrameSound_StructA__humanoidMotionSound
#define motionFrameSound_StructB motionFrameSound_StructB__humanoidMotionSound
#define sndPlayPositionalScaled sndPlayPositionalScaled__humanoidMotionSound
#define playerFieldMotionSound playerFieldMotionSound__humanoidMotionSound
#define playerFieldMotionSound_StructA playerFieldMotionSound_StructA__humanoidMotionSound
#define footstepSoundBySide footstepSoundBySide__humanoidMotionSound
#define footstepSoundVariant footstepSoundVariant__humanoidMotionSound
#define motionFrameSoundSet motionFrameSoundSet__humanoidMotionSound
#define floorSoundFlagB floorSoundFlagB__humanoidMotionSound
typedef struct motionFrameSound_StructA { s32 id; u16 k; u8 pad6[2]; f32 scale; } motionFrameSound_StructA;
typedef struct motionFrameSound_StructB { s32 id; u16 a; u16 b; u16 c; u8 pad[2]; } motionFrameSound_StructB;
u16 motionFrameSound(motionFrameSound_StructA *arg0, motionFrameSound_StructB *arg1);
typedef struct playerFieldMotionSound_StructA {
    s32 id;
    u16 k;
    u16 flags;
    f32 scale;
} playerFieldMotionSound_StructA;
void playerFieldMotionSound(playerFieldMotionSound_StructA *anim, u16 *arg1, f32 *arg2, Vec3f pos);
u16 motionFrameSoundSet(s32 arg0, Vec3f arg1, f32 *arg4, u8 arg5);

extern u8 gGameWork[];
extern void sndPlayPositionalScaled(Vec3f, u16, f32);
void footstepSoundBySide(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void footstepSoundVariant(s32 arg0, s32 *arg1, u16 *arg2, f32 *arg3, u8 arg4);
u8 floorSoundFlagB(s32 arg0);


typedef struct humanoidMotionSound_StructPos {
    u8 pad0[4]; f32 x, y, z; u8 pad10[2]; s16 angle;
    u8 pad14[0x1C]; f32 px, py, pz;
} humanoidMotionSound_StructPos;
typedef struct humanoidMotionSound_StructObj {
    u8 pad0[0x2C]; humanoidMotionSound_StructPos *pos;
} humanoidMotionSound_StructObj;
typedef struct humanoidMotionSound_StructActor {
    u8 pad0[0x24]; humanoidMotionSound_StructObj *obj;
    u8 pad28[0x44]; s32 key; u16 frame;
} humanoidMotionSound_StructActor;
typedef struct humanoidMotionSound_StructArg {
    u8 pad0[0xE]; u16 id; u8 pad10[0xC];
    motionFrameSound_StructA anim;
    u8 pad28[0x4C]; u8 mode;
} humanoidMotionSound_StructArg;
typedef struct humanoidMotionSound_StructG {
    u8 pad0[4]; u16 unk4; u8 pad6[0x26]; u16 unk2C; u8 pad2E[0xBA];
    humanoidMotionSound_StructObj *unkE8;
} humanoidMotionSound_StructG;
extern humanoidMotionSound_StructObj *D_801BBCD0;
extern motionFrameSound_StructB D_801E1F7C[];
extern motionFrameSound_StructB D_801E1F58[];
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern s32 battleIsActive(void);
#define DCDBC() playerFieldMotionSound((playerFieldMotionSound_StructA *)anim, &sound, &volume, *(Vec3f *)&pos)

#define G ((humanoidMotionSound_StructG *)gGameWork)
#define FRAME(n) motionScaleFrames((u32)(anim->scale * (n)) & 0xFFFF)
#define NORMAL() footstepSoundBySide((s32)actor, (s32)anim, (s32)&sound, (s32)&volume)
#define SPECIAL(n) footstepSoundVariant((s32)actor, (s32 *)anim, &sound, &volume, (n))

void humanoidMotionSound(humanoidMotionSound_StructActor *actor, humanoidMotionSound_StructArg *arg)
{
    s32 hit;
    f32 scale;
    motionFrameSound_StructA *anim = &arg->anim;
    u16 sound = 0;
    f32 volume;
    Vec3f pos;
    f32 d, c, b, a;

    if (G->unk4 >= 220) return;
    pos.x = actor->obj->pos->x;
    pos.y = actor->obj->pos->y;
    pos.z = actor->obj->pos->z;
    if (actor->key == anim->id && actor->frame == anim->k) return;
    actor->key = anim->id;
    actor->frame = anim->k;
    if (anim->id != 0x19100CF && anim->id != 0x1910016 && anim->id != 0x1910008 &&
        (arg->mode == 3 || arg->mode == 4) && arg->id != 0x32 && arg->id != 0x33 &&
        arg->id != 0x34 && (arg->id & 0x7FFF) != 0xF8 && arg->id != 0x149 && G->unk2C != 10) {
        hit = colLineTestCamera(G->unkE8->pos->px, G->unkE8->pos->py,
                            G->unkE8->pos->pz, pos.x, pos.y + 1.0, pos.z);
        if (hit) return;
    }
    scale = anim->scale;
    volume = 1.0f;
    if (anim->id == 0x168000F) {
        if (anim->k == motionScaleFrames((u32)(12.0f * scale) & 0xFFFF) ||
            anim->k == motionScaleFrames((u32)(32.0f * scale) & 0xFFFF)) sound = 0x68E;
        sndPlayPositionalScaled(pos, sound, volume);
        return;
    }
    if (anim->id == 0x168000D) {
        if (anim->k == 0) sound = 0x1FD;
        sndPlayPositionalScaled(pos, sound, volume);
        return;
    }
    if (!playerColLineTest(pos.x, pos.y + 20.0, pos.z, pos.x, pos.y - 10.0, pos.z)) {
        a = mathSinTbl13(D_801BBCD0->pos->angle);
        b = mathCosTbl13(D_801BBCD0->pos->angle);
        c = mathSinTbl13(D_801BBCD0->pos->angle);
        d = mathCosTbl13(D_801BBCD0->pos->angle);
        if (!playerColLineTest(a * 5.0 + pos.x, pos.y + 20.0, b * 5.0 + pos.z,
                          c * 5.0 + pos.x, pos.y - 10.0, d * 5.0 + pos.z) &&
            anim->id != 0x168001F) return;
    }
    switch (arg->id) {
    case 0x29:
    case 0x2C:
    case 0x2D:
    case 0x11B:
    case 0x11C:
        if (battleIsActive() == 1) NORMAL();
        else if (battleIsActive() == 0) DCDBC();
        break;
    case 0x50:
        if (battleIsActive() == 1) SPECIAL(2);
        else {
            DCDBC();
            if (sound && sound != 0x672 && sound != 0x674 && sound != 0x673 &&
                sound != 0x675 && sound != 0x68C && sound != 0x68D) sound = 0x654;
        }
        break;
    case 0xF8:
        if (D_801BBBF4 < 20) {
            sound = motionFrameSound(anim, D_801E1F7C);
            volume *= 1.5;
        } else sound = motionFrameSoundSet((s32)anim, pos, &volume, 0);
        break;
    case 0x80F8:
        sound = motionFrameSoundSet((s32)anim, pos, &volume, 1);
        break;
    case 0x51:
        if (battleIsActive() == 1) SPECIAL(2);
        else {
            sound = motionFrameSound(anim, D_801E1F58);
            if (sound == 0) SPECIAL(2);
        }
        break;
    case 0x2E:
        if (anim->id == 0x19100CF && (anim->k == FRAME(15.0f) || anim->k == FRAME(20.0f) ||
                                      anim->k == FRAME(24.0f) || anim->k == FRAME(29.0f))) {
            sound = D_801E15E8[D_801E16A0[D_801BBBF4]][D_801BBF44[7]];
            volume = 1.1f;
        } else if (battleIsActive() == 1) NORMAL();
        break;
    case 0x2B:
    case 0x31:
    case 0x148:
        if (battleIsActive() == 1) NORMAL();
        break;
    case 0x58:
        if (anim->id == 0x1910016 && (anim->k == FRAME(6.0f) || anim->k == FRAME(10.0f) ||
                                      anim->k == FRAME(16.0f) || anim->k == FRAME(21.0f) ||
                                      anim->k == FRAME(36.0f))) sound = 0x662;
        else NORMAL();
        break;
    case 0x32:
        if (anim->id == 0x3200015 && (anim->k == FRAME(3.0f) || anim->k == FRAME(6.0f) ||
                                      anim->k == FRAME(11.0f) || anim->k == FRAME(15.0f))) sound = 0x684;
        else {
    case 0x30:
    case 0x57:
    case 0x59:
    case 0x4057:
            NORMAL();
        }
        break;
    case 0xF4:
        SPECIAL(0);
        break;
    case 0xF5:
    case 0xF6:
        SPECIAL(1);
        break;
    case 0x33:
    case 0x34:
        NORMAL();
        if (sound != 0) {
            if (floorSoundFlagB((s32)actor)) sound = 0x6BE;
            else sound = 0x6BC;
        }
        break;
    case 0x2A:
    case 0x2F:
    case 0x35:
    case 0x36:
    case 0xF7:
    case 0x141:
    case 0x142:
        break;
    default:
        SPECIAL(2);
        break;
    }
    if (sound) sndPlayPositionalScaled(pos, sound, volume);
}
#undef gGameWork
#undef D_801E1F58
#undef D_801E1F7C
#undef motionFrameSound
#undef motionFrameSound_StructA
#undef motionFrameSound_StructB
#undef sndPlayPositionalScaled
#undef playerFieldMotionSound
#undef playerFieldMotionSound_StructA
#undef footstepSoundBySide
#undef footstepSoundVariant
#undef motionFrameSoundSet
#undef floorSoundFlagB


typedef struct floorImpactSound_StructB {
    u8 pad0[0x2C];
    f32 *unk2C;
} floorImpactSound_StructB;
typedef struct floorImpactSound_StructA {
    u8 pad0[0x24];
    floorImpactSound_StructB *unk24;
} floorImpactSound_StructA;
typedef struct floorImpactSound_StructG {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xE0 - 6];
    floorImpactSound_StructB *unkE0;
    u8 padE4[0x35B - 0xE4];
    u8 unk35B;
} floorImpactSound_StructG;
#define G801DFAA4 ((floorImpactSound_StructG *)&gGameWork)

s32 floorImpactSound(floorImpactSound_StructA *arg0, u8 arg1) {
    f32 *p;
    u16 t;
    u16 id;
    Vec3f v;

    v.x = arg0->unk24->unk2C[1];
    v.y = arg0->unk24->unk2C[2];
    v.z = arg0->unk24->unk2C[3];
    if (arg1 == 2) {
        sndPlayPositionalScaled(v, 0x30F, 1.0f);
        return 0;
    }
    p = G801DFAA4->unkE0->unk2C;
    if (playerColLineTest(p[1], p[2], p[3], p[1], p[2] - 5.0, p[3]) != 0) {
        id = *(u16 *)&D_801E15E0[D_801E16A0[G801DFAA4->unk4] * 16 + G801DFAA4->unk35B * 2];
        t = id;
        if (id == 0x677 || id == 0x679 || id == 0x676 || id == 0x678 || id == 0x66E || id == 0x670 || id == 0x66F || id == 0x671 || id == 0x661) {
            if (arg1 == 0) id = 0x308; else id = 0x30C;
        } else if (t == 0x672 || t == 0x674 || t == 0x673 || t == 0x675) {
            if (arg1 == 0) id = 0x30A; else id = 0x30E;
        } else {
            if (arg1 == 0) id = 0x309; else id = 0x30D;
        }
        sndPlayPositionalScaled(v, id, 1.0f);
        return 1;
    }
    return 0;
}



void floorSoundFlags(s32 arg0, u8 *arg1, u8 *arg2) {
    f32 *p;
    u16 v;

    p = *(f32 **)(*(s32 *)(arg0 + 0x24) + 0x2C);
    *arg1 = 0;
    *arg2 = 0;
    if (playerColLineTest(p[1], p[2] + 2.0, p[3], p[1], p[2] - 5.0, p[3]) != 0) {
        v = *(u16 *)(D_801E15E0 + D_801E16A0[gGameWork.unk4] * 16 + gGameWork.unk35B * 2);
        if (v == 0x677 || v == 0x67B || v == 0x676 || v == 0x67A || v == 0x66E || v == 0x672 || v == 0x66F || v == 0x673 || v == 0x661 || v == 0x67F) {
            *arg1 = 1;
        }
        if (v == 0x67B || v == 0x67A || v == 0x67D || v == 0x67C || v == 0x67F || v == 0x67E) {
            *arg2 = 1;
        }
    }
}

#define floorSoundFlags floorSoundFlags__floorSoundFlagA

extern void floorSoundFlags(s32, u8 *, u8 *);

u8 floorSoundFlagA(s32 arg0) {
    u8 sp1F;
    u8 sp1E;

    floorSoundFlags(arg0, &sp1F, &sp1E);
    return sp1F;
}
#undef floorSoundFlags

#define floorSoundFlags floorSoundFlags__floorSoundFlagB

extern void floorSoundFlags(s32, u8 *, u8 *);

u8 floorSoundFlagB(s32 arg0) {
    u8 sp1F;
    u8 sp1E;

    floorSoundFlags(arg0, &sp1F, &sp1E);
    return sp1E;
}
#undef floorSoundFlags

#define sndPlayPositionalScaled sndPlayPositionalScaled__playerPlayVoice
#define floorImpactSound_StructB floorImpactSound_StructB__playerPlayVoice
#define floorSoundFlagA floorSoundFlagA__playerPlayVoice
void sndPlayPositionalScaled(Vec3f pos, u16 arg3, f32 arg4);
typedef struct floorImpactSound_StructB {
    u8 pad0[0x2C];
    f32 *unk2C;
} floorImpactSound_StructB;
u8 floorSoundFlagA(s32 arg0);


typedef struct playerPlayVoice_StructInfo {
    u8 pad[0xE];
    u16 id;
} playerPlayVoice_StructInfo;
typedef struct playerPlayVoice_StructArg {
    u8 pad[0x24];
    floorImpactSound_StructB *unk24;
    u8 pad28[0x34];
    playerPlayVoice_StructInfo *unk5C;
} playerPlayVoice_StructArg;
extern s32 sndIsPlaying(s32);
extern u16 D_801E2010[][2];
extern u16 D_801E202C[][2];
extern u16 D_801E2048[][2];

void playerPlayVoice(playerPlayVoice_StructArg *arg0, u8 arg1) {
    playerPlayVoice_StructInfo *info;
    s32 eventActive;
    f32 scale;
    Vec3f pos;
    u8 variant;

    info = arg0->unk5C;
    scale = 1.20000005f;
    variant = 0;
    pos.x = arg0->unk24->unk2C[1];
    pos.y = arg0->unk24->unk2C[2];
    pos.z = arg0->unk24->unk2C[3];
    if (arg1 != 6) {
        variant = floorSoundFlagA((s32)arg0);
    } else {
        scale = 1.5f;
        if (D_801BBBF4 == 0x29) {
            variant = 1;
        } else if (D_801BBBF4 == 0x38) {
            eventActive = sndIsPlaying(0x238);
            if (eventActive) {
                variant = 1;
            }
        }
    }
    switch (info->id) {
    case 0x29:
    case 0x2C:
    sndPlayPositionalScaled(pos, D_801E202C[arg1][variant], scale);
    return;
    case 0x50:
    sndPlayPositionalScaled(pos, D_801E2048[arg1][variant], scale);
    return;
    case 0x11B:
    case 0x11C:
    default:
    sndPlayPositionalScaled(pos, D_801E2010[arg1][variant], scale);
    }
}
#undef sndPlayPositionalScaled
#undef floorImpactSound_StructB
#undef floorSoundFlagA

