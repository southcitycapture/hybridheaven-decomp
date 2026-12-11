#include "common.h"
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 randInt(s32);
extern s32 func_80133A24(s32);
typedef struct obj078ChildACheckFlag13A_A0 { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; f32 unk98; f32 unk9C; f32 unkA0; } obj078ChildACheckFlag13A_A0;
typedef struct obj078ChildACheckFlag13A_In { u8 pad0[8]; f32 unk8; } obj078ChildACheckFlag13A_In;
typedef struct obj078ChildACheckFlag13A_Nd { u8 pad0[0x30]; obj078ChildACheckFlag13A_In *unk30; } obj078ChildACheckFlag13A_Nd;
typedef struct obj078ChildACheckFlag13A_A1 { u8 pad0[4]; obj078ChildACheckFlag13A_Nd *unk4; obj078ChildACheckFlag13A_Nd *unk8; } obj078ChildACheckFlag13A_A1;
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


void obj078ChildACheckFlag13A(obj078ChildACheckFlag13A_A0 *arg0, obj078ChildACheckFlag13A_A1 *arg1)
{
    f32 sp3C;
    s32 sp38;

    sp38 = arg0->unk90++;
    if (func_80133A24(0x13A) == 0) {
        arg0->unk9C = (f32) ((((f64) func_8001EAD0(sp38 * 0x1E)) * 2.5) - 2.5);
    }
    arg1->unk4->unk30->unk8 = arg0->unk9C;
    arg1->unk8->unk30->unk8 = arg0->unk9C;
    sp3C = randInt(0x2000);
    fxPoolSpawn((func_8001EAD0((s32) sp3C) * 7.0) + arg0->unk98, arg0->unk9C + 35.0f, (func_8001EB64((s32) sp3C) * 7.0) + arg0->unkA0, 0, 0.8f, 0.0, 5);
}
