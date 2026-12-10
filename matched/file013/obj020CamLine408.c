#include "context.h"

extern u8 D_802499D0[];
void obj020WaitEnd(s32 arg0, s32 arg1);

extern void func_801FBB20(void);
void obj020CamLine408(s32 arg0, s32 arg1) {
    func_8011AAF4(D_802499D0, 0x198, arg0, 2, 1, 0.0f, (6.7e+02f), 21.0f, 248.0f, 0.0f, (677.0f), 18.0f, 318.0f, 0.0f, 35.0f, -1, -1);
    D_801BBD84 = 2;
    {
        extern void func_80133980();
        func_80133980(4);
    }
    func_801FBB20();
    gobjSetMidProc((void *)arg0, (void *)&obj020WaitEnd);
}
