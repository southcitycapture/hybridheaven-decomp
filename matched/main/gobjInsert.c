#include "context.h"


extern struct gobjInsert_Struct *gGobjCurrent;

void gobjInsert(void *a0, void *a1) {
    struct gobjInsert_Struct *arg1;
    struct gobjInsert_Struct *temp_v1;
    struct gobjInsert_Struct *temp_v0_2;
    struct gobjInsert_Struct *temp_v0_3;
    struct gobjInsert_Struct *temp_v0_4;
    u32 temp_v0;

    arg1 = a1;
    temp_v0 = arg1->unk14;
    if (((struct gobjInsert_Struct *) a0)->unk14 < temp_v0) {
        arg1->unk0 = a0;
        arg1->unk4 = ((struct gobjInsert_Struct *) a0)->unk4;
        arg1->unkC = ((struct gobjInsert_Struct *) a0)->unkC;
        ((struct gobjInsert_Struct *) a0)->unk4 = arg1;
        temp_v0_2 = arg1->unk4;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk0 = arg1;
        }
        if (arg1->unkC != NULL) {
            temp_v0_3 = ((struct gobjInsert_Struct *) a0)->unkC;
            if (((struct gobjInsert_Struct *) a0) == temp_v0_3->unk8) {
                temp_v0_3->unk8 = arg1;
            }
        }
    } else {
loop_6:
        temp_v1 = ((struct gobjInsert_Struct *) a0)->unk0;
        if (temp_v1 != NULL && temp_v1->unk14 >= temp_v0) {
            a0 = temp_v1;
            goto loop_6;
        }
        arg1->unk0 = temp_v1;
        arg1->unk4 = a0;
        arg1->unkC = ((struct gobjInsert_Struct *) a0)->unkC;
        ((struct gobjInsert_Struct *) a0)->unk0 = arg1;
        temp_v0_4 = arg1->unk0;
        if (temp_v0_4 != NULL) {
            temp_v0_4->unk4 = arg1;
        }
        if (((struct gobjInsert_Struct *) a0) == gGobjCurrent) {
            *(struct gobjInsert_Struct **) &D_8008D5D0 = arg1;
        }
    }
}
