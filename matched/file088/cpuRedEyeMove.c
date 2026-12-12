#include "common.h"
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuRedEyeAttackThink_StructG;
extern cpuRedEyeAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


typedef struct cpuRedEyeMove_StructInner { u8 pad[0x1c]; s32 id; } Inner;
typedef struct cpuRedEyeMove_StructObj { u8 pad[0x5c]; Inner *inner; } Obj;
typedef struct cpuRedEyeMove_StructChild { u8 pad[12]; Obj *obj; } Child;
typedef struct cpuRedEyeMove_StructArg {
    u8 pad[12]; Child *child; u8 pad10[128]; u8 timer, phase, state;
    u8 pad93[2]; u8 close; u8 pad96[4]; s16 count;
} Arg;
typedef union cpuRedEyeMove_StructFlags {
    u32 word; u16 half[2]; u8 byte[4];
    struct { unsigned pad:3, action:4, pad2:2, active:2, ready:2, rest:19; } bits;
} Flags;
typedef struct cpuRedEyeMove_StructState {
    u8 pad[6]; s16 energy; u8 pad8[40]; Flags flags; u8 pad34[4]; u32 flags38;
    u8 pad3c[0x312-0x3c]; s16 value;
} State;
typedef struct cpuRedEyeMove_StructInput { u8 pad[2]; s16 held; u16 pressed; s16 x,y; } Input;
typedef struct cpuRedEyeMove_StructGlobal {
    u8 pad[0xdc]; Obj *first; u8 pade0[12]; Obj *second; u8 padf0[0x232-0xf0];
    s16 angle; u8 pad234[0x44c-0x234]; State firstState; u8 padAfter[0xb90-0x44c-sizeof(State)]; f32 distance, range; u8 padb98[0x1031-0xb98]; u8 status;
} Global;
#define G ((Global *)&gGameWork)
extern Input D_801BBC8C[];
extern Input D_801BBCAC[];
extern f32 mathSinTbl13(s16), mathCosTbl13(s16);
extern u8 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent(void *), battleCpuFacingOpponent(void *);
extern void battleCpuStickBackThenForward(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *,void *);

void cpuRedEyeMove(Arg *a, s32 unused) {
    u8 byte;
    s16 angle;
    Input *in;
    s16 direction;
    State *self, *other;
    u8 rating;
    f64 distance;
    Global *arena = G;
    Obj *first;

    angle = (s16)(0x2800-arena->angle) & 0x1fff;
    first = arena->first;
    in = a->child->obj == first ? D_801BBC8C : D_801BBCAC;
    self = a->child->obj == first ? (State *)&D_801BC03C : (State *)&D_801BC3D8;
    other = (State *)(a->child->obj == first ? &D_801BC3D8 : &D_801BC03C);
    rating = battleMotionIndexOf(&G->firstState == other ? first->inner->id : G->second->inner->id);
    if (a->phase == 1 && G->status == 7) a->phase = 2;
    if (self->flags.bits.active && self->flags.bits.action != 1U) {
        if (G->status >= 7 && G->status != 15) a->state = a->close = 0;
        if (G->status != 5) return;
        if (self->flags.half[0] & 7) return;
        if (!battleCpuMashRWhenGrabbed(a,self,in,10)) {
            distance = G->distance;
            if (!(distance < 15.0) && a->close != 1) goto far;
            {
                if (!a->close) { a->close = 1; a->state = 1; return; }
                if (distance > 20.0) { a->close = 0; a->state = 0; return; }
                if (other->flags.bits.ready && (other->value >= 11 || other->flags.bits.action == 2)) {
                    if (self->energy >= 100) { in->pressed = 0x8000; return; }
                    in->pressed = 0x10; return;
                }
                if (a->phase == 2) a->state = 4;
                if (a->state == 1) {
                    if (self->flags38 >> 31) { a->state = 3; a->timer = 0; return; }
                    if (a->count % 3 == 0) { in->pressed = 0x10; a->state = 3; return; }
                    if (self->energy >= 70) {
                        battleCpuPadHoldTechButtons(in,self);
                        a->phase = 1;
                        a->state = 2;
                        return;
                    }
                    battleCpuStickBackThenForward(a,in,7); return;
                }
                else if (a->state == 2) {
                    if (self->flags38 >> 31) { a->state = 3; a->timer = 0; return; }
                    if ((self->flags.byte[2] & 3) == 2U) { a->state = 4; return; }
                    if (!(self->flags.byte[2] & 3)) { a->state = 1; return; }
                    battleCpuStickBackThenForward(a,in,7); return;
                }
                else if (a->state == 3) {
                    if (self->flags38 >> 31) {
                        if (a->timer++ >= 31) { a->state = 4; a->timer = 0; return; }
                    }
                    if (!(self->flags38 << 1 >> 30) && !(self->flags38 >> 31)) a->state = 1;
                } else if (a->state == 4) {
                    if (self->energy >= 100 && battleCpuFacingOpponent(a)) {
                        self->flags.byte[2] &= 0xfffc; in->pressed = 0x8000; a->phase = 0; return;
                    }
                    battleCpuStickBackThenForward(a,in,7);
                }
                return;
            }
far:
            {
                if (a->phase == 1) a->phase = 2;
                byte = self->flags.byte[2];
                if ((byte & 3) == 2U) self->flags.byte[2] = byte & 0xfffc;
                direction = (s16)(angle + battleAngleToOpponent(a)) & 0x1fff;
                if ((G->range > 35.0f && ((u32)self->flags.half[1] >> 13) == 3) || G->range > 60.0f) {
                    in->held = 0x2000;
                    in->x = (s32)(-mathCosTbl13(direction)*40.0f);
                    in->y = (s32)(mathSinTbl13(direction)*40.0f); return;
                }
                if (rating >= 21) {
                    in->x = (s32)(-mathCosTbl13(direction)*80.0f);
                    in->y = (s32)(mathSinTbl13(direction)*80.0f); return;
                }
                in->x = (s32)(-mathCosTbl13(direction)*40.0f);
                in->y = (s32)(mathSinTbl13(direction)*40.0f);
            }
        }
    }
}
