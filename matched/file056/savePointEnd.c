#include "common.h"
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 itemObjGetPos(u16, void *);

struct savePointEnd_StructV {
    f32 x;
    f32 y;
    f32 z;
    s16 r;
    s16 r2;
    s32 w;
};
struct savePointEnd_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
extern s32 fileRelease(s32);
extern s32 D_8014C194(unsigned int);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern void gobjPauseOff(void);
extern void gobjSetPausable(void *);
extern const u8 D_80389230[];
extern const f64 D_80389398;
extern const f64 D_803893A0;
extern u8 playerMoveMain[];

void savePointEnd(struct savePointEnd_Struct *arg0, s32 arg1)
{
  s32 sp8C;
  f32 z_temp;
  struct savePointEnd_StructV v;
  f32 sp70;
  f32 sp6C;
  f32 sp68;
  f32 sp64;
  f32 sp60;
  f32 sp5C;
  sp8C = arg0->unk5C;
  if (motionPlay(arg1, sp8C) != 0)
  {
    fileRelease(0x1AB);
    D_8014C194(gGameWork.unk8);
    itemObjGetPos(gGameWork.unk8, &v.x);
    sp70 = (f32) ((((f64) mathSinTbl13(v.r)) * 70.0) + ((f64) v.x));
    sp6C = (f32) (((f64) v.y) + 25.0);
    z_temp = (f32) ((((f64) mathCosTbl13(v.r)) * 70.0) + ((f64) v.z));
    sp68 = z_temp;
    sp5C = v.z;
    sp64 = v.x;
    sp60 = (f32) (((f64) v.y) + 15.0);
    if (colLineTest(v.x, sp60, v.z, sp70, sp6C, sp68) != 0)
    {
      sp70 = *((f32 *) (((u8 *) (&gGameWork)) + 0x380));
      sp6C = *((f32 *) (((u8 *) (&gGameWork)) + 0x384));
      sp68 = *((f32 *) (((u8 *) (&gGameWork)) + 0x388));
    }
    camera_changeEX(D_80389230, 0x265, (s32) arg0, 2, 1, 10.0f, sp70, sp6C, sp68, 10.0f, sp64, sp60, sp5C, 0.0f, 35.0f, -1, -1);
    *((u16 *) (((u8 *) (&gGameWork)) + 0xEF0)) = (*((u16 *) (((u8 *) (&gGameWork)) + 0xEF0))) & 0xFFAF;
    motionBlendToAll(arg1, (void *) sp8C, gPlayerIdleMotionReq, 5);
    gobjPauseOff();
    gobjSetPausable(*((void **) (((u8 *) (&gGameWork)) + 0xDC)));
    gobjSetMidProc(arg0, playerMoveMain);
  }
}
