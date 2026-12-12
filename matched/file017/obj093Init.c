#include "context.h"

extern f32 D_8025CB60;

extern void *a05DemoCreateChild(f32, f32, f32, u16, u16, u16, u16, u16);
void obj093Init(obj092Init_StructP *arg0, obj092Init_StructHold **arg1) {
    obj092Init_StructV sp38;

    if (evtFlagTest(0x129) != 0) {
        evtFlagClear(0x129);
        gGameWork.unk32 = 0xC00;
        gGameWork.unk198 = 55.0f;
        gGameWork.unk19C = -200.0f;
        gGameWork.unk1A0 = -600.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = gSdataModelDobjDesc;
        sp38.w[1] = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk90 = -20.0f;
        arg0->unk94 = -200.0f;
        arg0->unk98 = (-463.0f);
        arg0->unk9C = 0x1000;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4 = mathCosTbl13(arg0->unk9C) * 46.0 + arg0->unk90;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk8 = arg0->unk94;
        ((obj092Init_StructA *)(*arg1)->unk30)->unkC = arg0->unk98 - mathSinTbl13(arg0->unk9C) * 46.0;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk12 = *(u16 *)&arg0->unk9C;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4C = gGameWork.unkF32[0];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4D = gGameWork.unkF32[1];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4E = gGameWork.unkF32[2];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4F = gGameWork.unkF32[3];
        gGameWork.unkF20[0] = 1;
        gGameWork.unkF20[1] = 1;
        gGameWork.unkF20[2] = 1;
        gGameWork.unkF20[3] = 0xFF;
        gGameWork.unkF20[4] = 0xFF;
        gGameWork.unkF20[5] = 0xFF;
        gGameWork.unkF20[6] = 0x55;
        gGameWork.unkF20[7] = 0x7D;
        gGameWork.unkF20[8] = 0x46;
        gGameWork.unkF20[9] = 0xC8;
        gGameWork.unkF20[10] = 0xC8;
        gGameWork.unkF20[11] = 0x96;
        ((s8 *)gGameWork.unkF20)[12] = -0x55;
        gGameWork.unkF20[13] = 0x7D;
        ((s8 *)gGameWork.unkF20)[14] = -0x46;
        gGameWork.unkF32[0] = 0;
        gGameWork.unkF32[1] = 0x82;
        gGameWork.unkF32[2] = 0x82;
        gGameWork.unkF32[3] = 0xB0;
        gGameWork.unk29C = 5.0f;
        gGameWork.unk2A0 = 500.0f;
        arg0->unkA4 = -20.0f;
        arg0->unkA8 = -470.0f;
        D_8025DDD0 = (struct a05S08DemoWaitBattle_StructGlobal *)a05DemoCreateChild(60.0f, -200.0f, -6.1e+02f, 0xC00, 0x127, 0x129, 0x125, 0x2E);
        if (evtFlagTest(0x127) == 0) {
            gobjSetMidProc(arg0, a05S08DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S08DemoIdle);
    }
}
