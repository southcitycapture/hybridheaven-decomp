#include "context.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} demoCamShakeStart_Struct;

void demoCamShakeStart(s32 arg0, s32 arg1) {
    if (D_8038D8F0 < 8) {
        if (D_8038D8F0 != 0) {
            ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].c = ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].a;
            ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].d = ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].b;
        }
        D_8038D8F0++;
        ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].a = arg0;
        ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].b = 0;
    }
    D_8038DB48 = arg1;
}
