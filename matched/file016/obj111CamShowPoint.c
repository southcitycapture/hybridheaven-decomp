#include "context.h"

typedef struct obj111CamShowPoint_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj111CamShowPoint_Struct;

extern u8 obj111CamFollow[];
extern f32 D_8024EDBC;
extern f32 D_8024EDC0;
extern f32 D_8024EDC4;
extern f32 D_8024EDC8;

extern const f32 D_8024EDBC__load_obj111CamShowPoint;
extern const f32 D_8024EDC0__load_obj111CamShowPoint;
extern const f32 D_8024EDC4__load_obj111CamShowPoint;
extern const f32 D_8024EDC8__load_obj111CamShowPoint;
void obj111CamShowPoint(obj111CamShowPoint_Struct *arg0, void *arg1) {
    s32 temp_v1;

    func_801C3DC8((s32) arg0, -173.0f, -18.4f, 94.0f, (-185.6f), (-15.3f), 89.1f, 0.2f, 35.0f);
    temp_v1 = (arg0->unk3C < 0x4B) ^ 1;
    arg0->unk3C = arg0->unk3C + 1;
    if (temp_v1) {
        gobjSetMidProc(arg0, obj111CamFollow);
    }
}
