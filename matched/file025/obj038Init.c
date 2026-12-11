#include "context.h"
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 D_801DABCC;
void obj038Main(s32 arg0, s32 arg1);
extern s32 D_801DAC48;
extern s32 D_801DAC4C;
extern s32 D_801DABD0;
void demoTask5FilesReset(void);
typedef struct demoTask5Cleanup_StructGfx {
    u32 w0;
    u32 w1;
} demoTask5Cleanup_StructGfx;
extern demoTask5Cleanup_StructGfx *D_801DABE8;
extern demoTask5Cleanup_StructGfx D_801E0D10[];
extern demoTask5Cleanup_StructGfx D_801E0F10[];
void demoTask5FilesReset(void);
extern s32 demoTaskInit(s32);

void obj038Init(s32 arg0, s32 arg1)
{
  demoTask5Cleanup_StructGfx *g;
  demoTask5Cleanup_StructGfx *new_var;
  D_801DABCC = 0;
  D_801DAC48 = 0;
  D_801DAC4C = 0;
  D_801DABD0 = 0;
  demoTaskInit(5);
  demoTask5FilesReset();
  g = (D_801DABE8 = D_801E0D10);
  g->w0 = 0xDF000000;
  g->w1 = 0;
  new_var = (D_801DABE8 = D_801E0F10);
  g = new_var;
  D_801DABE8++;
  g->w1 = 0;
  g->w0 = 0xDF000000;
  gobjSetMidProc(arg0, (void *) obj038Main);
}
