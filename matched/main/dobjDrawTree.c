#include "common.h"
s32 dobjIsShown(void *);


struct dobjDrawTree_StructNode {
    struct dobjDrawTree_StructNode *unk0;
    u8 pad4[4];
    struct dobjDrawTree_StructNode *unk8;
    u8 padC[0x1C];
    u16 unk28;
};
extern void dobjDrawKind(void *);
extern s32 D_8008D548;
extern struct dobjDrawTree_StructNode *gTreeWalkStack[];

void dobjDrawTree(u16 arg0, struct dobjDrawTree_StructNode *arg1) {
    s32 temp_v0;
    s32 var_s2;
    struct dobjDrawTree_StructNode *temp_s1;

    var_s2 = 0;
    D_8008D548 = 0;
    while (arg1 != NULL) {
        temp_s1 = arg1->unk0;
        if ((arg1->unk28 & arg0) && (dobjIsShown(arg1) != 0)) {
            dobjDrawKind(arg1);
        }
        if (arg1->unk8 != NULL) {
            if (temp_s1 != NULL) {
                gTreeWalkStack[var_s2] = temp_s1;
                var_s2 += 1;
            }
            arg1 = arg1->unk8;
        } else {
            if (temp_s1 == NULL && (temp_v0 = var_s2 - 1, var_s2 != 0)) {
                arg1 = gTreeWalkStack[temp_v0];
                var_s2 = temp_v0;
            } else {
                arg1 = temp_s1;
            }
        }
    }
}
