#include "common.h"
extern s32 D_801CC470(s32, s32, s32, s32, f32);
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;
extern s32 D_801FB7F8;
void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);
void demoCamSetFov(f32);


extern f32 D_801FCF70;
extern f32 D_801FCF74;
extern f32 D_801FCF78;
extern f32 D_801FCF7C;
extern f32 D_801FCF80;
extern f32 D_801FCF84;
extern f32 D_801FCF88;
extern f32 D_801FCF8C;
extern f32 D_801FCF90;
extern f32 D_801FCF94;
extern f32 D_801FCF98;
extern f32 D_801FCF9C;
extern f32 D_801FCFA0;
extern f32 D_801FCFA4;
extern f32 D_801FCFA8;
extern f32 D_801FCFAC;
extern f32 D_801FCFB0;
extern f32 D_801FCFB4;
extern f32 D_801FCFB8;
extern f32 D_801FCFBC;
extern f32 D_801FCFC0;
extern f32 D_801FCFC4;
extern f32 D_801FCFC8;
extern f32 D_801FCFCC;
extern f32 D_801FCFD0;
extern f32 D_801FCFD4;
extern f32 D_801FCFD8;
extern f32 D_801FCFDC;
extern f32 D_801FCFE0;
extern f32 D_801FCFE4;
extern f32 D_801FCFE8;
extern f32 D_801FCFEC;
extern f32 D_801FCFF0;
extern f32 D_801FCFF4;
extern f32 D_801FCFF8;
extern f32 D_801FCFFC;
extern f32 D_801FD000;
extern f32 D_801FD004;
extern f32 D_801FD008;
extern f32 D_801FD00C;
extern f32 D_801FD010;
extern f32 D_801FD014;
extern f32 D_801FD018;
extern f32 D_801FD01C;
extern f32 D_801FD020;
extern f32 D_801FD024;
extern f32 D_801FD028;
extern f32 D_801FD02C;
extern f32 D_801FD030;
extern f32 D_801FD034;
extern f32 D_801FD038;

struct demo00Cut3Task0Thread0Act13CameraWait_StructLeaf {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct demo00Cut3Task0Thread0Act13CameraWait_StructNode {
    u8 pad[8];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructNode *next;
    u8 padC[0x18];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructNode *child;
    u8 pad28[4];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructLeaf *leaf;
};
#define ROOT26 (*(struct demo00Cut3Task0Thread0Act13CameraWait_StructNode **)&gDemoTask4Obj)

s32 demo00Cut3Task0Thread0Act13CameraWait(s32 arg0, s32 arg1) {
    switch (D_801FB7F8) {
    case 0:
        if (D_8038C17C(0.0f, 1.4, -53.7f, -12.1f,
            2.3f, -21.1f, -1.4f, 19.7f,
            2.3f, 13.4f, -3.3f, 1.9f,
            14.4f, -2.2f, 13.5f, 11.1f)) {
            D_8038C158();
            D_801FB7F8 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, 2.3, -10.3f, 34.3f,
            -0.2f, -6.3f, 7.0f, 6.6f,
            3.3f, 8.7f, -5.6f, 4.2f,
            13.0f, -10.7f, 41.5f, 41.5f)) {
            D_8038C158();
            D_801FB7F8 = 2;
        }
        break;
    case 2:
        if (D_8038C17C(0.0f, 1.6, -7.7f, -3.3f,
            -5.1f, -11.6f, 23.4f, 4.3f,
            3.3f, 17.0f, -15.3f, 2.8f,
            14.5f, -14.5f, 19.0f, 19.0f)) {
            D_8038C158();
            D_801FB7F8 = 3;
        }
        break;
    case 3:
        if (D_8038C17C(0.0f, 2.1, 10.7f, 31.5f,
            -6.9f, 15.1f, 21.8f, 29.0f,
            2.3f, 13.9f, -12.0f, 2.9f,
            14.3f, -0.4f, 26.8f, 26.8f)) {
            D_8038C158();
            D_801FB7F8 = 4;
        }
        break;
    case 4:
        if (D_8038C17C(0.0f, 1.9, 2.5f, 103.5f,
            0.4f, 1.0f, 30.5f, -1.5f,
            1.4f, 12.6f, -1.9f, 1.4f,
            12.6f, -1.9f, 33.3f, 33.3f)) {
            D_801FB7F8 = 5;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x36746DF)) {
            demoCamSetFov(33.3f);
            demoCamSetEye(14.9f, 20.4f, -5.7f);
            D_8038BD88(1.1f, 14.8f, 6.8f);
            ROOT26->next->child->leaf->x = -2.0f;
            ROOT26->next->child->leaf->y = 0.0f;
            ROOT26->next->child->leaf->z = 7.9f;
            ROOT26->next->child->leaf->angle = 0x999;
            D_801CC470(0, 0x2A80018, 0, 0x1000, 3.0f);
            ROOT26->next->next->child->leaf->x = 5120.0f;
            ROOT26->next->next->child->leaf->y = 0.0f;
            ROOT26->next->next->child->leaf->z = -1.3f;
            ROOT26->next->next->child->leaf->angle = 0x1800;
            D_801CC470(1, 0x1900001, 0, 0x100, 1.0f);
            return 14;
        }
        break;
    }
    return 13;
}
