#include "common.h"
struct battleEffectWaitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
void battleEffectWaitEnd(struct battleEffectWaitEnd_Struct *arg0, s32 arg1);


typedef struct battleStrikeHitBurst_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x7A - 0x78];
    u8 unk7A;
} battleStrikeHitBurst_Struct;
extern void gobjSetMidProc(void *a0, void *a1);
extern void *func_801CE1C8(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);

void battleStrikeHitBurst(battleStrikeHitBurst_Struct *arg0, s32 arg1)
{
  f32 temp_fv1;
  f32 temp_fa0;
  f32 temp_fa1;

  temp_fv1 = arg0->unk6C;
  temp_fa0 = arg0->unk70;
  temp_fa1 = arg0->unk74;
  if ((++arg0->unk7A) >= 5)
  {
    func_801CE1C8(arg0, 0xE, temp_fv1, temp_fa0, temp_fa1, 0xFF, 0x6F, 0, 0x60, 0xFF, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0x12, 0.05f, 0.05f, 0.05f, 1.0f, 1);
    gobjSetMidProc(arg0, &battleEffectWaitEnd);
  }
}
