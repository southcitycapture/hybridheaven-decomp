#include "common.h"


extern s32 D_801BBCD0;
extern const u8 D_8024A2A8[];
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj032CamMove_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj032CamMove_StructC;
typedef struct obj032CamMove_StructB {
    u8 pad[0x30];
    obj032CamMove_StructC *unk30;
} obj032CamMove_StructB;
typedef struct obj032CamMove_StructA {
    u8 pad[0x24];
    obj032CamMove_StructB *unk24;
} obj032CamMove_StructA;
typedef struct obj032CamMove_StructGlobal {
    u8 pad[0x2C];
    obj032CamMove_StructC *unk2C;
} obj032CamMove_StructGlobal;
extern void obj032StartSink();
void obj032CamMove(obj032CamMove_StructA *arg0, s32 arg1) {
    if (camera_changeEX(D_8024A2A8, 0x103, arg0, 0, 2, 4294967296.0f, ((obj032CamMove_StructGlobal *)D_801BBCD0)->unk2C->unk4, -544.0f, ((obj032CamMove_StructGlobal *)D_801BBCD0)->unk2C->unkC, 4.0f, arg0->unk24->unk30->unk4, (-551.0f), arg0->unk24->unk30->unkC, 0.0f, 35.0f, -1, -1) == 0) {
        gobjSetMidProc(arg0, obj032StartSink);
    }
}
