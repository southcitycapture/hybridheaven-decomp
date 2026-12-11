#include "common.h"

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80387C64[];
extern u8 D_801BBBF0[];
typedef struct battleMotionCamStart_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} battleMotionCamStart_StructCam;
typedef struct battleMotionCamStart_StructCamOwner {
    u8 pad0[0x2C];
    battleMotionCamStart_StructCam *unk2C;
} battleMotionCamStart_StructCamOwner;
typedef struct battleMotionCamStart_StructEnt {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u16 unk4;
    u8 pad6[2];
    u16 *unk8;
    u16 *unkC;
    u16 *unk10;
} battleMotionCamStart_StructEnt;
typedef struct battleMotionCamStart_StructObj {
    u8 pad0[0x24];
    struct battleMotionCamStart_StructObj *unk24;
    u8 pad28[0x2C - 0x28];
    void *unk2C;
    u8 pad30[0x5C - 0x30];
    u8 *unk5C;
} battleMotionCamStart_StructObj;
typedef struct battleMotionCamStart_StructNew {
    u8 pad0[0x2C];
    battleMotionCamStart_StructObj *unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    f32 unk44;
    f32 unk48;
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    battleMotionCamStart_StructEnt *unk54;
    u16 *unk58;
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} battleMotionCamStart_StructNew;
typedef struct battleMotionCamStart_StructGlobal {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleMotionCamStart_StructObj *unkDC;
    u8 padE0[0xE8 - 0xE0];
    battleMotionCamStart_StructCamOwner *unkE8;
    battleMotionCamStart_StructObj *unkEC;
    u8 padF0[0x1118 - 0xF0];
    battleMotionCamStart_StructNew *unk1118;
} battleMotionCamStart_StructGlobal;
#define G ((battleMotionCamStart_StructGlobal *)D_801BBBF0)
#define NEW (*(battleMotionCamStart_StructNew **)(D_801BBBF0 + 0x1118))
typedef struct battleMotionCamStart_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} battleMotionCamStart_StructPos;
extern void *gobjCreateChild();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void *battleMotionCamFindEntry(arg0);
s32 battleMotionCamCheckTrackEitherSide(s32 arg0, u16 *arg1, u8 arg2);
typedef struct battleMotionCamStart_StructSide {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x374 - 0x2DA];
    s8 unk374;
} battleMotionCamStart_StructSide;
void battleMotionCamStart(battleMotionCamStart_StructObj *arg0, f32 arg1) {
    battleMotionCamStart_StructObj *opp;
    s32 r;
    u8 *self;
    u8 *other;
    battleMotionCamStart_StructSide *side;
    s32 entryId;
    battleMotionCamStart_StructPos *pos;
    battleMotionCamStart_StructEnt *ent;
    u16 *val;
    u8 cnt;
    u8 flag;

    opp = (arg0 != G->unkDC) ? G->unkDC : G->unkEC;
    self = arg0->unk5C;
    other = opp->unk5C;
    side = (arg0 == G->unkDC) ? (battleMotionCamStart_StructSide *)D_801BC03C : (battleMotionCamStart_StructSide *)D_801BC3D8;
    if (G->unk1B != 0 && NEW == NULL) {
        entryId = side->unk2D9;
        if (entryId < 0x25) {
            ent = battleMotionCamFindEntry(0);
        } else {
            ent = battleMotionCamFindEntry(entryId);
        }
        if (ent != NULL) {
            if (ent->unk1 & 1) {
                flag = 1;
            } else {
                flag = 0;
            }
            if (self[0x74] == 3 && other[0x74] == 0) {
                val = ent->unkC;
                r = battleMotionCamCheckTrackEitherSide((s32)arg0, val, flag);
                cnt = r;
                if (r == 0) {
                    return;
                }
                goto found;
            }
            val = ent->unk8;
            r = battleMotionCamCheckTrackEitherSide((s32)arg0, val, flag);
            cnt = r;
            if (r != 0) goto found;
            val = ent->unkC;
            r = battleMotionCamCheckTrackEitherSide((s32)arg0, val, flag);
            cnt = r;
            if (r != 0) goto found;
            val = ent->unk10;
            r = battleMotionCamCheckTrackEitherSide((s32)arg0, val, flag);
            cnt = r;
            if (r == 0) return;
found:
            pos = arg0->unk24->unk2C;
            NEW = gobjCreateChild(arg0, D_80387C64, pos);
            if (NEW != NULL) {
                NEW->unk2C = arg0;
                NEW->unk34 = pos->unk4;
                NEW->unk38 = pos->unk8;
                NEW->unk3C = pos->unkC;
                NEW->unk40 = pos->unk12;
                if (side->unk2D8 == 5) {
                    NEW->unk40 += 0x1000;
                    NEW->unk40 &= 0x1FFF;
                }
                NEW->unk44 = func_8001EAD0(NEW->unk40);
                NEW->unk48 = func_8001EB64(NEW->unk40);
                NEW->unk4C = cnt - 1;
                NEW->unk50 = arg1;
                NEW->unk54 = ent;
                NEW->unk58 = val;
                NEW->unk42 = 0;
                if (ent->unk1 & 8) {
                    NEW->unk5C = (u32)((u32)ent->unk4 * (side->unk374 + 2.5));
                } else {
                    NEW->unk5C = ent->unk4;
                }
                NEW->unk5E = 0;
                NEW->unk60 = G->unkE8->unk2C->unk30;
                NEW->unk64 = G->unkE8->unk2C->unk34;
                NEW->unk68 = G->unkE8->unk2C->unk38;
                NEW->unk6C = G->unkE8->unk2C->unk3C;
                NEW->unk70 = G->unkE8->unk2C->unk40;
                NEW->unk74 = G->unkE8->unk2C->unk44;
                NEW->unk78 = 35.0f;
            }
        }
    }
}
