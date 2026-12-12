#include "common.h"
u8 demo10Actor142FaceAnimStep_bss_prefix[8];
extern void objSetSeg10FromKind(void *, u16, s32);

struct demo10Actor142FaceAnimStep_Struct { f32 unk0; s32 unk4; };
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
extern struct demo10Actor142FaceAnimStep_Struct D_801DBA38[];
u64 D_801E1798;
extern u32 D_801E17A0;

void demo10Actor142FaceAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - D_801E1798;
    if ((f64)D_801DBA38[D_801E17A0].unk0 <= func_80034C24(d) / (1e+06)) {
        switch (D_801DBA38[D_801E17A0].unk4) {
        case 0:
            objSetSeg10FromKind(arg0, 0x140, 6);
            break;
        case 1:
            objSetSeg10FromKind(arg0, 0x140, 4);
            break;
        case 2:
            objSetSeg10FromKind(arg0, 0x140, 5);
            break;
        }
        if (++D_801E17A0 >= 0x10) {
            D_801E1798 = demoTimeGetMicros();
        }
        D_801E17A0 = D_801E17A0 & 0xF;
    }
}
