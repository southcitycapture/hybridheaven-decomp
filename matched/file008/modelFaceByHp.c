#include "context.h"

extern s32 battleIsActive(void);
extern void objSetSeg9FromKind(void *, u16, u16);
extern f64 D_8018E288;
extern f64 D_8018E290;
extern void *D_801BBCCC;
struct modelFaceByHp_Struct {
    s16 unk0;
    s16 unk2;
};
extern struct modelFaceByHp_Struct D_801BC03C;
extern struct modelFaceByHp_Struct D_801BC3D8;

void modelFaceByHp(void *arg0, u16 *arg1) {
    struct modelFaceByHp_Struct *ptr;
    s32 index;

    if (battleIsActive() != 1) {
        index = 2;
    } else {
        ptr = (arg0 == D_801BBCCC) ? &D_801BC03C : &D_801BC3D8;
        if ((f64)ptr->unk0 * (0.7) < (f64)ptr->unk2) {
            index = 2;
        } else if ((f64)ptr->unk0 * (0.3) < (f64)ptr->unk2) {
            index = 4;
        } else {
            index = 5;
        }
    }
    objSetSeg9FromKind(arg0, *arg1, arg1[index]);
}
