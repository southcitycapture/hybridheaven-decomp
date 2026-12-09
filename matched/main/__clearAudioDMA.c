#include "context.h"

struct __clearAudioDMA_Struct {
    struct __clearAudioDMA_Struct *unk0;
    s32 unk4;
    u8 pad[4];
    s32 unkC;
};

extern void osRecvMesg(void *a0, void *a1, s32 a2);
extern void func_80026890(void *a0);
extern void func_800268C0(void *a0, void *a1);
extern u32 D_80047950;
extern u32 D_80047954;
extern u8 audDMAMessageQ[];

/* GGA: __clearAudioDMA */
void __clearAudioDMA(void) {
    u32 sp40[2];
    u32 var_s0;
    struct __clearAudioDMA_Struct *var_s0_2;
    struct __clearAudioDMA_Struct *temp_v0;

    var_s0 = 0;
    if (D_80047954 != 0) {
        do {
            osRecvMesg(audDMAMessageQ, sp40, 0);
            var_s0 += 1;
        } while (var_s0 < D_80047954);
    }
    var_s0_2 = (struct __clearAudioDMA_Struct *) dmaState.unk4;
    if (var_s0_2 != NULL) {
        do {
            temp_v0 = var_s0_2->unk0;
            if ((u32) (var_s0_2->unkC + 4) < D_80047950) {
                if (var_s0_2 == (struct __clearAudioDMA_Struct *) dmaState.unk4) {
                    dmaState.unk4 = (s32) var_s0_2->unk0;
                }
                func_80026890(var_s0_2);
                if (dmaState.unk8 != NULL) {
                    func_800268C0(var_s0_2, dmaState.unk8);
                } else {
                    dmaState.unk8 = var_s0_2;
                    var_s0_2->unk0 = NULL;
                    var_s0_2->unk4 = 0;
                }
            }
            var_s0_2 = temp_v0;
        } while (temp_v0 != NULL);
    }
    D_80047954 = 0;
    D_80047950 += 1;
}
