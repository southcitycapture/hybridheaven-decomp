#include "context.h"
extern u8 D_801E1110[];
void demoTask5FilesReset(void);


extern s32 demoFreeKindFile(void *);
extern demoTask5Cleanup_StructGfx *D_801DABE8;
extern demoTask5Cleanup_StructGfx D_801E0D10[];
extern demoTask5Cleanup_StructGfx D_801E0F10[];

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
