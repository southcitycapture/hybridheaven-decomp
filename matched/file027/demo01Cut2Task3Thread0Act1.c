#include "context.h"

s32 demo01Cut2Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 8; i++) {
        dobjCreate(D_8038D8CC, D_8038D88C);
    }
    gobjCollectDobjs(D_8038D8CC);
    objSetDobjKindModel(D_8038D8CC, 0, 0x2D2, 0);
    objSetDobjKindModel(D_8038D8CC, 1, 0x2D4, 0);
    objSetDobjKindModel(D_8038D8CC, 2, 0x2D4, 1);
    objSetDobjKindModel(D_8038D8CC, 3, 0x2D4, 2);
    objSetDobjKindModel(D_8038D8CC, 4, 0x2D4, 3);
    objSetDobjKindModel(D_8038D8CC, 5, 0x2D4, 5);
    objSetDobjKindModel(D_8038D8CC, 6, 0x2D4, 6);
    objSetDobjKindModel(D_8038D8CC, 7, 0x84, 0);
    O(0)->unk4 = 5120.0f;
    O(0)->unk8 = 0.0f;
    O(0)->unkC = 0.0f;
    O(0)->unk12 = 0;
    O(1)->unk4 = 5120.0f;
    O(1)->unk8 = 0.0f;
    O(1)->unkC = 0.0f;
    O(1)->unk12 = 0;
    O(2)->unk4 = 5120.0f;
    O(2)->unk8 = 0.0f;
    O(2)->unkC = 0.0f;
    O(2)->unk12 = 0;
    O(3)->unk4 = 5120.0f;
    O(3)->unk8 = 0.0f;
    O(3)->unkC = 0.0f;
    O(3)->unk12 = 0;
    O(4)->unk4 = 5120.0f;
    O(4)->unk8 = 0.0f;
    O(4)->unkC = 0.0f;
    O(4)->unk12 = 0;
    O(5)->unk4 = 5120.0f;
    O(5)->unk8 = 0.0f;
    O(5)->unkC = 0.0f;
    O(5)->unk12 = 0;
    O(6)->unk4 = 5120.0f;
    O(6)->unk8 = 0.0f;
    O(6)->unkC = 0.0f;
    O(6)->unk12 = 0;
    O(7)->unk4 = 5120.0f;
    O(7)->unk8 = 0.0f;
    O(7)->unkC = 0.0f;
    O(7)->unk12 = 0;
    return 2;
}
