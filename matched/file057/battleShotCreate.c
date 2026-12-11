#include "common.h"
extern u8 D_8008DA88[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void *func_8013A334(void *, void *, void *, u16);
typedef struct battleShotMissPos_Obj { u8 pad[0x4C]; u8 unk4C; u8 pad2[0x5C-0x4D]; s32 unk5C; } battleShotMissPos_Obj;
Vec3f battleShotMissPos(battleShotMissPos_Obj *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5);

typedef struct battleShotCreate_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad1[0x5C - 0x41];
    s32 unk5C;
    u8 pad2[0x6C - 0x60];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad3[0x7C - 0x78];
    u8 unk7C;
    u8 pad4[3];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    void *unk8C;
    void *unk90;
} battleShotCreate_Struct;
typedef struct battleShotCreate_G {
    u8 pad0[0xDC];
    battleShotCreate_Struct *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleShotCreate_Struct *unkEC;
} battleShotCreate_G;
extern battleShotCreate_G D_801BBBF0;
extern u8 D_80385554[];
extern battleShotCreate_Struct *D_8038CC10;
extern void *gobjCreateChild(void *, void *);
extern s32 gobjCollectDobjs(void *);

void *battleShotCreate(void *arg0, s32 arg1, Vec3f v, u8 arg5) {
    battleShotCreate_Struct *s2;
    u8 *s1;
    s32 sp4C;
    struct { Vec3f v; s32 w[2]; } sp38;

    if (arg0 != D_801BBBF0.unkDC) {
        s2 = D_801BBBF0.unkDC;
    } else {
        s2 = D_801BBBF0.unkEC;
    }
    sp4C = s2->unk5C;
    if (arg0 == D_801BBBF0.unkDC) {
        s1 = D_801BC03C;
    } else {
        s1 = D_801BC3D8;
    }
    D_8038CC10 = gobjCreateChild(arg0, D_80385554);
    if (D_8038CC10 != NULL) {
        D_8038CC10->unk40 = arg5;
        D_8038CC10->unk6C = v.x;
        D_8038CC10->unk70 = v.y;
        D_8038CC10->unk74 = v.z;
        gobjCollectDobjs(s2);
        if (s1[0x2DA] != 0) {
            func_8013A334(&sp38.v,(s32)D_8008DA88, sp4C, 0x1A);
        } else {
            sp38.v = battleShotMissPos((void *)s2, (s32)D_8008DA88, v.x, v.y, v.z);
        }
        gobjCollectDobjs(arg0);
        D_8038CC10->unk80 = sp38.v.x;
        D_8038CC10->unk84 = sp38.v.y;
        D_8038CC10->unk88 = sp38.v.z;
        D_8038CC10->unk8C = arg0;
        D_8038CC10->unk90 = s2;
        D_8038CC10->unk3C = 0;
        D_8038CC10->unk7C = s1[0x2DA];
        s1[0x2FA] = 0;
    }
    return D_8038CC10;
}
