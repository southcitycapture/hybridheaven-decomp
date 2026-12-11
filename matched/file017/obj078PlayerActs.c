#include "common.h"
#include "common.h"
extern void gobjSetMidProc();
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801518D4(u8, u8, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
extern void obj078Sound();
extern void obj078CheckFlag137(void *, void *);
typedef struct obj078PlayerActs_StructM { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; s32 h; } obj078PlayerActs_StructM;
typedef struct obj078PlayerActs_StructN { u8 pad0[0x22]; u8 unk22; } obj078PlayerActs_StructN;
typedef struct obj078PlayerActs_StructB { u8 pad0[0x24]; obj078PlayerActs_StructN *unk24; } obj078PlayerActs_StructB;
typedef struct obj078PlayerActs_Struct { u8 pad0[0x90]; u16 unk90; u8 pad92[6]; u16 unk98; } obj078PlayerActs_Struct;
void obj078PlayerActs(obj078PlayerActs_Struct *arg0, obj078PlayerActs_StructB *arg1) {
    obj078PlayerActs_StructM m;
    s32 t;

    t = arg0->unk90++;
    obj078CheckFlag137(arg0, arg1);
    if (t >= 0x3C) {
        if (t == 0x3C) {
            sndPlay(0x193);
            func_801518D4(0, 1, 0x3C);
            func_801C2F0C(0, NULL);
        } else if (t == 0x3D) {
            m.a = 0x1000;
            m.b = 0x0410002C;
            m.d = 0xA;
            m.c = 5.0f;
            func_801C2F0C(5, &m);
        } else if (func_801C3044() == 0) {
            m.a = 0x1100;
            m.b = 0x04100026;
            m.c = 3.0f;
            func_801C2F0C(4, &m);
        }
        if (!(t % 2)) {
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x360, arg0, 0, 1, 0.0f, -60.0f, 20.0f, 17.0f, 0.0f, -83.0f, 10.0f, -6.0f, 0.0f, 55.0f, -1, -1);
        } else {
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x365, arg0, 0, 1, 0.0f, -60.0f, 19.0f, 17.0f, 0.0f, -83.0f, 9.0f, -6.0f, 0.0f, 55.0f, -1, -1);
        }
        arg0->unk98 = -arg0->unk98;
        if (t >= 0x78) {
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x36E, arg0, 0, 1, 0.0f, 120.0f, 166.0f, 174.0f, 0.0f, -35.0f, -9.0f, -39.0f, 0.0f, 55.0f, -1, -1);
            arg0->unk90 = 0;
            arg1->unk24->unk22 = 1;
            func_801518D4(0, 0, 0x1E);
            gobjSetMidProc(arg0, obj078Sound);
        }
    }
}
