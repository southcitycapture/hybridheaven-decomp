#include "common.h"

typedef struct func_801D5ED0_StructB {
    u8 pad0[0x30];
    u8 *unk30;
} func_801D5ED0_StructB;
typedef struct func_801D5ED0_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D5ED0_StructC;
typedef struct func_801D5ED0_Struct {
    u8 pad0[0xC];
    func_801D5ED0_StructC *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 pad7C[0x14];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D5ED0_Struct;

extern u8 D_801CD500(s32, u8, f32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_8012D7A8();
extern void func_801CE5B0();
extern u8 func_801CE898[];

void func_801D5ED0(func_801D5ED0_Struct *arg0, func_801D5ED0_StructB **arg1) {
    s32 i;
    f32 f;
    func_801D5ED0_StructB **p;

    func_8012D7A8();
    if (arg0->unk90 - 10 < arg0->unk92) {
        f = (arg0->unk92 - arg0->unk90 + 10) / 10.0;
        for (i = 0, p = *(func_801D5ED0_StructB ***)&arg1; i < arg0->unk94; i++, p++) {
            u8 *s = (*p)->unk30;
            s[0x4B] = D_801CD500(arg0->unk7B, 0, f);
        }
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        func_801CE5B0(arg0, arg1);
        gobjSetMidProc(arg0, func_801CE898);
    }
}

#define func_801D6024 func_801D6024__func_801D5FE0

typedef struct func_801D5FE0_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x63 - 0x28];
    u8 unk63;
} func_801D5FE0_StructInner;

typedef struct func_801D5FE0_StructOuter {
    u8 pad0[0xC];
    func_801D5FE0_StructInner *unkC;
} func_801D5FE0_StructOuter;

extern void func_801D6024();

void func_801D5FE0(func_801D5FE0_StructOuter *arg0, s32 arg1) {
    func_801D5FE0_StructInner *temp_v0;

    temp_v0 = arg0->unkC;
    if (temp_v0->unk63 != 0 && temp_v0->unk24 != 0) {
        gobjSetMidProc(arg0, func_801D6024);
    }
}
#undef func_801D6024

/* Readonly diagnostics, formerly D_801E36E0.s. */
const u8 D_801E36E0[0x24] =
    "Shadow\244\254\311\275\274\250\244\307\244\255\244\336\244\273\244\363 DOBJ\311\324\302\255\n\000\000\000";

typedef struct func_801D6024_F { u8 p0[4]; f32 u4; f32 u8; f32 uC; u8 p10[8]; f32 u18; f32 u1C; f32 u20; s32 u24; s32 u28; s16 u2C; s32 u30; u8 p34[0x14]; u8 u48; u8 u49; u8 u4A; u8 u4B; } func_801D6024_F;
typedef struct func_801D6024_E { u8 p0[0x22]; u8 u22; u8 p23[0xD]; func_801D6024_F *u30; } func_801D6024_E;
typedef struct func_801D6024_D { u8 p0[0x68]; f32 u68; f32 u6C; f32 u70; u8 p74[0x3C]; f32 uB0; f32 uB4; f32 uB8; f32 uBC; f32 uC0; f32 uC4; } func_801D6024_D;
typedef struct func_801D6024_C { u8 p0[0x22]; u8 u22; } func_801D6024_C;
typedef struct func_801D6024_B { u8 p0[0x24]; func_801D6024_C *u24; u8 p28[0x34]; func_801D6024_D *u5C; } func_801D6024_B;
typedef struct func_801D6024_A { u8 p0[0xC]; func_801D6024_B *uC; u8 p10[0x80]; f32 u90; u8 p94[0xC]; f32 uA0; f32 uA4; } func_801D6024_A;
extern u8 D_801E14B4[];
extern u8 D_801E14C8[];

#define func_801D6280 func_801D6280__decl83
extern u8 func_801D6280[];
extern void *dobjCreate();
void dobjSetPriority(func_801D6024_E *, s32);

extern void gobjDestroy(void *);
extern s32 gobjCollectDobjs(void *);
void func_801D6024(func_801D6024_A *arg0, func_801D6024_E **arg1) {
    func_801D6024_D *d = arg0->uC->u5C;
    f32 t;
    f32 k;
    u8 a;
    func_801D6024_F *v;

    if (dobjCreate(arg0, D_801E14B4, arg1, d) == 0) {
        gobjDestroy(arg0);
        return;
    }
    gobjCollectDobjs(arg0);
    k = 0.00999999978f;
    (*arg1)->u30->u2C = 0xE0;
    (*arg1)->u30->u4B = 0xC0;
    (*arg1)->u30->u4A = 0;
    v = (*arg1)->u30;
    a = v->u4A;
    v->u49 = a;
    (*arg1)->u30->u48 = a;
    (*arg1)->u30->u18 = k;
    (*arg1)->u30->u1C = k;
    (*arg1)->u30->u20 = k;
    (*arg1)->u30->u4 = 0.0f;
    (*arg1)->u30->u8 = 0.0f;
    (*arg1)->u30->uC = 0.0f;
    (*arg1)->u30->u24 = 0x100;
    (*arg1)->u30->u30 = (s32)D_801E14C8 | 0x40000000;
    if (arg0->uC->u24->u22 == 0) {
        (*arg1)->u22 = 0;
    } else {
        (*arg1)->u22 = 1;
    }
    arg0->u90 = -0.25f;
    dobjSetPriority(*arg1, 0x80000A00);
    if (arg0->uC->u24->u22 == 0) {
        arg0->uA0 = (d->uB0 - d->uBC) / 4.5;
        arg0->uA4 = (d->uB8 - d->uC4) / 4.5;
    } else {
        arg0->uA0 = 2.0 * d->u68 * 0.3061224489795918;
        t = arg0->uA0;
        arg0->uA4 = (d->u6C + d->u70) * 0.5217391304347826;
        if (t < arg0->uA4) {
            arg0->uA4 = t;
        }
    }
    gobjSetMidProc(arg0, (s32)func_801D6280);
}
#undef func_801D6280

#define D_8008DA88 D_8008DA88__func_801D6280
#define D_801BBBF0 D_801BBBF0__func_801D6280
#define gobjCollectDobjs gobjCollectDobjs__func_801D6280
#define func_8001EAD0 func_8001EAD0__func_801D6280
#define func_8001EB64 func_8001EB64__func_801D6280
#define func_8010843C func_8010843C__func_801D6280
#define func_80126944 func_80126944__func_801D6280
#define mathVecNormalize mathVecNormalize__func_801D6280
#define mathEulerOnNormal mathEulerOnNormal__func_801D6280

typedef struct func_801D6280_StructP { u8 p[4]; f32 x,y,z; s16 rx,ry,rz; u8 q[2]; f32 sx,sz; u8 r[0x2B]; u8 alpha; } func_801D6280_StructP;
typedef struct func_801D6280_StructN { u8 p[0x22]; u8 flag; u8 q[9]; func_801D6280_StructP *pos,*out; } func_801D6280_StructN;
typedef struct func_801D6280_StructB { u8 p[0x9C]; u8 flag; u8 q[0x13]; f32 x0,y0,z0,x1,y1,z1; } func_801D6280_StructB;
typedef struct func_801D6280_StructI { u8 p[0x24]; func_801D6280_StructN *node; u8 q[0x34]; func_801D6280_StructB *bounds; u8 r[3]; u8 flag; } func_801D6280_StructI;
typedef struct func_801D6280_StructA { u8 p[0xC]; func_801D6280_StructI *inner; u8 q[0x80]; f32 height; u8 r[0xC]; f32 x,z; } func_801D6280_StructA;
typedef struct func_801D6280_StructG { u8 p[0xDC]; func_801D6280_StructI *actor; u8 q[0x27C]; f32 vec[3]; u8 r[0x1C]; f32 height; } func_801D6280_StructG;
typedef struct func_801D6280_StructO { u8 p[4]; func_801D6280_StructN *node; } func_801D6280_StructO;
extern u8 D_801BBBF0[];
#define global ((func_801D6280_StructG *)D_801BBBF0)
extern func_801D6280_StructO D_8008DA88;
extern s32 gobjCollectDobjs(void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_80126944();
extern s32 func_8010843C(f32,f32,f32,f32,f32,f32);
extern s32 mathVecNormalize(f32 *);
extern void mathEulerOnNormal(u16 *,f32 *,s32,s32,s32);
void func_801D6280(func_801D6280_StructA *arg0, func_801D6280_StructN **arg1) {
    func_801D6280_StructB *bounds;
    func_801D6280_StructN *node;
    f32 px,py,pz;
    f32 c;
    u16 angles[3];
    f32 vec[3];
    f32 dx,dz;
    f32 midx,distance;
    s32 mode;
    s32 hit;
    f32 midz;
    s16 angle1;
    f32 sin1;
    u8 i;
    u16 *p;
    f32 midz2;
    s16 angle2;
    f32 sin2;
    f32 midx2;
    s32 ry;
    u8 alpha;
    node=arg0->inner->node; bounds=arg0->inner->bounds;
    if ((u32)global >= 0 && (u32)arg0->inner >= 0 && node != NULL && arg0->inner->flag != 0) {
        if (node->flag == 0) (*arg1)->flag=0;
        else (*arg1)->flag=1;
        if (arg0->inner != global->actor || func_80126944() == 1) {
            angle1=arg0->inner->node->pos->ry;
            sin1=func_8001EAD0(angle1); c=func_8001EB64(angle1);
            dx=(bounds->x0-bounds->x1)/4.5;
            dz=(bounds->z0-bounds->z1)/4.5;
            midx=(bounds->x0+bounds->x1)*0.5; midz=(bounds->z0+bounds->z1)*0.5;
            px=arg0->inner->node->pos->x+midx*c+midz*sin1;
            py=arg0->inner->node->pos->y;
            pz=arg0->inner->node->pos->z-midx*sin1+midz*c;
            midx=dx-arg0->x;
            if ((f64)midx < -1.0) arg0->x=arg0->x-1.0;
            else if ((f64)midx > 1.0) arg0->x=arg0->x+1.0;
            else arg0->x=dx;
            midz=dz-arg0->z;
            if ((f64)midz < -3.0) arg0->z=arg0->z-3.0;
            else if ((f64)midz > 3.0) arg0->z=arg0->z+3.0;
            else arg0->z=dz;
        } else {
            angle2=arg0->inner->node->pos->ry;
            sin2=func_8001EAD0(angle2); c=func_8001EB64(angle2);
            dx=(bounds->x0-bounds->x1)/4.5;
            dz=(bounds->z0-bounds->z1)/4.5;
            midx2=(bounds->x0+bounds->x1)*0.5; midz2=(bounds->z0+bounds->z1)*0.5;
            px=arg0->inner->node->pos->x+midx2*c+midz2*sin2;
            py=arg0->inner->node->pos->y;
            pz=arg0->inner->node->pos->z-midx2*sin2+midz2*c;
            if (arg0->inner == global->actor && dz < dx) dz=dx;
            arg0->x=(f64)arg0->x+(dx-arg0->x)*0.125;
            arg0->z=(f64)arg0->z+(dz-arg0->z)*0.125;
        }
        if (arg0->inner == global->actor) distance=100.0f;
        else distance=40.0f;
        hit=func_8010843C(px,py+2.0,pz,px,py-distance,pz);
        if (hit) {
            distance=py-global->height;
            if ((*arg1)->flag != 0) {
                if ((f64)distance < -0.5) (*arg1)->flag=0;
                else (*arg1)->flag=1;
            }
            if (distance < 0.0f) distance=100.0f;
            else distance=distance*3.0f+100.0f;
            (*arg1)->out->sx=arg0->x/distance;
            (*arg1)->out->sz=arg0->z/distance;
            (*arg1)->out->y=arg0->height+global->height;
            (*arg1)->out->x=px; (*arg1)->out->z=pz;
            angles[0]=angles[1]=angles[2]=0;
            vec[0]=global->vec[0];
            vec[1]=global->vec[1];
            vec[2]=global->vec[2];
            mathVecNormalize(vec);
            ry=(arg0->inner->node->pos->ry >> 3)&0xFFFF;
            mathEulerOnNormal(angles,vec,0,ry,0);
            for (i=0; i<3; ) { p=&angles[i++]; *p=(u32)((f64)(u32)*p*0.3515625); }
            (*arg1)->out->rx=(s32)((angles[0]+0x10E)/0.0439453125);
            (*arg1)->out->ry=(s32)((f64)(u32)angles[1]/0.0439453125);
            (*arg1)->out->rz=(s32)((f64)(u32)angles[2]/0.0439453125);
            mode=func_80126944();
            if (mode==1 && bounds->flag != 0) {
                gobjCollectDobjs(arg0->inner);
                alpha=(D_8008DA88.node->pos->alpha*0xC0)/255;
                gobjCollectDobjs(arg0);
                (*arg1)->out->alpha=alpha; return;
            }
            (*arg1)->out->alpha=0xC0; return;
        }
        (*arg1)->flag=0;
        (*arg1)->out->rx=0x1800; (*arg1)->out->ry=0; (*arg1)->out->rz=0;
    }
}
#undef global
#undef D_8008DA88
#undef D_801BBBF0
#undef gobjCollectDobjs
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_80126944
#undef mathVecNormalize
#undef mathEulerOnNormal

