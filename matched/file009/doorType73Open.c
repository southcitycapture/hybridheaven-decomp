#include "common.h"
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 D_8018294C[];
extern void sndPlay(s32 arg0);
s32 func_8012C97C(u16, u16);
extern void func_80133980(s32 arg0);
s32 func_80133A24(s32);
extern s32 doorIsPlayerTarget(void *);
void doorSetKind(void *, s32);
extern void func_801C3B7C(s32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct { u8 pad[6]; s16 x, y, z; } doorType73Open_StructCoords;
typedef struct { u8 pad[0x30]; f32 *position; } doorType73Open_StructLink;
typedef struct {
    u8 pad[0x24]; doorType73Open_StructLink *link;
    u8 pad28[0xE]; u16 id; doorType73Open_StructCoords *coords;
    u8 pad3C[0x54]; u8 kind, flag, pad92, state; f32 timer; s32 handle;
} doorType73Open_Struct;
typedef struct {
    u8 pad[6]; u16 limit; f32 speed; u8 padC[2]; u16 anim; u8 pad10[2]; u16 effect;
} doorType73Open_StructEntry;
#define SETTINGS ((doorType73Open_StructEntry *)D_8018294C)

s32 doorType73Open(doorType73Open_Struct *arg0, s32 arg1)
{
    s32 effect;
    doorType32Open_Struct14 *setting;
    doorType73Open_StructCoords *coords;
    f32 *pos;
    f32 value;
    const u8 *movementKind;

    if (arg0->kind == 0x64 && func_80133A24(0x147) != 0) {
        doorSetKind(arg0, 0x67);
        arg0->flag = 0;
        arg0->handle = func_8012C97C(arg0->id, SETTINGS[arg0->kind].anim);
        return 0;
    }
    movementKind = &arg0->kind;
    if (arg0->state == 0) goto state0;
    if (arg0->state == 1) goto state1;
    if (arg0->state == 2) goto state2;
    if (arg0->state == 3) goto state3;
    return 1;
state0:
    if (doorIsPlayerTarget(arg0) != 0) {
        func_801C3B7C(0);
        arg0->state = 1;
        arg0->timer = 0.0f;
        effect = SETTINGS[arg0->kind].effect;
        if (effect != 0) {
            coords = arg0->coords;
            sndPlayAtRange((f32)coords->x / 10.0, (f32)coords->y / 10.0, (f32)coords->z / 10.0, 500.0f, effect);
        }
        if (arg0->kind == 0x65) {
            func_80133980(0x141);
            sndPlay(0x6B9);
        }
    }
    goto done;
state1:
    arg0->link->position[2] += (f64)D_8018294C[*movementKind].unk8;
    setting = &D_8018294C[arg0->kind];
    arg0->timer = value = (f64)arg0->timer + setting->unk8;
    if ((f32)(u32)D_8018294C[arg0->kind].unk6 <= value) {
        arg0->state = 2;
        arg0->timer = 0.0f;
        func_801C3B7C(0);
    }
    goto done;
state2:
    if (doorIsPlayerTarget(arg0) != 0) {
        func_801C3B7C(0);
        arg0->state = 3;
        arg0->timer = 0.0f;
        effect = SETTINGS[arg0->kind].effect;
        if (effect != 0) {
            coords = arg0->coords;
            sndPlayAtRange((f32)coords->x / 10.0, (f32)coords->y / 10.0, (f32)coords->z / 10.0, 500.0f, effect);
        }
    }
    goto done;
state3:
    pos = arg0->link->position;
    pos[2] -= (f64)D_8018294C[*movementKind].unk8;
    setting = &D_8018294C[arg0->kind];
    arg0->timer = value = (f64)arg0->timer + setting->unk8;
    if ((f32)(u32)D_8018294C[arg0->kind].unk6 <= value) {
        arg0->link->position[2] = (f32)arg0->coords->y / 10.0;
        arg0->state = 0;
        arg0->timer = 0.0f;
        func_801C3B7C(0);
    }
done:
    return 1;
}
