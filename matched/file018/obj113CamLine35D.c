#include "context.h"

struct obj113CamLine35D_Leaf {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
};
struct obj113CamLine35D_Mid {
    u8 pad0[0x2C];
    struct obj113CamLine35D_Leaf *unk2C;
};
struct obj113CamLine35D_Obj {
    u8 pad0[0x24];
    struct obj113CamLine35D_Mid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x5C - 0x30];
    struct obj113WaitFlag140_Sub *unk5C;
};
struct obj113CamLine35D_Inner {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0x78 - 0xE];
    s16 unk78;
};
struct obj113CamLine35D_Ent {
    u8 pad0[0x2C];
    u8 *unk2C;
};
extern f32 func_8002FC20(f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s16, s16);
extern u16 D_801BBC20;
extern u8 D_801BC3D8[];
extern const u8 D_8025BECC[];
extern struct obj113WaitFlag140_Cfg D_80258DE0;
extern struct obj113WaitFlag140_Cfg D_80258DEC;
extern void obj113BlendMotion14();
extern void obj113Dissolve();

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 objMotionStep();
extern u16 motionPlay(u32 **, void *);
extern void gobjSetMidProc(void *, s32);
void obj113CamLine35D(struct obj113CamLine35D_Obj *arg0, s32 arg1)
{
    struct obj113CamLine35D_Inner *s0;
    f32 sp68[3];
    f32 sp64;
    s32 i;
    extern f32 func_8002FC20(f32);
#define v ((struct obj113CamLine35D_Leaf *)i)

    s0 = arg0->unk5C;
    i = (s32)arg0->unk24->unk2C;
    sp64 = func_8002FC20(v->unk4 * v->unk4 + v->unkC * v->unkC);
    humanoidGetNodePos(sp68, arg1, s0, 6);
    camera_changeEX(D_8025BECC, 0x35D, arg0, 0, 1, 4.0f,
                  ((struct obj113CamLine35D_Leaf *)(i = (s32)arg0->unk24->unk2C))->unk4 / sp64 * -100.0f + v->unk4, 230.0f,
                  v->unkC / sp64 * -100.0f + v->unkC, 4294967296.0f,
                  sp68[0], sp68[1], sp68[2], 0.0f, 35.0f, -1, -1);
    D_8025C704 = 0;
    D_8025C6FA = 1;
    if (D_801BBC20 & 2) {
        for (i = 1; i < s0->unkC; i++) {
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xFF;
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0xFF;
        }
    } else {
        for (i = 1; i < s0->unkC; i++) {
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xB4;
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0x64;
        }
    }
    if (D_8025C6E4 < (u8)D_8025C6FC) {
        if (objMotionStep(arg1, s0, D_80258DEC, 10) != 0) goto end;
        if (motionPlay(arg1, s0) == 0) goto end;
        s0->unk78 = 1;
        arg0->unk2C &= ~0x80;
        *(s16 *)(D_801BC3D8 + 0x3B2) = 0;
        for (i = 1; i < s0->unkC; i++) {
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xFF;
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0xFF;
        }
        gobjSetMidProc(arg0, obj113Dissolve);
        goto end;
    }
    if (objMotionStep(arg1, s0, D_80258DE0, 10) != 0) goto end;
    if (motionPlay(arg1, s0) == 0) goto end;
    s0->unk78 = 1;
    arg0->unk2C &= ~0x80;
    for (i = 1; i < s0->unkC; i++) {
        ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xFF;
        ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0xFF;
    }
    gobjSetMidProc(arg0, obj113BlendMotion14);
end:
    return;
}
