#include "common.h"
struct obj052Main_StructB {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
    u8 pad8[0x20];
    f32 f28;
    f32 f2C;
    u8 pad30[4];
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
};
struct obj052Main_StructC {
    u8 pad[0x2C];
    struct obj052Main_StructB *p2C;
};
struct obj052Main_StructD {
    u8 pad[0x26C];
    struct obj052Main_StructC *p26C;
};
extern struct obj052Main_StructD gGameWork;
extern f32 D_801BEB40;
extern f32 D_801BEB44;
extern f32 D_801BEB48;
extern s16 D_801BEB4C;
extern s16 D_801BEB4E;
extern s32 gMapMarkers;
extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern s32 gfxIsHiResVariant1();


struct mapViewUpdate_StructPosition {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 pad10;
    s16 s12;
};
struct mapViewUpdate_StructObject {
    u8 pad0[0x22];
    u8 f22;
    u8 pad23[0xD];
    struct mapViewUpdate_StructPosition *p30;
};
struct mapViewUpdate_StructEntity {
    u8 pad0[0x2C];
    struct mapViewUpdate_StructPosition *p2C;
};
struct mapViewUpdate_StructHeight {
    u8 pad0[0x44];
    f32 f44;
};
struct mapViewUpdate_StructEntry {
    s32 a;
    f32 *p4;
    f32 *p8;
    f32 *pC;
};
struct mapViewUpdate_StructWindow {
    u8 pad0[8];
    s32 f8;
};
struct mapViewUpdate_StructPair {
    s16 x;
    s16 y;
};
extern s32 battleIsActive();
extern s32 gobjIsPaused();
extern s16 roomGetAreaRoomCode(void);
extern void camGetViewAngles(s16 *, s16 *);
extern Vec3s gMapRoomOffsets[][10];
extern struct mapViewUpdate_StructPair gMapViewParams[];

#define G(T, off) (*(T *)((u8 *)&gGameWork + (off)))
#define E0 G(struct mapViewUpdate_StructEntity *, 0xE0)
#define CAM gGameWork.p26C->p2C

void mapViewUpdate(u32 arg0, struct mapViewUpdate_StructObject **arg1) {
    s32 i;
    u16 room;
    u16 sub;
    s16 otherAngle;

    G(u8, 0x39E) = 0;
    arg1[0]->f22 = 0;
    arg1[1]->f22 = 0;
    for (i = 0; i < 3; i++) {
        arg1[i + 2]->f22 = 0;
    }
    if (battleIsActive() != 0 || gobjIsPaused() != 0) {
        return;
    }
    if (G(u16, 0xEF0) & 0x40) {
        return;
    }
    if (G(u16, 0x18E) != 0) {
        return;
    }
    if (G(struct mapViewUpdate_StructWindow *, 0x58)->f8 != 0) {
        return;
    }
    if ((G(u16, 0xA0) & 0x4000) && G(u8, 0x39F) == 0) {
        G(u8, 0x39C) = G(u8, 0x39C) + 1;
        G(u8, 0x39C) = G(u8, 0x39C) & 1;
    }
    arg0 = roomGetAreaRoomCode();
    i = (s32)arg0 >> 8;
    sub = arg0 & 0xFF;
    if ((room = i) == 0 || sub == 0) {
        return;
    }
    if (G(u8, 0x39C) != 1) {
        return;
    }
    G(u8, 0x39E) = 1;
    arg1[0]->f22 = 1;
    arg1[1]->f22 = 1;
    if (gfxIsHiResVariant1() == 0) {
        D_801BEB40 = (E0->p2C->f4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.1;
        if (G(struct mapViewUpdate_StructHeight *, 0xDC)->f44 == 0.0f) {
            D_801BEB44 = E0->p2C->f8 + gMapRoomOffsets[room - 1][sub - 1].y;
        }
        D_801BEB48 = (E0->p2C->fC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.1;
        D_801BEB4C = E0->p2C->s12;
    } else {
        D_801BEB40 = (E0->p2C->f4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.075;
        if (G(struct mapViewUpdate_StructHeight *, 0xDC)->f44 == 0.0f) {
            D_801BEB44 = E0->p2C->f8 + gMapRoomOffsets[room - 1][sub - 1].y;
        }
        D_801BEB48 = (E0->p2C->fC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.075;
        D_801BEB4C = E0->p2C->s12;
    }
    if (G(u8, 0x17) == 1) {
        D_801BEB4E = 0x1800;
    } else {
        camGetViewAngles(&D_801BEB4E, &otherAngle);
    }
    if (gfxIsHiResVariant1() == 0) {
        arg1[0]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
        arg1[0]->p30->f8 = 0.0f;
        arg1[0]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
        arg1[1]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f + D_801BEB40;
        arg1[1]->p30->f8 = D_801BEB44;
        arg1[1]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f + D_801BEB48;
        arg1[1]->p30->s12 = D_801BEB4C;
    } else {
        arg1[0]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
        arg1[0]->p30->f8 = 0.0f;
        arg1[0]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
        arg1[1]->p30->f4 = mathCosTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f + D_801BEB40;
        arg1[1]->p30->f8 = D_801BEB44;
        arg1[1]->p30->fC = mathSinTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f + D_801BEB48;
        arg1[1]->p30->s12 = D_801BEB4C;
    }
    for (i = 0; i != 3; i++) {
        if (((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].a != 0) {
            arg1[i + 2]->f22 = 1;
            if (gfxIsHiResVariant1() == 0) {
                arg1[i + 2]->p30->f4 = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.1 + mathCosTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
                arg1[i + 2]->p30->f8 = *((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p8 + gMapRoomOffsets[room - 1][sub - 1].y;
                arg1[i + 2]->p30->fC = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].pC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.1 + mathSinTbl13((s16)(D_801BEB4E + 0xB80)) * 100.0f;
            } else {
                arg1[i + 2]->p30->f4 = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p4 + gMapRoomOffsets[room - 1][sub - 1].x) * 0.075 + mathCosTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
                arg1[i + 2]->p30->f8 = *((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].p8 + gMapRoomOffsets[room - 1][sub - 1].y;
                arg1[i + 2]->p30->fC = (*((struct mapViewUpdate_StructEntry *)&gMapMarkers)[i].pC + gMapRoomOffsets[room - 1][sub - 1].z) * 0.075 + mathSinTbl13((s16)(D_801BEB4E + 0xA00)) * 120.0f;
            }
        }
    }
    CAM->f28 = gMapViewParams[room - 1].x;
    CAM->f2C = gMapViewParams[room - 1].y;
    CAM->f34 = D_801BEB40 - 1.0f;
    CAM->f38 = D_801BEB44 - 100.0f;
    CAM->f3C = D_801BEB48;
    CAM->f40 = D_801BEB40;
    CAM->f44 = D_801BEB44;
    CAM->f48 = D_801BEB48;
    CAM->f4C = mathSinTbl13((s16)((-0x800 - D_801BEB4E) & 0x1FFF));
    CAM->f54 = mathCosTbl13((s16)((-0x800 - D_801BEB4E) & 0x1FFF));
    if (room == 4 && sub == 6) {
        CAM->f28 = 50.0f;
        CAM->f2C = 150.0f;
    }
    if (room == 4 && sub == 8) {
        CAM->f28 = 30.0f;
        CAM->f2C = 170.0f;
    }
}
