#include "context.h"

typedef struct func_801BF9B0_Struct {
    u8 pad[8];
    struct func_801BF9B0_Struct *unk8;
} func_801BF9B0_Struct;

extern void *gobjCreateChild(void *, s32 *);
extern u8 D_80044090[];
extern u8 D_801DAB94[];
extern u8 D_801DAB00[];
extern u8 D_801DABD4[];
extern u8 D_8038D81C[];
extern u8 func_8038D830[];

void func_801BF9B0(s32 arg0) {
    func_801BF9B0_Struct *p = (func_801BF9B0_Struct *)arg0;

    gobjCreateChild((void *)p, D_80044090);
    gobjCreateChild((void *)p->unk8, D_801DAB94);
    gobjCreateChild((void *)p->unk8->unk8, D_8038D81C);
    gobjCreateChild((void *)p->unk8->unk8->unk8, func_8038D830 + 0x48);
    gobjCreateChild((void *)p->unk8->unk8->unk8->unk8, D_801DABD4);
    gobjCreateChild((void *)p->unk8->unk8->unk8->unk8->unk8, D_801DAB00);
}
