#include "common.h"
extern s32 D_801E8178;
extern s32 func_801C0B8C(u64);
extern s32 func_801C86FC(s32, f32, s32, f32, f32, f32, s32);


/* statement macro: show the caption, then the caller advances the step */
#define E5610_CAPTION(a, x, y, z, w, h, t) do { func_801C86FC(a, x, y, z, w, h, t); } while (0)

s32 func_801E5610(s32 arg0, s32 arg1) {
    switch (D_801E8178) {
    case 0:
        if (func_801C0B8C(0x989680) != 0) {
            E5610_CAPTION(1, -28.0f, 0xC1D00000, 27.0f, 8.0f, 8.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 1:
        if (func_801C0B8C(0x9EB0FF) != 0) {
            E5610_CAPTION(0, -33.0f, 0xC1C00000, 34.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 2:
        if (func_801C0B8C(0xA037A0) != 0) {
            E5610_CAPTION(0, -30.0f, 0xC1880000, 32.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 3:
        if (func_801C0B8C(0xA1BE40) != 0) {
            E5610_CAPTION(0, -29.0f, 0xC1400000, 29.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 4:
        if (func_801C0B8C(0xA7D8C0) != 0) {
            E5610_CAPTION(0, -31.0f, 0xC1900000, 19.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 5:
        if (func_801C0B8C(0xAF79E0) != 0) {
            E5610_CAPTION(0, -32.0f, 0xC1B80000, 34.0f, 8.0f, 8.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 6:
        if (func_801C0B8C(0xBBAEE0) != 0) {
            E5610_CAPTION(0, -31.0f, 0xC1880000, 33.0f, 7.0f, 7.0f, 0x28);
            return 8;
        }
        break;
    }
    return 7;
}
