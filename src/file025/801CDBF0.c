#include "common.h"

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


extern s32 demoIsRunning(void);
extern void obj038RunTask5();

void obj038Main(s32 arg0, s32 arg1) {
    D_801DABCC = 1;
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, obj038RunTask5);
    }
}


extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 gDemoTask5Cmds[];
extern u8 D_801E1188[];

void obj038RunTask5(s32 arg0, s32 arg1) {
    D_801DAC48 = arg0;
    D_801DAC4C = arg1;
    demoTaskDispatch(gDemoTask5Cmds, 5, D_801E1188);
}



s32 obj038IsReady(void) {
    return D_801DABCC;
}



s32 demoTask5FilesAdd(void) {
    return (D_801DABD0 = D_801DABD0 + 1) < 0xA;
}

extern u8 D_801E1110[];


extern s32 demoFreeKindFile(void *);

s32 demoTask5Cleanup(void) {
    u8 *var_s1;
    s32 var_s0;

    D_801DABE8 = D_801E0D10;
    {
    demoTask5Cleanup_StructGfx *gfx = D_801DABE8;
    gfx->w0 = 0xDF000000;
    gfx->w1 = 0;
    }
    D_801DABE8 = D_801E0F10;
    {
    demoTask5Cleanup_StructGfx *gfx = D_801DABE8++;
    gfx->w1 = 0;
    gfx->w0 = 0xDF000000;
    }
    if (D_801DABD0 != 0) {
        var_s0 = 0;
        if (D_801DABD0 > 0) {
            var_s1 = D_801E1110;
            do {
                demoFreeKindFile(var_s1);
                var_s0 += 1;
                var_s1 += 0xC;
            } while (var_s0 < D_801DABD0);
        }
        D_801DABD0 = 0;
    }
    demoTask5FilesReset();
    return 1;
}


extern void demoKindFileSlotsInit(s32 arg0, void *arg1);

void demoTask5FilesReset(void) {
    D_801DABD0 = 0;
    demoKindFileSlotsInit(0xA, D_801E1110);
}


void obj038Cmd5Nop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void obj038Cmd6Restart(s32 arg0, s32 arg1) {
    s32 temp = D_801DAC48;

    gobjSetMidProc(temp, (void *) obj038Main);
}


void obj038Cmd7Nop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

