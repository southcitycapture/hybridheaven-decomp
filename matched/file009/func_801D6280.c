#include "common.h"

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
