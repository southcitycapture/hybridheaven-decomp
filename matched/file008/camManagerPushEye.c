#include "common.h"

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern f32 D_8002FC20(f32, f32);
extern s32 colLineTestCamera(f32, f32, f32, s32, f32, f32);
extern void camGetViewAngles(s16 *, s16 *);
extern s32 gCamDebugEyePush;
extern f32 D_80164E00;
extern s16 D_801BBBD0;
extern s16 D_801BBBD2;
typedef struct camManagerPushEye_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38;
} camManagerPushEye_StructPos;
typedef struct camManagerPushEye_StructObj {
    u8 pad[0x2C];
    camManagerPushEye_StructPos *unk2C;
} camManagerPushEye_StructObj;
typedef struct camManagerPushEye_StructGlobal {
    u8 pad[0xE8];
    camManagerPushEye_StructObj *unkE8;
    u8 pad2[0x368 - 0xEC];
    f32 unk368, unk36C, unk370;
    u8 pad3[0x380 - 0x374];
    f32 unk380, unk384, unk388;
} camManagerPushEye_StructGlobal;
extern camManagerPushEye_StructGlobal gGameWork;

void camManagerPushEye(f32 arg0, f32 arg1, f32 arg2, s16 arg3, s16 arg4) {
    s16 spFE, spFC, spFA, spF8, spF6;
    s16 temp_a0;
    s32 temp_v0;
    s16 spEE, spEC, spEA, spE8, spE6;
    s32 pad30;
    f32 spDC, spD8, spD4, spD0, spCC, spC8;
    f32 spC4, spC0, spBC, spB8, spB4, spB0;
    f32 spAC, spA8, spA4, spA0, sp9C, sp98;
    f32 sp94, sp90, sp8C, sp88, pad84, sp80, sp7C, pad78, sp74, sp70, pad6C, sp68; s32 bias;
    f32 sp60, sp5C, sp58, temp_fv1, sp50, sp4C;
    f32 padFA, temp_fv0, temp_fa1;
    camManagerPushEye_StructPos *temp_v1;
    s32 sp38;
    s32 pad34;
    u32 mask;

    camGetViewAngles(&spFC, &spFA);
    temp_v1 = gGameWork.unkE8->unk2C;
    D_8002FC20(((temp_v1->unk30 - arg0) * (temp_v1->unk30 - arg0)) + ((temp_v1->unk34 - arg1) * (temp_v1->unk34 - arg1)) + ((temp_v1->unk38 - arg2) * (temp_v1->unk38 - arg2)), temp_v1->unk34 - arg1);
    temp_v1  = gGameWork.unkE8->unk2C;
    mathAtan2Tbl13(temp_v1 ->unk38 - arg2, (temp_fa1 = temp_v1 ->unk30 - arg0));
    sp60 = sp5C = sp58 = 0.0f;
    temp_v1  = gGameWork.unkE8->unk2C;
    temp_fv0  = temp_v1 ->unk30 - arg0;
    temp_fv1  = temp_v1 ->unk38 - arg2;
    if (mathAtan2Tbl13(gGameWork.unkE8->unk2C->unk34 - arg1, func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ))) & 0x1000) {
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_fv0  = temp_v1 ->unk30 - arg0;
        temp_fv1  = temp_v1 ->unk38 - arg2;
        spFE = (mathAtan2Tbl13(gGameWork.unkE8->unk2C->unk34 - arg1, func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ))) & 0x1FFF) - 0x2000;
    } else {
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_fv0  = temp_v1 ->unk30 - arg0;
        temp_fv1  = temp_v1 ->unk38 - arg2;
        spFE = mathAtan2Tbl13(gGameWork.unkE8->unk2C->unk34 - arg1, func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ))) & 0x1FFF;
    }
    temp_v0 = (s16)(arg4 + 0x800);
    if (temp_v0 & 0x1000) {
        spF8 = (temp_v0 & 0x1FFF) - 0x2000;
    } else {
        spF8 = temp_v0 & 0x1FFF;
    }
    sp4C = mathCosTbl13(arg3);
    sp50 = mathCosTbl13(spF8);
    mathCosTbl13(spFE);
    mathCosTbl13(arg3);
    spA0 = (f32) (f64) ((temp_fv0 = arg0) + (D_80164E00 * sp50 * sp4C));
    temp_fv1 = mathSinTbl13(spF8);
    sp9C = (mathSinTbl13(spFE), (f32) (f64) ((D_80164E00 * temp_fv1) + (temp_fv0 = arg1)));
    sp4C = mathSinTbl13(arg3);
    sp50 = mathCosTbl13(spF8);
    mathCosTbl13(spFE);
    mathSinTbl13(arg3);
    temp_v0 = (s16)(spFA + 0x800);
    sp98 = (f32) (f64) ((temp_fv0 = arg2) + (D_80164E00 * sp50 * sp4C));
    if (temp_v0  & 0x1000) {
        spEE = (temp_v0  & 0x1FFF) - 0x2000;
    } else {
        spEE = temp_v0  & 0x1FFF;
    }
    temp_fv1 = mathCosTbl13(spEE);
    spDC = (mathCosTbl13(spFC) * (D_80164E00 * temp_fv1)) + gGameWork.unkE8->unk2C->unk30;
    spD8 = (mathSinTbl13(spEE) * D_80164E00) + gGameWork.unkE8->unk2C->unk34;
    temp_fv1 = mathCosTbl13(spEE);
    spD4 = (mathSinTbl13(spFC) * (D_80164E00 * temp_fv1)) + gGameWork.unkE8->unk2C->unk38;
    if (colLineTestCamera(spA0, sp9C, sp98, (pad34 = *(s32 *)&spDC), spD8 , spD4 ) != 0) {
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
            pad34 = gCamDebugEyePush;
        }
        if (gGameWork.unk36C < 0.0f) {
            temp_fv1 = -gGameWork.unk36C;
        } else {
            temp_fv1 = gGameWork.unk36C;
        }
        if ((0.0001) < (f64) temp_fv1 ) {
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
            sp60 = sp60 + gGameWork.unk368;
            sp5C = sp5C + gGameWork.unk36C;
            sp58 = sp58 + gGameWork.unk370;
        } else if (pad34 != 0) {
            temp_v0 = pad34;
        }
    } else if (colLineTestCamera(arg0, arg1, arg2, (pad34 = *(s32 *)&spDC), spD8, spD4 ) != 0) {
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
        }
        if (gGameWork.unk36C < 0.0f) {
            temp_fv1 = -gGameWork.unk36C;
        } else {
            temp_fv1 = gGameWork.unk36C;
        }
        if ((0.0001) < (f64) temp_fv1 ) {
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
            sp60 = sp60 + gGameWork.unk368;
            sp5C = sp5C + gGameWork.unk36C;
            sp58 = sp58 + gGameWork.unk370;
        }
    }
    temp_v1  = gGameWork.unkE8->unk2C;
    temp_fv0  = temp_v1 ->unk30 - arg0;
    temp_fv1  = temp_v1 ->unk38 - arg2;
    if (mathAtan2Tbl13(gGameWork.unkE8->unk2C->unk34 - arg1, func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ))) & 0x1000) {
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_fv0  = temp_v1 ->unk30 - arg0;
        temp_fv1  = temp_v1 ->unk38 - arg2;
        spFE = (mathAtan2Tbl13(gGameWork.unkE8->unk2C->unk34 - arg1, func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ))) & 0x1FFF) - 0x2000;
    } else {
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_fv0  = temp_v1 ->unk30 - arg0;
        temp_fv1  = temp_v1 ->unk38 - arg2;
        spFE = mathAtan2Tbl13(gGameWork.unkE8->unk2C->unk34 - arg1, func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ))) & 0x1FFF;
    }
    temp_v0 = (s16)(arg4 - 0x800);
    if (temp_v0 & 0x1000) {
        spF6 = (temp_v0 & 0x1FFF) - 0x2000;
    } else {
        spF6 = temp_v0 & 0x1FFF;
    }
    sp4C = mathCosTbl13(arg3);
    sp50 = mathCosTbl13(spF6);
    mathCosTbl13(spFE);
    mathCosTbl13(arg3);
    sp94 = (f32) (f64) ((temp_fv0 = arg0) + (D_80164E00 * sp50 * sp4C));
    temp_fv1 = mathSinTbl13(spF6);
    sp90 = (mathSinTbl13(spFE), (f32) (f64) ((temp_fv0 = arg1) + (D_80164E00 * temp_fv1)));
    sp4C = mathSinTbl13(arg3);
    sp50 = mathCosTbl13(spF6);
    mathCosTbl13(spFE);
    mathSinTbl13(arg3);
    temp_v0 = (s16)(spFA - 0x800);
    sp8C = (f32) (f64) ((temp_fv0 = arg2) + (D_80164E00 * sp50 * sp4C));
    if (temp_v0  & 0x1000) {
        spEC = (temp_v0  & 0x1FFF) - 0x2000;
    } else {
        spEC = temp_v0  & 0x1FFF;
    }
    temp_fv1 = mathCosTbl13(spEC);
    spD0 = (mathCosTbl13(spFC) * (D_80164E00 * temp_fv1)) + gGameWork.unkE8->unk2C->unk30;
    spCC = (mathSinTbl13(spEC) * D_80164E00) + gGameWork.unkE8->unk2C->unk34;
    temp_fv1 = mathCosTbl13(spEC);
    spC8 = (mathSinTbl13(spFC) * (D_80164E00 * temp_fv1)) + gGameWork.unkE8->unk2C->unk38;
    if (colLineTestCamera(sp94, sp90, sp8C, (pad34 = *(s32 *)&spD0), spCC , spC8 ) != 0) {
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
            pad34 = gCamDebugEyePush;
        }
        if (gGameWork.unk36C < 0.0f) {
            temp_fv1 = -gGameWork.unk36C;
        } else {
            temp_fv1 = gGameWork.unk36C;
        }
        if ((0.0001) < (f64) temp_fv1 ) {
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
            sp60 += gGameWork.unk368;
            sp5C += gGameWork.unk36C;
            sp58 += gGameWork.unk370;
        } else if (pad34 != 0) {
            temp_v0 = pad34;
        }
    } else if (colLineTestCamera(arg0, arg1, arg2, (pad34 = *(s32 *)&spD0), spCC, spC8 ) != 0) {
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
        }
        if (gGameWork.unk36C < 0.0f) {
            temp_fv1 = -gGameWork.unk36C;
        } else {
            temp_fv1 = gGameWork.unk36C;
        }
        if ((0.0001) < (f64) temp_fv1 ) {
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
            temp_v1  = gGameWork.unkE8->unk2C;
            temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
            sp60 += gGameWork.unk368;
            sp5C += gGameWork.unk36C;
            sp58 += gGameWork.unk370;
        }
    }
    temp_v1  = gGameWork.unkE8->unk2C;
    spFE = mathAtan2Tbl13(temp_v1 ->unk38 - arg2, temp_v1 ->unk30 - arg0);
    temp_a0  = (s16) (arg3 + 0x1000) & 0x1FFF;
    sp38 = (s32) temp_a0 ;
    temp_fv1 = mathCosTbl13(temp_a0 );
    sp70 = (mathCosTbl13(spFE), (f32) (f64) ((temp_fv0 = arg0) + (D_80164E00 * temp_fv1)));
    temp_fv1 = mathSinTbl13(*(s16 *)((u8 *)&sp38 + 2));
    sp68 = (mathSinTbl13(spFE), temp_v0 = (s16) (spFC + 0x1000) & 0x1FFF,
            spE6 = temp_v0, (f32) (f64) ((temp_fv0 = arg2) + (D_80164E00 * temp_fv1)));
    temp_fv0 = mathCosTbl13(temp_v0);
    temp_v1 = gGameWork.unkE8->unk2C;
    spAC = (temp_fv0 * D_80164E00) + temp_v1->unk30;
    spA8 = temp_v1->unk34;
    spA4 = (mathSinTbl13(spE6) * D_80164E00) + gGameWork.unkE8->unk2C->unk38;
    if (colLineTestCamera(sp70, arg1, sp68, (pad34 = *(s32 *)&spAC), spA8, spA4) != 0) {
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
            pad34 = gCamDebugEyePush;
        }
        if (pad34 != 0) {
            temp_fv0  = spAC - sp70;
            temp_fv1  = spA4 - sp68;
            func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ));
            temp_fv1  = gGameWork.unk380 - sp70;
            temp_fa1  = gGameWork.unk388 - sp68;
            func_8002FC20((temp_fv1  * temp_fv1 ) + (temp_fa1  * temp_fa1 ));
            temp_fv1  = spAC - gGameWork.unk380;
            temp_fa1  = spA4 - gGameWork.unk388;
            func_8002FC20((temp_fv1  * temp_fv1 ) + (temp_fa1  * temp_fa1 ));
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
        sp60 += gGameWork.unk368;
        sp5C += gGameWork.unk36C;
        sp58 += gGameWork.unk370;
    } else if (colLineTestCamera(arg0, arg1, arg2, (pad34 = *(s32 *)&spAC), spA8, spA4) != 0) {
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
            pad34 = gCamDebugEyePush;
        }
        if (pad34 != 0) {
            temp_fv0  = spAC - arg0;
            temp_fv1  = spA4 - arg2;
            func_8002FC20((temp_fv0  * temp_fv0 ) + (temp_fv1  * temp_fv1 ));
            temp_fv1  = gGameWork.unk380 - arg0;
            temp_fa1  = gGameWork.unk388 - arg2;
            func_8002FC20((temp_fv1  * temp_fv1 ) + (temp_fa1  * temp_fa1 ));
            temp_fv1  = spAC - gGameWork.unk380;
            temp_fa1  = spA4 - gGameWork.unk388;
            func_8002FC20((temp_fv1  * temp_fv1 ) + (temp_fa1  * temp_fa1 ));
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
        sp60 += gGameWork.unk368;
        sp5C += gGameWork.unk36C;
        sp58 += gGameWork.unk370;
    }
    temp_v1  = gGameWork.unkE8->unk2C;
    spFE = mathAtan2Tbl13(temp_v1 ->unk38 - arg2, temp_v1 ->unk30 - arg0);
    temp_a0  = (s16) (arg3 - 0x800) & 0x1FFF;
    sp38 = (s32) temp_a0 ;
    temp_fv1 = mathCosTbl13(temp_a0 );
    sp88 = (mathCosTbl13(spFE), (f32) (f64) ((temp_fv0 = arg0) + (D_80164E00 * temp_fv1)));
    temp_fv1 = mathSinTbl13(*(s16 *)((u8 *)&sp38 + 2));
    sp80 = (mathSinTbl13(spFE), temp_v0 = (s16) (spFC - 0x800) & 0x1FFF,
            spEA = temp_v0, (f32) (f64) ((temp_fv0 = arg2) + (D_80164E00 * temp_fv1)));
    temp_fv0 = mathCosTbl13(temp_v0);
    temp_v1 = gGameWork.unkE8->unk2C;
    spC4 = (temp_fv0 * D_80164E00) + temp_v1->unk30;
    spC0 = temp_v1->unk34;
    spBC = (mathSinTbl13(spEA) * D_80164E00) + gGameWork.unkE8->unk2C->unk38;
    if (colLineTestCamera(sp88, arg1, sp80, *(s32 *)&spC4, spC0, spBC) != 0) {
        if (gCamDebugEyePush != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
        sp60 += gGameWork.unk368;
        sp5C += gGameWork.unk36C;
        sp58 += gGameWork.unk370;
    } else if (colLineTestCamera(arg0, arg1, arg2, *(s32 *)&spC4, spC0, spBC) != 0) {
        if (gCamDebugEyePush != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
        sp60 += gGameWork.unk368;
        sp5C += gGameWork.unk36C;
        sp58 += gGameWork.unk370;
    }
    temp_v1  = gGameWork.unkE8->unk2C;
    spFE = mathAtan2Tbl13(temp_v1 ->unk38 - arg2, temp_v1 ->unk30 - arg0);
    temp_a0  = (s16) (arg3 + 0x800) & 0x1FFF;
    sp38 = (s32) temp_a0 ;
    temp_fv1 = mathCosTbl13(temp_a0 );
    sp7C = (mathCosTbl13(spFE), (f32) (f64) ((temp_fv0 = arg0) + (D_80164E00 * temp_fv1)));
    temp_fv1 = mathSinTbl13(*(s16 *)((u8 *)&sp38 + 2));
    sp74 = (mathSinTbl13(spFE), temp_v0 = (s16) (spFC + 0x800) & 0x1FFF,
            spE8 = temp_v0, (f32) (f64) ((temp_fv0 = arg2) + (D_80164E00 * temp_fv1)));
    temp_fv0 = mathCosTbl13(temp_v0);
    temp_v1 = gGameWork.unkE8->unk2C;
    spB8 = (temp_fv0 * D_80164E00) + temp_v1->unk30;
    spB4 = temp_v1->unk34;
    spB0 = (mathSinTbl13(spE8) * D_80164E00) + gGameWork.unkE8->unk2C->unk38;
    if (colLineTestCamera(sp7C, arg1, sp74, *(s32 *)&spB8, spB4, spB0) != 0) {
        if (gCamDebugEyePush != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
        sp60 += gGameWork.unk368;
        sp5C += gGameWork.unk36C;
        sp58 += gGameWork.unk370;
    } else if (colLineTestCamera(arg0, arg1, arg2, *(s32 *)&spB8, spB4, spB0) != 0) {
        if (gCamDebugEyePush != 0) {
            mathAtan2Tbl13(gGameWork.unk370, gGameWork.unk368);
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk30 = temp_v1 ->unk30 + gGameWork.unk368;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk34 = temp_v1 ->unk34 + gGameWork.unk36C;
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v1 ->unk38 = temp_v1 ->unk38 + gGameWork.unk370;
        sp60 += gGameWork.unk368;
        sp5C += gGameWork.unk36C;
        sp58 += gGameWork.unk370;
    }
    if ((sp60 == 0.0f) && (sp5C == 0.0f) && (sp58 == 0.0f)) {
        if (gCamDebugEyePush != 0) {
            sp38 = 0;
        }
    } else {
        if (gCamDebugEyePush != 0) {
            mathAtan2Tbl13(sp58, sp60);
        }
        temp_v1  = gGameWork.unkE8->unk2C;
        temp_v0  = mathAtan2Tbl13(temp_v1 ->unk38 - arg2, temp_v1 ->unk30 - arg0);
        D_801BBBD2 = temp_v0 ;
        pad34 = gCamDebugEyePush;
        if (pad34 != 0) {
            mask = (s16)(temp_v0 - D_801BBBD0) & 0x1000;
            sp38 = mask ? (pad30 = ((s16)(temp_v0 - D_801BBBD0) & 0x1FFF)) - 0x2000 : (pad30 = ((s16)(temp_v0 - D_801BBBD0) & 0x1FFF));
            sp38 = (mask ? pad30 - 0x2000 : pad30);
        }
        pad30 = (s16)(temp_v0 - D_801BBBD0) & 0x1FFF;
        mask = (s16)(temp_v0 - D_801BBBD0) & 0x1000;
        if (mask != 0) { bias = pad30 - 0x2000; } else { bias = pad30; }
        if (bias < 0) { bias = mask ? pad30 - 0x2000 : pad30; sp38 = -bias; } else { bias = mask ? pad30 - 0x2000 : pad30; sp38 = (s16)bias; }
        temp_v0 = sp38 ? temp_v0 : temp_v0;
        D_801BBBD0 = temp_v0;
    }
}
