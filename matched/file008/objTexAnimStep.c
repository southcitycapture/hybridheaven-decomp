#include "context.h"

typedef struct objTexAnimStep_Node {
    u8 pad[0x10];
    struct objTexAnimStep_Node *unk10;
} objTexAnimStep_Node;

typedef struct objTexAnimStep_Struct {
    u8 pad0[0x24];
    objTexAnimStep_Node *unk24;
    u8 pad1[0x4];
    s32 unk2C;
} objTexAnimStep_Struct;

extern void dobjTexAnimStep(void *, s32);

void objTexAnimStep(arg0)
    void *arg0;
{
    s32 var_s1;
    objTexAnimStep_Node *var_s0;
    objTexAnimStep_Struct *obj;

    obj = arg0;
    var_s1 = 0;
    if (obj->unk2C & 2) {
        var_s0 = obj->unk24;
        if (var_s0 != NULL) {
            do {
                dobjTexAnimStep(obj, var_s1 & 0xFF);
                var_s0 = var_s0->unk10;
                var_s1 = (var_s1 + 1) & 0xFF;
            } while (var_s0 != NULL);
        }
    }
}
