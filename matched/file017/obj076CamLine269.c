#include "context.h"

typedef struct obj076CamLine269_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x1C];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
} obj076CamLine269_Obj;
typedef struct obj076CamLine269_Ent {
    u8 pad0[0x2C];
    obj076CamLine269_Obj *unk2C;
} obj076CamLine269_Ent;
typedef struct obj076CamLine269_G {
    u8 pad0[0xE0];
    obj076CamLine269_Ent *unkE0;
    u8 padE4[4];
    obj076CamLine269_Ent *unkE8;
} obj076CamLine269_G;
typedef struct obj076CamLine269_Arg {
    u8 pad0[0x3C];
    s16 unk3C;
} obj076CamLine269_Arg;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelCreate(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_8025D330[];
extern f32 D_8025D4E8;
extern f64 D_8025D4F0;
extern f64 D_8025D4F8;
extern f64 D_8025D500;
extern f64 D_8025D508;
extern s32 D_8025DE00;
extern void obj076Sound();

void obj076CamLine269(obj076CamLine269_Arg *arg0, s32 arg1) {
    u16 sp66;
    obj076CamLine269_Obj *obj;
    f32 sp5C;
    f32 c;
#define g ((obj076CamLine269_G *)gGameWork)

    sp5C = mathSinTbl13(g->unkE0->unk2C->unk12);
    c = mathCosTbl13(g->unkE0->unk2C->unk12);
    obj = g->unkE0->unk2C;
    if (D_801C3DC8(arg0, obj->unk4, obj->unk8 + 18.0f, obj->unkC,
            sp5C * 40.0f + obj->unk4, obj->unk8 + 15.0f,
            c * 40.0f + obj->unkC, 0.100000001f, 35.0f) == 0
        || func_801C3D20(g->unkE8->unk2C->unk30, g->unkE8->unk2C->unk38, 10.0f) != 0) {
        sp66 = mathAtan2Tbl13(125.0 - g->unkE0->unk2C->unk4, (-142.0) - g->unkE0->unk2C->unkC);
        sp5C = mathSinTbl13(sp66);
        camera_changeEX(D_8025D330, 0x269, arg0, 0, 1, 0.0f, 125.0 - sp5C * 70.0f, 15.0f + g->unkE0->unk2C->unk8,
            (-142.0) - mathCosTbl13(sp66) * 70.0f, 0.0f, 125.0f, 14.0f, -142.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DE00 = motionModelCreate(0xFC);
        gobjSetMidProc(arg0, obj076Sound);
    }
}
