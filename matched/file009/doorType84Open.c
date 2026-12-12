#include "context.h"

typedef struct doorType84Open_StructPos {
    u8 pad[6];
    s16 x, y, z;
} doorType84Open_StructPos;
typedef struct doorType84Open_StructObj {
    u8 pad[0x38];
    doorType84Open_StructPos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 pad91[2];
    u8 unk93;
    f32 unk94;
    u8 pad98[4];
    u8 unk9C;
} doorType84Open_StructObj;
typedef struct doorType84Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType84Open_StructTable;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
extern s32 evtFlagTest(s32);
extern doorType32Open_Struct14 gDoorKindTable[];

s32 doorType84Open(doorType84Open_StructObj *arg0, doorType32Open_Struct24 **arg1) {
    u8 state;
    u32 effect;
    doorType84Open_StructPos *pos;
    doorType32Open_Struct30 *p;
    doorType32Open_Struct30 *p1;
    doorType32Open_Struct30 *p2;
    f32 value;

    state = arg0->unk93;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state != 2) goto done;
    goto done;
    state0:
    {
        if (arg0->unk9C == 5) {
            if (evtFlagTest(0x171) != 0) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
                arg1[0]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6 / 3.0;
                arg1[1]->unk30->unk8 = (2.0 * (f32)(u32)gDoorKindTable[arg0->unk90].unk6) / 3.0;
                arg1[2]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6;
            }
        } else if (evtFlagTest(0x172) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
            arg1[0]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6 / 3.0;
            arg1[1]->unk30->unk8 = (2.0 * (f32)(u32)gDoorKindTable[arg0->unk90].unk6) / 3.0;
            arg1[2]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6;
        }
    }
    goto done;
    state1:
    {
        if (arg0->unk94 == 0.0f) {
            effect = ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12;
            if (effect != 0) {
                pos = arg0->unk38;
                sndPlayAtRange((f32)pos->x / 10.0, (f32)pos->y / 10.0, (f32)pos->z / 10.0, 500.0f, effect);
            }
        }
        p = arg1[0]->unk30;
        p->unk8 += (f64)gDoorKindTable[arg0->unk90].unk8 / 3.0;
        p1 = arg1[1]->unk30;
        p1->unk8 += (2.0 * (f64)gDoorKindTable[arg0->unk90].unk8) / 3.0;
        p2 = arg1[2]->unk30;
        p2->unk8 += (f64)gDoorKindTable[arg0->unk90].unk8;
        effect = (u32)&((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90];
        value = (f64)arg0->unk94 + (f64)((doorType84Open_StructTable *)effect)->unk8;
        arg0->unk94 = value;
        if ((f32)(u32)((doorType84Open_StructTable *)effect)->unk6 <= value) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    done:
    return 1;
}
