#include "common.h"
struct obj091CheckFlag122_Target {
    u8 pad[0x4C];
    u8 unk4C;
};
struct obj091CheckFlag122_Node {
    u8 pad[0x30];
    struct obj091CheckFlag122_Target *unk30;
};
struct obj091CheckFlag122_Args {
    u8 pad[4];
    struct obj091CheckFlag122_Node *unk4;
    struct obj091CheckFlag122_Node *unk8;
    struct obj091CheckFlag122_Node *unkC;
};
#include "common.h"
extern s32 func_80133A24(s32);

typedef struct obj091ChangeRoom_Struct {
    u8 pad[0x30];
    struct obj091ChangeRoom_Struct *unk30;
    u8 pad34[8];
    u16 unk3C;
    u8 pad3E[0x4B - 0x3E];
    u8 unk4B;
    u8 pad4C[0x92 - 0x4C];
    u8 unk92;
} obj091ChangeRoom_Struct;
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
struct obj091CheckFlag122_Args;
void obj091CheckFlag122(s32 arg0, struct obj091CheckFlag122_Args *arg1);
extern u8 D_8025CA84[];
extern f32 D_8025CAC4;
extern u8 D_801BBBF0[];

void obj091ChangeRoom(obj091ChangeRoom_Struct *arg0, s32 *arg1) {
    obj091ChangeRoom_Struct *v;
    s32 sp50;
    s32 i;

    sp50 = arg0->unk3C;
    arg0->unk3C = arg0->unk3C + 1;
    obj091CheckFlag122((s32)arg0, (struct obj091CheckFlag122_Args *)arg1);
    if (sp50 == 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        func_8011AAF4(D_8025CA84, 0x1B5, arg0, 0, 1, 0.0f, -302.0f, -196.0f, 35.0f, 0.0f, (-351.0f), -183.0f, 2.0f, 0.0f, 35.0f, -1, -1);
    }
    if (sp50 >= 0x2D) {
        if (sp50 == 0x2D) {
            sndPlay(0x14F);
        }
        i = 3 - arg0->unk92;
        v = ((obj091ChangeRoom_Struct **)arg1)[i]->unk30;
        if (v->unk4B >= 5) {
            v->unk4B -= 4;
        }
        if (sp50 == 0x96) {
            if (func_80133A24(0x128) != 0) {
                *(s16 *)(D_801BBBF0 + 6) = 2;
            } else if (func_80133A24(0x129) != 0) {
                *(s16 *)(D_801BBBF0 + 6) = 1;
            } else {
                *(s16 *)(D_801BBBF0 + 6) = 0;
            }
            sndPlay(0x65C);
            D_801BBBF0[0x3A6] = 0;
            *(u16 *)(D_801BBBF0 + 4) = 0x2F;
            func_8012FE50(0x1E, *(u16 *)(D_801BBBF0 + 4), 1, 1, 1);
        }
    }
}
