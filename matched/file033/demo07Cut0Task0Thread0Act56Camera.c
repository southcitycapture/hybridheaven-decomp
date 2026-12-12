#include "context.h"
struct demo07Cut0Task0Thread0Act56Camera_StructC { u8 pad[4]; f32 u4; f32 u8; f32 uC; };
struct demo07Cut0Task0Thread0Act56Camera_StructB { u8 pad[0x2C]; struct demo07Cut0Task0Thread0Act56Camera_StructC *u2C; };
struct demo07Cut0Task0Thread0Act56Camera_StructA { u8 pad[0x24]; struct demo07Cut0Task0Thread0Act56Camera_StructB *u24; };
struct demo07Cut0Task0Thread0Act56Camera_Struct0 { u8 pad[8]; struct demo07Cut0Task0Thread0Act56Camera_StructA *u8; };
#define R34 ((struct demo07Cut0Task0Thread0Act56Camera_Struct0 *)gDemoTask4Obj)

s32 demo07Cut0Task0Thread0Act56Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 0.5f, 29.9f, -6.2f, -14.5f, (30.6f), (0.9f), (-19.4f), -4.5f, (15.7f), -52.5f, (-4.2f), 17.0f, -52.0f) != 0) {
        demoCamSetFov((28.1f));
        demoCamMoveStart();
        return 0x39;
    }
    R34->u8->u24->u2C->u4 = 0.0f;
    R34->u8->u24->u2C->u8 = 0.0f;
    R34->u8->u24->u2C->uC = (-38.9f);
    return 0x38;
}
