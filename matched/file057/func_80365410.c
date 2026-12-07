#include "common.h"
typedef struct func_803673B4_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    s32 unkEC;
} func_803673B4_StructGlobal;
extern struct func_803673B4_StructGlobal D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80386510[];
extern u8 D_80386530[];
extern void func_800058DC(s32, void *);
extern void *func_8013A334(void *, void *, void *, u16);
extern s32 func_801DB6B8(s32 arg0, s32 arg1, s32 arg2);
extern s32 func_802254F8(s32, u16, u8);
extern void func_80226710(void *, s32, f32);
void func_80365AAC(s32 arg0, void **arg1);


typedef struct func_80365410_StructVec { f32 x, y, z; } Vec;
typedef struct func_80365410_StructState {
    u8 pad0[0x1C]; s32 unk1C;
    u8 pad20[0x4C]; f32 unk6C, unk70;
    u8 pad74[8]; void *unk7C; u16 unk80, unk82;
    u8 pad84[0x20]; f32 unkA4; u8 padA8[4]; f32 unkAC;
} State;
typedef struct func_80365410_StructArg { u8 pad0[0x5C]; State *unk5C; } Arg;
typedef struct func_80365410_StructPos { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } Pos;
typedef struct func_80365410_StructLink { u8 pad0[0x2C]; Pos *unk2C; } Link;
typedef struct func_80365410_StructCtx {
    u8 pad0[2]; s16 unk2; u8 pad4[0x2C];
    union { u32 word; struct {u8 a,b,c,d;} bytes; struct { u32 high:1, group:2, status:4, active:1, e:1, f:2, reaction:2, rest:19; } bits; } flags;
    u8 pad34[0x2FA-0x34]; u8 unk2FA;
    u8 pad2FB[0x312-0x2FB]; s16 unk312;
    u8 pad314[0x321-0x314]; u8 unk321;
    u8 pad322[0x368-0x322]; Vec unk368;
} Ctx;
typedef struct func_80365410_StructGlobal { u8 pad0[0x35C]; f32 unk35C,unk360,unk364; u8 pad368[0x18]; f32 unk380,unk384,unk388; } Global;
#define GL54 ((Global *)&D_801BBBF0)
extern s32 func_80108480(f32,f32,f32,f32,f32,f32);
extern s16 func_8001EF38(f32,f32);
extern void func_801CCF88(s32,Vec,f32,f32,f32);
extern u8 D_80386550[];
extern f32 D_8002FC20(f32);

s32 func_80365410(s32 arg0_, s32 arg1_) {
    Ctx *ctx;
    State *state;
    Pos *pos;
    Vec hit;
    s16 angle;
    u8 action[2];
#define kind action[1]
    Vec dest,a,b;
    f32 dx,len;
    Vec delta;
    s32 mode;
    f32 dist;
    if (arg0_ == D_801BBBF0.unkDC) ctx = (Ctx *)D_801BC03C;
    else ctx = (Ctx *)D_801BC3D8;
    state = ((Arg *)arg0_)->unk5C;
    pos = (*(Link **)arg1_)->unk2C;
    ctx->flags.bits.active = 1;
    switch (state->unk1C) {
    case 0x1900045: case 0x1900047: case 0x1900049: case 0x190004B: case 0x190004D:
    case 0x1900056: case 0x1900058: case 0x190005A: case 0x190005C: kind = 1; break;
    case 0x1900046: case 0x1900048: case 0x190004A: case 0x190004C:
    case 0x1900057: case 0x1900059: case 0x190005B: case 0x190005D: kind = 2; break;
    case 0x1900066: case 0x1900068: kind = 2; break;
    case 0x1900067: case 0x1900069: kind = 1; break;
    default: return 0;
    }
    if (state->unk80 == 2) return 0;
    if (ctx->unk321 == 2) {
        func_8013A334(&a,arg1_,(s32)state,0x1C);
        func_8013A334(&b,arg1_,(s32)state,0x1D);
        dest.x=(a.x+b.x)*0.5;
        dest.y=(a.y+b.y)*0.5;
        dest.z=(a.z+b.z)*0.5;
    } else {
        func_8013A334(&a,arg1_,(s32)state,0x1E);
        func_8013A334(&b,arg1_,(s32)state,0x1F);
        a.x=(a.x+b.x)*0.5;
        a.y=(a.y+b.y)*0.5;
        a.z=(a.z+b.z)*0.5;
        dist=(a.x-state->unkA4)*(a.x-state->unkA4)+(a.z-state->unkAC)*(a.z-state->unkAC);
        func_8013A334(&b,arg1_,(s32)state,0x20);
        dx=(b.x-state->unkA4)*(b.x-state->unkA4)+(b.z-state->unkAC)*(b.z-state->unkAC);
        if (dx<dist) dest=a;
        else dest=b;
    }
    delta.x=dest.x-state->unkA4;
    delta.z=dest.z-state->unkAC;
    if (func_80108480(state->unkA4,dest.y,state->unkAC,pos->unk4+delta.x*1.1,dest.y,pos->unkC+delta.z*1.1)==0) {
        ctx->unk368=dest;
        return 0;
    }
    hit.x=GL54->unk380;
    hit.y=GL54->unk384;
    hit.z=GL54->unk388;
    if (ctx->unk321==2) {
        pos->unk4=hit.x-delta.x*1.1;
        pos->unkC=hit.z-delta.z*1.1;
        mode=kind;
    } else {
        pos->unk4=hit.x;
        pos->unkC=hit.z;
        dx=D_8002FC20(GL54->unk35C*GL54->unk35C+GL54->unk364*GL54->unk364);
        len=dx;
        if(dx<0.001) len=1.0f;
        mode=kind;
        if((u8)mode==2) {
            pos->unk4+=(GL54->unk35C/len)*state->unk6C*0.15;
            pos->unkC+=(GL54->unk364/len)*state->unk6C*0.15;
        } else {
            pos->unk4+=(GL54->unk35C/len)*state->unk70*0.12;
            pos->unkC+=(GL54->unk364/len)*state->unk70*0.12;
        }
    }
    ctx->unk2FA=2;
    angle=func_8001EF38(GL54->unk35C,GL54->unk364);
    if((u8)mode==2) {
        state->unk7C=D_80386550;
        ctx->flags.bytes.b=(ctx->flags.bytes.b & ~0x18)|0x10;
        pos->unk12=(s16)(angle+0x1000)&0x1FFF;
    } else {
        pos->unk12=angle&0x1FFF;
        if (ctx->unk312!=0 || ctx->flags.bits.status!=0 || ctx->unk2<=0 || ctx->flags.bits.group!=0) {
            state->unk7C=D_80386530;
            ctx->flags.bytes.b=(ctx->flags.bytes.b & ~0x18)|8;
        } else {
            state->unk7C=D_80386510;
            ctx->flags.bytes.b &= ~0x18;
        }
    }
    func_801CCF88(arg0_,hit,GL54->unk35C,GL54->unk360,GL54->unk364);
    state->unk80=2;
    state->unk82=0;
    func_80226710((void *)arg0_,0x30F,1.2f);
    func_802254F8(arg0_,10,4);
    func_801DB6B8(arg0_,arg1_,0);
    func_800058DC(arg0_,func_80365AAC);
    return (u8)kind;
}
