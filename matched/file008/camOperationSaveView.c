#include "context.h"

extern f32 func_8002FC20(f32);
extern void camGetViewAngles(void *, void *);
extern void camGetRoll(void *);

typedef struct camOperationSaveView_StructB {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camOperationSaveView_StructB;
typedef struct camOperationSaveView_StructA {
    u8 pad0[0x2C];
    camOperationSaveView_StructB *unk2C;
} camOperationSaveView_StructA;

extern u8 D_801BBB98[];
extern f32 D_801BBB9C;
extern f32 D_801BBBA0;
extern f32 D_801BBBA4;
extern f32 D_801BBBA8;
extern f32 D_801BBBAC;
extern f32 D_801BBBB0;

void camOperationSaveView(void) {
    f32 a;
    f32 b;
    f32 c;

    camGetViewAngles(D_801BBB90, D_801BBB92);
    camGetRoll(D_801BBB94);
    D_801BBBA8 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk3C;
    D_801BBBAC = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk40;
    D_801BBBB0 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk44;
    D_801BBB9C = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk30;
    D_801BBBA0 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk34;
    D_801BBBA4 = ((camOperationSaveView_StructA *)D_801BBCD8)->unk2C->unk38;
    camGetViewAngles(D_801BBB94 + 2, D_801BBB98);
    a = D_801BBBA8 - D_801BBB9C;
    b = D_801BBBAC - D_801BBBA0;
    c = D_801BBBB0 - D_801BBBA4;
    D_801BBBB4 = func_8002FC20(a * a + b * b + c * c);
}
