#include "common.h"
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern u16 mathAngleLerp(s16, s16, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern f32 obj054DamageForLevel(u8);
extern s32 playerShotRemove(s32);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


extern u8 gGameWork[];
extern f32 D_801BBF74;
extern u8 D_80217A00[];
extern u16 D_80217C70[];
extern s32 dobjFlagsToDisplayList(void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 randInt();
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u16 roomGetStartRoom();
extern s32 doorIsPassing();
extern s32 func_801C3D20(f32, f32, f32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct func_8020CRAWLER_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state, kind; s16 turn; f32 x, y, z;
    u16 ax; s16 angle; u16 az; u8 padA6[6];
    u8 flags; u8 padAD[3]; u8 health;
} func_8020CRAWLER_StructA;
typedef struct func_8020CRAWLER_StructI {
    u8 pad0[4]; f32 x,y,z; s16 ax,ay,az; u8 pad16[2];
    f32 sx,sy,sz; s32 flags; u8 pad28[8]; s32 data;
    u8 pad34[0x14]; u8 r,g,b,a,r2,g2,b2,a2;
} func_8020CRAWLER_StructI;
typedef struct func_8020CRAWLER_StructO {
    u8 pad0[0x22]; u8 visible; u8 pad23[9];
    func_8020CRAWLER_StructI *pos;
    func_8020CRAWLER_StructI *model;
} func_8020CRAWLER_StructO;
extern u8 gRenderPrimTexDecalFogDl[];
extern u8 B_801BBBF0[];
extern func_8020CRAWLER_StructO *B_801BBCD0;
extern u16 D_80217C68[];
extern s32 colLineTest(f32,f32,f32,f32,f32,f32);
extern s16 mathAtan2Tbl13(f32,f32);
extern s32 mathAngleWithin(s16,s16,s32);
extern f32 func_8002FC20(f32);
extern void dobjSetPriority(void *,s32);

#define CRAWLER_RESTORE(mi,mbase,moff) \
    b[mi]->model->flags = 0x13; \
    b[mi]->model->data = dobjFlagsToDisplayList(b[mi]); \
    b[mi]->model->flags |= 0x400; \
    b[mi]->model->r2 = mbase[moff]; \
    b[mi]->model->g2 = mbase[(moff)+1]; \
    b[mi]->model->b2 = mbase[(moff)+2]; \
    b[mi]->model->a2 = mbase[(moff)+3]
#define CRAWLER_FLASH(mi) \
    b[mi]->model->data = (s32)D_80217A00; \
    b[mi]->model->flags |= 0x300; \
    b[mi]->model->r = 255; b[mi]->model->g = 40; \
    b[mi]->model->b = 0; b[mi]->model->a = 0; \
    b[mi]->model->r2 = 255; b[mi]->model->g2 = 255; \
    b[mi]->model->b2 = 255; b[mi]->model->a2 = 255
#define CRAWLER_FINISH(mZ) \
    a->state = 0; a->vx = mZ; a->vz = mZ; \
    b[0]->visible = 0; objSetDobjKindModel(a,1,0xCF,4); \
    b[1]->model->flags |= 0x500; \
    b[1]->model->data = (s32)gRenderPrimTexDecalFogDl | 0x40000000; \
    b[1]->model->ax = 0; b[1]->model->ay = 0; b[1]->model->az = 0; \
    b[1]->model->r = 0; b[1]->model->g = 0; b[1]->model->b = 0; b[1]->model->a = 180; \
    b[1]->model->r2 = gGameWork[0xF32]; b[1]->model->g2 = gGameWork[0xF33]; \
    b[1]->model->b2 = gGameWork[0xF34]; b[1]->model->a2 = gGameWork[0xF35]; \
    b[1]->model->sz = 1.0f; b[1]->model->sx = b[1]->model->sy = b[1]->model->sz; \
    dobjSetPriority(b[1],0x80000A00)

s32 obj054Kind01Step(func_8020CRAWLER_StructA *a, func_8020CRAWLER_StructO **b)
{
    s16 angle;
    f32 dx, dz;
    s32 hit;
    s32 old;
    f32 distSq;
    f32 dist;
    f32 sine;
    s16 target;
    u16 damage;
    f32 cosine;

    old = a->state;
    if (old == 2 || old == 3 || old == 4 || (old == 7 && a->timer < 30)) {
        if (func_801C3D20(a->x,a->z,4.5f)) {
            if ((dz = a->y) - 15.0f <= B_801BBCD0->pos->y && B_801BBCD0->pos->y < dz + 1.0f) {
                a->state = 7; a->timer = 30; a->vx = 0; a->vz = 0;
            }
        }
    }
    switch (a->state) {
    case 0:
        return 1;
    case 2:
        if (!(a->flags & 2) && !colLineTest(a->x,a->y,a->z,a->x,a->y-0.5,a->z)) {
            a->state = 6; a->vx *= 0.6; a->vz *= 0.6;
            break;
        }
        if (a->timer-- == 0 || (sine = mathSinTbl13(a->angle), cosine = mathCosTbl13(a->angle),
            colLineTest(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z))) {
            a->vx = 0.0f; a->vz = 0.0f;
            if (!randInt(4)) {
                a->state = 3; a->timer = 0; a->turn = 0;
            } else {
                a->state = 4; a->timer = randInt(20)+10;
                if (!randInt(2)) a->turn=91; else a->turn=-91;
            }
        }
        break;
    case 3:
        if (a->turn == 0) {
            a->ax -= 91;
            if (a->timer++ >= 10) {
                a->timer = 0;
                a->turn = 1;
            }
        } else {
            a->ax += 91;
            if (a->timer++ >= 10) {
                a->state=4; a->ax=0; a->timer=randInt(20)+10;
                if (!randInt(2)) a->turn=91; else a->turn=-91;
            }
        }
        break;
    case 4:
        a->angle = (s16)(a->turn + (u16)a->angle) & 0x1FFF;
        sine=mathSinTbl13(a->angle); cosine=mathCosTbl13(a->angle);
        if (colLineTest(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z)) {
            a->timer=6;
        } else if (a->timer-- == 0) {
            a->state=2; a->timer=randInt(60)+10;
            a->vx=mathSinTbl13(a->angle)*0.4;
            a->vz=mathCosTbl13(a->angle)*0.4;
        }
        break;
    case 6:
        if (a->vy >= -4.0f) a->vy -= 0.3;
        if (colLineTestPlayer(a->x,a->y-a->vy,a->z,a->x,a->y-0.6,a->z)) {
            a->state=3; a->timer=0; a->turn=0; a->y=D_801BBF74;
            a->vx=0.0f; a->vy=0.0f; a->vz=0.0f;
        }
        break;
    case 10:
        a->timer += 455;
        if (a->timer >= 0x2000) {
            a->state=2; a->timer=randInt(60)+10;
            a->vx=mathSinTbl13(a->angle)*0.4;
            a->vz=mathCosTbl13(a->angle)*0.4;
            CRAWLER_RESTORE(0,gGameWork,0xF32);
            CRAWLER_RESTORE(1,gGameWork,0xF32);
        }
        break;
    case 7:
        if (!(a->flags & 2)) {
            if (!colLineTestPlayer(a->x,a->y-a->vy,a->z,a->x,a->y-0.6,a->z)) {
                if (a->vy >= -4.0f) a->vy-=0.3;
                a->vx *= 0.5; a->vz *= 0.5;
            } else { a->y=D_801BBF74; a->vy=0.0f; }
        }
        target=mathAtan2Tbl13(B_801BBCD0->pos->x-a->x,B_801BBCD0->pos->z-a->z);
        a->angle=mathAngleLerp(a->angle,target,0.1f);
        a->vx=mathSinTbl13(a->angle)*0.8;
        a->vz=mathCosTbl13(a->angle)*0.8;
        sine=mathSinTbl13(a->angle); cosine=mathCosTbl13(a->angle);
        if (colLineTest(a->x,a->y+0.5,a->z,sine*6.0f+a->x,a->y+0.5,cosine*6.0f+a->z)) {
            a->vx=0.0f; a->vz=0.0f;
        }
        if (!(a->timer % 4)) { CRAWLER_FLASH(0); CRAWLER_FLASH(1); }
        else { CRAWLER_RESTORE(0,B_801BBBF0,0xF32); CRAWLER_RESTORE(1,gGameWork,0xF32); }
        if (a->timer == 30) {
            fxPoolSpawn(a->x,a->y,a->z,0.0f,0.0f,0.0f,0);
            sndPlayAtRange(a->x,a->y,a->z,400.0f,D_80217C70[obj054GetSoundIndex((void *)a)%3]);
            if (!doorIsPassing()) {
                damage=roomGetStartRoom();
                if (obj054HitPlayer(a->x,a->y,a->z,10.5f,(s16)(B_801BBCD0->pos->ay+0x1000)&0x1FFF,2.0f,0.4f,(u32)((damage/10+1)*10*obj054DamageForLevel(a->kind)))) {
                    fxPoolSpawn(a->x,a->y,a->z,0,0,0,2);
                }
            }
            obj054DropItem((void *)a);
        }
        if (a->timer++ >= 32) { CRAWLER_FINISH(0.0f); }
        break;
    case 8:
        old=a->timer++;
        if (old == 0) {
            sndPlayAtRange(a->x,a->y,a->z,400.0f,0x116);
            fxPoolSpawn(a->x,a->y+2.0f,a->z,0.0f,0.0f,0.0f,18);
        }
        if (old >= 4) { CRAWLER_FINISH(0.0f); }
        break;
    }
    if (a->y < -2000.0f) return 0;
    switch (a->state) {
    case 2: case 3: case 4:
        dx=(*(func_8020CRAWLER_StructO **)(gGameWork+0xE0))->pos->x-a->x;
        dz=(*(func_8020CRAWLER_StructO **)(gGameWork+0xE0))->pos->z-a->z;
        angle=mathAtan2Tbl13(dx,dz);
        distSq = dx*dx+dz*dz;
        dist = func_8002FC20(distSq);
        if (dist <= 30.0 &&a->y-1.0f <= B_801BBCD0->pos->y && B_801BBCD0->pos->y <= a->y+4.0f && mathAngleWithin(a->angle,angle,0xAAA)) {
            a->state=7; a->timer=0; a->vx=0.0f; a->vz=0.0f;
            obj054NextSoundIndex((void *)a);
            sndPlayAtRange(a->x,a->y,a->z,400.0f,D_80217C68[obj054GetSoundIndex((void *)a)%3]);
        }
        break;
    }
    hit=obj054CheckShotHit((void *)a);
    if (hit && a->state != 8 && a->state != 0) {
        a->health--; a->vx=0.0f; a->vz=0.0f;
        if (!a->health) { a->state=8; a->timer=0; }
        else {
            sndPlayAtRange(a->x,a->y,a->z,400.0f,0x3A9);
            a->state=10; a->timer=0;
            fxPoolSpawn(a->x,a->y+3.0f,a->z,0.0f,0.0f,0.0f,16);
        }
        playerShotRemove(hit);
    }
    b[1]->model->x=a->x; b[1]->model->y=a->y; b[1]->model->z=a->z;
    b[1]->model->ax=0; b[1]->model->ay=*(u16 *)&a->angle; b[1]->model->az=0;
    b[0]->model->x=a->x; b[0]->model->y=b[1]->model->y+1.3; b[0]->model->z=a->z;
    b[0]->model->ax=0; b[0]->model->ay=*(u16 *)&a->angle; b[0]->model->az=0;
    if (a->state == 10) {
        b[1]->model->y += mathSinTbl13((s16)((u32)a->timer*0.5))*3.0f;
        b[0]->model->y += mathSinTbl13((s16)((u32)a->timer*0.5))*3.0f;
        b[1]->model->ax=(s16)(b[1]->model->ax+mathSinTbl13(a->timer*4)*682.0f)&0x1FFF;
        b[1]->model->ay=(s16)(b[1]->model->ay+mathSinTbl13(a->timer*2)*682.0f)&0x1FFF;
        b[1]->model->az=(s16)(b[1]->model->az+mathSinTbl13(a->timer*8)*682.0f)&0x1FFF;
        b[0]->model->ax=(s16)(b[0]->model->ax+mathSinTbl13(a->timer*4)*682.0f)&0x1FFF;
        b[0]->model->ay=(s16)(b[0]->model->ay+mathSinTbl13(a->timer*2)*682.0f)&0x1FFF;
        b[0]->model->az=(s16)(b[0]->model->az+mathSinTbl13(a->timer*8)*682.0f)&0x1FFF;
    }
    return 1;
}
