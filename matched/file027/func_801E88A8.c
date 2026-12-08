#include "context.h"

extern func_801E8814_Struct D_801F4158;

extern s32 func_801C1974(void);
s32 func_801E88A8(s32 arg0, s32 arg1) {
    func_801E8814_Struct sp1C;

    func_801C1974();
    sp1C = D_801F4158;
    func_801C18CC(3, &sp1C);
    return 6;
}
