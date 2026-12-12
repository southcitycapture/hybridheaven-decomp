#include "context.h"
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 D_801DABCC;
void obj038Main(s32 arg0, s32 arg1);
extern s32 D_801DAC48;
extern s32 gDemoTask5ProcArg;
extern s32 D_801DABD0;
void demoTask5FilesReset(void);
typedef struct demoTask5Cleanup_StructGfx {
    u32 w0;
    u32 w1;
} demoTask5Cleanup_StructGfx;
extern demoTask5Cleanup_StructGfx *gDemoTask5GfxCursor;
extern demoTask5Cleanup_StructGfx gDemoTask5DList0[];
extern demoTask5Cleanup_StructGfx D_801E0F10[];
void demoTask5FilesReset(void);
extern s32 demoTaskInit(s32);

void obj038Init(s32 arg0, s32 arg1)
{
  demoTask5Cleanup_StructGfx *g;
  demoTask5Cleanup_StructGfx *new_var;
  D_801DABCC = 0;
  D_801DAC48 = 0;
  gDemoTask5ProcArg = 0;
  D_801DABD0 = 0;
  demoTaskInit(5);
  demoTask5FilesReset();
  g = (gDemoTask5GfxCursor = gDemoTask5DList0);
  g->w0 = 0xDF000000;
  g->w1 = 0;
  new_var = (gDemoTask5GfxCursor = D_801E0F10);
  g = new_var;
  gDemoTask5GfxCursor++;
  g->w1 = 0;
  g->w0 = 0xDF000000;
  gobjSetMidProc(arg0, (void *) obj038Main);
}
