#include "common.h"
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct D_801BBBF0;
extern void gobjSetMidProc(void *, void *);

extern s32 func_801269C0(void);
extern void func_801C4A5C(s32, s32);
extern void func_8001E978(s32, s32, s32, s32, s32, s32, s32, s32);
extern const u8 D_8038916C[];
extern s16 D_80089354;
extern s32 D_8014B4A0(u16, f32 *);
void savePointLoadWait(s32 arg0, s32 arg1);
extern void sndPlay(s32);
extern u8 D_80389EF2;
extern u16 D_801BBBF8;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

struct savePointLoadStart_Sp {
    f32 x;
    f32 y;
    f32 z;
    s16 a;
};
struct savePointLoadStart_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct savePointLoadStart_StructE0 {
    u8 pad[0x2C];
    struct savePointLoadStart_Struct2C *unk2C;
};
struct savePointLoadStart_Glob {
    u8 pad0[8];
    u16 unk8;
    u8 pad0A[0xD6];
    struct savePointLoadStart_StructE0 *unkE0;
    u8 pad0E4[0xE0C];
    u16 unkEF0;
};
#define G ((struct savePointLoadStart_Glob *)&D_801BBBF0)

void savePointLoadStart(s32 arg0, s32 arg1) {
    struct savePointLoadStart_Sp sp;
    f32 eyeX;
    f32 eyeY;
    f32 eyeZ;
    f32 lookX;
    f32 lookY;
    f32 lookZ;
    s32 v;

    G->unkEF0 |= 0xD0;
    if (D_8014B4A0(G->unk8, &sp.x) != 0) {
        func_801269C0();
        eyeX = (f32)((f64)func_8001EAD0(sp.a) * (7e+01) + (f64)sp.x);
        eyeY = (f32)((f64)sp.y + 25.0);
        eyeZ = (f32)((f64)func_8001EB64(sp.a) * (7e+01) + (f64)sp.z);
        lookX = sp.x;
        lookY = (f32)((f64)sp.y + 15.0);
        lookZ = sp.z;
        func_8011AAF4(D_8038916C, 0x1E0, arg0, 0, 1, 10.0f, eyeX, eyeY, eyeZ, 10.0f, lookX, lookY, lookZ, 0.0f, 35.0f, -1, -1);
        G->unkE0->unk2C->unk4 = sp.x;
        G->unkE0->unk2C->unk8 = sp.y;
        G->unkE0->unk2C->unkC = sp.z;
        G->unkE0->unk2C->unk12 = sp.a;
        func_801C4A5C(arg0, 0);
        G->unkEF0 = 0x80;
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0xF, 0, 2, 0);
        D_80389EF2 = 0;
        v = G->unk8;
        if (v == 0x8002) {
            sndPlay(0x103);
            v = D_801BBBF8;
        }
        if (v == 0x8014) {
            sndPlay(0x232);
        }
        gobjSetMidProc((void *)arg0, (void *)savePointLoadWait);
    }
}
