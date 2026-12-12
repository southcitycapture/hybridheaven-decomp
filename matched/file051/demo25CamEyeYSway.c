#include "context.h"

extern const f32 D_801E77F8;
extern const f32 D_801E77FC;
extern const f32 D_801E7800;
extern const f32 D_801E7804;

extern const f32 D_801E77F8__load_demo25CamEyeYSway;
extern const f32 D_801E77FC__load_demo25CamEyeYSway;
extern const f32 D_801E7800__load_demo25CamEyeYSway;
extern const f32 D_801E7804__load_demo25CamEyeYSway;
void demo25CamEyeYSway(void) {
    f32 temp_fv0;

    temp_fv0 = D_801E7148;
    D_801E7148 += D_801E714C;
    D_801E714C -= D_801E7150;
    if ((temp_fv0 * D_801E7148) < 0.0f) {
        if (D_801E7148 < 0.0f) {
            D_801E714C = (D_801E77F8__load_demo25CamEyeYSway);
            D_801E7150 = (D_801E77FC__load_demo25CamEyeYSway);
        } else {
            D_801E714C = D_801E7800__load_demo25CamEyeYSway;
            D_801E7150 = D_801E7804__load_demo25CamEyeYSway;
        }
    }
    D_801BBCD8->unk2C->unk34 = D_801E7148 + D_801E7144;
}
