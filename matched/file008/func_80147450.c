#include "common.h"
void func_80147370(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4);


struct func_80147450_StructSub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[8];
    s32 unk30;
};
struct func_80147450_StructObj {
    u8 pad0[0x10];
    struct func_80147450_StructObj *next;
    u8 pad1[0x18];
    struct func_80147450_StructSub *sub;
};
struct func_80147450_StructFlags {
    u8 pad[4];
    s32 *values;
};
struct func_80147450_StructTop {
    u8 pad0[0x24];
    struct func_80147450_StructObj *first;
    u8 pad1[0x34];
    struct func_80147450_StructFlags *flags;
};
extern s32 func_8000C3B0(void *);
extern s32 D_801BEC98[];

void func_80147450(struct func_80147450_StructTop *arg0)
{
    struct func_80147450_StructObj *obj;
    struct func_80147450_StructFlags *flags;
    s32 *values;
    u8 index;

    obj = arg0->first;
    index = 0;
    flags = arg0->flags;
    values = flags->values;
    if (obj != NULL) {
        do {
            if (values[index] >= 0) {
                obj->sub->unk24 = D_801BEC98[index];
                if (1 == index) {
                    obj->sub->unk30 = func_8000C3B0(obj) | 0x40000000;
                } else {
                    obj->sub->unk30 = func_8000C3B0(obj);
                }
            }
            obj = obj->next;
            index++;
        } while (obj != NULL);
    }
    func_80147370(arg0, 0xFF, 0xFF, 0xFF, 0xFF);
}
