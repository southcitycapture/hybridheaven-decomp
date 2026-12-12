#include "common.h"
void gobjSetDobjsRGBA(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4);


struct gobjRestoreDobjDls_StructSub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[8];
    s32 unk30;
};
struct gobjRestoreDobjDls_StructObj {
    u8 pad0[0x10];
    struct gobjRestoreDobjDls_StructObj *next;
    u8 pad1[0x18];
    struct gobjRestoreDobjDls_StructSub *sub;
};
struct gobjRestoreDobjDls_StructFlags {
    u8 pad[4];
    s32 *values;
};
struct gobjRestoreDobjDls_StructTop {
    u8 pad0[0x24];
    struct gobjRestoreDobjDls_StructObj *first;
    u8 pad1[0x34];
    struct gobjRestoreDobjDls_StructFlags *flags;
};
extern s32 dobjFlagsToDisplayList(void *);
extern s32 gDobjSavedFlags[];

void gobjRestoreDobjDls(struct gobjRestoreDobjDls_StructTop *arg0)
{
    struct gobjRestoreDobjDls_StructObj *obj;
    struct gobjRestoreDobjDls_StructFlags *flags;
    s32 *values;
    u8 index;

    obj = arg0->first;
    index = 0;
    flags = arg0->flags;
    values = flags->values;
    if (obj != NULL) {
        do {
            if (values[index] >= 0) {
                obj->sub->unk24 = gDobjSavedFlags[index];
                if (1 == index) {
                    obj->sub->unk30 = dobjFlagsToDisplayList(obj) | 0x40000000;
                } else {
                    obj->sub->unk30 = dobjFlagsToDisplayList(obj);
                }
            }
            obj = obj->next;
            index++;
        } while (obj != NULL);
    }
    gobjSetDobjsRGBA(arg0, 0xFF, 0xFF, 0xFF, 0xFF);
}
