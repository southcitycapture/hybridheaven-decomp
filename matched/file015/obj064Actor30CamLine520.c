#include "common.h"
extern u8 D_801BBBF0[];
#define GF(i) (*(f32 *)((u8 *)&D_801BBBF0 + 0x1E8 + 4 * (i)))
extern void gobjSetMidProc(void *, void *);
extern s32 func_800178E8(void);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj064Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion4_Struct;
void obj064Actor30BlendMotion4(obj064Actor30BlendMotion4_Struct *arg0, volatile s32 arg1);
extern s32 func_80010550(void **, s32);

extern const u8 D_80259CFC[];
typedef struct obj064Actor30CamLine520_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30CamLine520_Struct;

void obj064Actor30CamLine520(obj064Actor30CamLine520_Struct *arg0, void **arg1) {
    s32 t = arg0->unk5C;

    if (func_80010550(arg1, t) != 0 && func_800178E8() != 0) {
        GF(0) = (-165.22f);
        GF(1) = (-118.6f);
        GF(2) = (473.7f);
        GF(3) = (-185.2f);
        GF(4) = (-112.7f);
        GF(5) = (440.3f);
        func_8011AAF4(D_80259CFC, 0x520, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj064Actor30BlendMotion4);
    }
}
