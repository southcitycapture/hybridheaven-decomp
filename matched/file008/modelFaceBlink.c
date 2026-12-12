#include "context.h"

void modelFaceBlink(struct modelFaceIdle_Struct *arg0, u16 *arg1) {
    struct modelFaceIdle_Struct2 *temp_v1;
    

    temp_v1 = arg0->unk5C;
    if (temp_v1->unk9E != 0) {
        if (--temp_v1->unk9E == 0) {
            objSetSeg9FromKind(arg0, arg1[0], arg1[2]);
        }
    } else if ((arg1[1] & 0x100) && (D_801BBC20 & 1)) {
        if (randInt(0x2BC) < 0x14) {
            objSetSeg9FromKind(arg0, arg1[0], arg1[3]);
            temp_v1->unk9E = randInt(0xA) + 5;
        }
    }
}
