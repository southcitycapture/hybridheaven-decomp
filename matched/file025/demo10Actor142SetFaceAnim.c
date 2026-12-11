#include "common.h"
extern s32 D_801E1770;
extern s32 D_801E1774;
extern void func_8012D894(void *, u16, s32);

extern u64 demoTimeGetMicros();
extern s32 D_801DBA30;
u8 demo10Actor142FaceAnimStep_bss_prefix[8];
u64 D_801E1798;
extern s32 D_801E17A0;

void demo10Actor142SetFaceAnim(s32 arg0) {
    D_801E1774 = arg0;
    if (D_801E1774 != 0) {
        D_801DBA30 = 0;
        D_801E1798 = demoTimeGetMicros();
        D_801E17A0 = 0;
        return;
    }
    func_8012D894((void *)D_801E1770, 0x140, 6);
}
