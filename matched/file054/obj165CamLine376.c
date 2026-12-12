#include "context.h"
extern s32 motionModelIsBusy(s32);
extern u8 D_802468E8[];
extern u8 D_80246D10[];
extern u8 D_80247640[];
extern f32 D_802481B4;
extern f32 D_802481B8;
extern f32 D_802481BC;
extern f32 D_802481C0;
extern f32 D_802481C4;
extern void obj165CamLine38D(void *, s32);

extern const f32 D_802481B4__load_obj165CamLine376;
extern const f32 D_802481B8__load_obj165CamLine376;
extern const f32 D_802481BC__load_obj165CamLine376;
extern const f32 D_802481C0__load_obj165CamLine376;
extern const f32 D_802481C4__load_obj165CamLine376;
void obj165CamLine376(struct obj165Message2_Struct *arg0, s32 arg1)
{
  f32 new_var;
  int new_var3;
  if (motionModelIsBusy(D_80248804) == 0)
  {
    motionModelPlay(D_80248804, D_802468C4);
    arg0->unk90 = 1;
  }
  if ((msgIsDone() != (new_var3 = 0)) && (arg0->unk90 != new_var3))
  {
    new_var = (D_802481B4__load_obj165CamLine376);
    if (1)
    {
      camera_changeEX(D_80247640, 0x376, arg0, new_var3, 1, 0.0f, D_802481B8__load_obj165CamLine376, D_802481BC__load_obj165CamLine376, (D_802481C0__load_obj165CamLine376), 0.0f, new_var, D_802481C4__load_obj165CamLine376, new_var, 0.0f, 35.0f, -1, -1);
      msgStart(D_80246D10);
    }
    motionModelBlendThenPlay(D_80248804, D_802468E8, 5);
    (*arg0).unk90 = new_var3;
    gobjSetMidProc(arg0, obj165CamLine38D);
  }
}
