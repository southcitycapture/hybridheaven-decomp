#include "common.h"
typedef struct demoModelFadeUpdate_StructObject {
    u8 pad0[0x2C];
    u8 *unk2C;
} demoModelFadeUpdate_StructObject;
extern demoModelFadeUpdate_StructObject *gProcDobjs[];
extern void demoTimerStart(s32, s32);
typedef struct demoModelFadeUpdate_StructData {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
} demoModelFadeUpdate_StructData;
typedef struct demoModelFadeUpdate_StructArg {
    u8 pad0[0x5C];
    demoModelFadeUpdate_StructData *unk5C;
    u8 pad60[0x30];
    s32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s32 unkA0;
} demoModelFadeUpdate_StructArg;

#ifndef DPRINT
#define DPRINT(args)
#endif

typedef struct demoModelFadeStart_StructModel {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demoModelFadeStart_StructModel;

typedef struct demoModelFadeStart_StructObj {
    u8 pad0[0x2C];
    demoModelFadeStart_StructModel *unk2C;
} demoModelFadeStart_StructObj;

extern u8 gDemoFadeFogNode15Dl[];
extern u8 gDemoFadeXluNode15Dl[];
extern u8 D_801D9210[];
extern u8 gDemoFadeFogNodeDl[];
extern u8 gDemoFadeXluNodeDl[];
extern u8 D_801D9310[];

void demoModelFadeStart(demoModelFadeUpdate_StructArg *arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6,
    s32 arg7) {
    demoModelFadeStart_StructObj **slot;
    s32 i;
    s32 *p;
    s32 temp_s4;
    demoModelFadeUpdate_StructData *data;
    if (arg7) {
        DPRINT((arg7));
    }

    data = arg0->unk5C;
    p = data->unk4;
    if (p) {
        DPRINT((p));
    }
    temp_s4 = arg3 & 0xFF;
    if (temp_s4) {
        DPRINT((temp_s4));
    }
    if (data) {
        DPRINT((data));
    }
    for (i = 1; i < data->unkC; i++) {
        slot = (demoModelFadeStart_StructObj **)((u8 *)&gProcDobjs + i * 4);
        if (p[i] < 0) {
            continue;
        }
        (*slot)->unk2C->unk24 |= 0x100;
        if (((*slot)->unk2C->unk24 & 0xFF) == 0x15) {
            if (arg6 != 0) {
                if (arg7 != 0) {
                    (*slot)->unk2C->unk30 = (s32)D_801D9210 | 0x40000000;
                } else {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNode15Dl | 0x40000000;
                }
            } else {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNode15Dl | 0x40000000;
            }
        } else {
            if (arg6 != 0) {
                if (arg7 != 0) {
                    (*slot)->unk2C->unk30 = (s32)D_801D9310 | 0x40000000;
                } else {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNodeDl | 0x40000000;
                }
            } else {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNodeDl | 0x40000000;
            }
        }
        (*slot)->unk2C->unk4B = temp_s4;
    }
    arg0->unk90 = arg1;
    arg0->unk94 = arg2;
    arg0->unk98 = (f32)(u32)temp_s4;
    arg0->unk9C = (f32)(u32)arg4;
    arg0->unkA0 = arg5;
    demoTimerStart(4, arg1);
}
