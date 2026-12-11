#include "context.h"

extern f32 D_80208CC8;
extern f32 D_80208CCC;
extern f32 D_80208CD0;
extern f32 D_80208CD4;
extern f32 D_80208CD8;
extern f32 D_80208CDC;

s32 demo02Cut5Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.5f, 16.2f, 4.6f, 14.8000002f, 8.0f, 7.0999999f,
                      3.9000001f, 4.5f, 19.7000008f, -38.5f, 4.5f, 19.3999996f,
                      (-38.5999985f)) != 0) {
        demoCamMoveStart();
        return 0xC;
    }
    return 0xB;
}
