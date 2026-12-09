#include "common.h"
extern s32 D_801E82F4;
extern s32 func_801C0B8C(u64 time);
extern void func_801C7F74(u8 *, f32, f32, f32, f32, f32, f32, f32, f32, s32);


extern u8 D_801E8920[];
extern u8 D_801E8924[];
extern u8 D_801E8928[];
extern u8 D_801E892C[];

s32 func_801E4E38(s32 arg0, s32 arg1) {
    switch (D_801E82F4) {
    case 0:
        do {
            func_801C7F74(D_801E8920, -26.0f, 44.0f, 41.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
            D_801E82F4 = 1;
        } while (0);
        break;
    case 1:
        do {
            func_801C7F74(D_801E8924, -53.0f, 57.0f, 41.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
            D_801E82F4 = 2;
        } while (0);
        break;
    case 2:
        do {
            func_801C7F74(D_801E8928, -22.0f, 54.0f, 43.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
            D_801E82F4 = 3;
        } while (0);
        break;
    case 3:
        do {
            func_801C7F74(D_801E892C, -53.0f, 63.0f, 41.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
            D_801E82F4 = 4;
        } while (0);
        break;
    case 4:
        if (func_801C0B8C(0x234110B) != 0) {
            D_801E82F4 = 0;
            return 0xE;
        }
        break;
    }
    return 0xD;
}
