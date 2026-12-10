#include "common.h"

extern u8 gItemObjSlots;


typedef struct itemObjFindNear_StructElem {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} itemObjFindNear_Elem;

typedef struct itemObjFindNear_StructObj {
    u8 pad0[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 rot;
} itemObjFindNear_Obj;

typedef struct itemObjFindNear_StructEntry {
    u8 flags;
    u8 pad1;
    u16 id;
    itemObjFindNear_Obj *obj;
    u8 idx0;
    u8 idx1;
    u8 padA[2];
} itemObjFindNear_Entry;

typedef struct itemObjFindNear_StructQuery {
    f32 x;
    f32 z;
    f32 y;
    f32 radius;
    f32 best;
    f32 rotated_x;
    f32 rotated_z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 origin_distance;
    itemObjFindNear_Entry *entry;
    itemObjFindNear_Elem **table;
} itemObjFindNear_Query;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern itemObjFindNear_Elem *gItemObjHitSpheres[];
extern itemObjFindNear_Elem *gItemBoxHitSpheres[];

u16 itemObjFindNear(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    itemObjFindNear_Query query;
    itemObjFindNear_Elem *p;
    itemObjFindNear_Obj *o;
    s32 j;
    s32 i;
    s16 ang;
    u8 k;
    u16 ret;

    ret = 0;
    query.x = arg0;
    query.z = arg2;
    query.y = arg1;
    query.radius = arg3;
    query.best = (1e+05f);
    for (j = 0; j < 48; j++) {
        query.entry = &((itemObjFindNear_Entry *)&gItemObjSlots)[j];
        k = query.entry->flags;
        if (!(k & 1)) {
            continue;
        }
        if ((o = query.entry->obj) == 0 ) {
            continue;
        }
        if (!(k & 2)) {
            k = query.entry->idx0;
            query.table = &gItemObjHitSpheres[k];
            ang = o->rot;
            if (*query.table == 0 ) {
                continue;
            }
            i = 0;
            if ((*query.table)->r == 0.0f) {
                continue;
            }
            do {
                query.rotated_z = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EB64(ang) - ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EAD0(ang);
                query.rotated_x = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EAD0(ang) + ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EB64(ang);
                o = query.entry->obj;
                query.dx = query.x - (o->x + query.rotated_x);
                query.dz = query.z - (o->z + query.rotated_z);
                query.dy = query.y - (((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->y + o->y);
                if (func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy) <= ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->r + query.radius) {
                    o = query.entry->obj;
                    query.dx = query.x - o->x;
                    query.dz = query.y - o->y;
                    query.dy = query.z - o->z;
                    query.origin_distance = func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy);
                    if (query.origin_distance < query.best) {
                        query.best = query.origin_distance;
                        ret = query.entry->id;
                    }
                    break;
                }
                i += 16;
                p = (itemObjFindNear_Elem *)((u8 *)*query.table + i);
            } while (p->r != 0.0f);
        } else {
            k = query.entry->idx1;
            query.table = &gItemBoxHitSpheres[k];
            ang = o->rot;
            if (*query.table == 0 ) {
                continue;
            }
            i = 0;
            if ((*query.table)->r == 0.0f) {
                continue;
            }
            do {
                query.rotated_z = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EB64(ang) - ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EAD0(ang);
                query.rotated_x = ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->z * func_8001EAD0(ang) + ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->x * func_8001EB64(ang);
                o = query.entry->obj;
                query.dx = query.x - (o->x + query.rotated_x);
                query.dz = query.z - (o->z + query.rotated_z);
                query.dy = query.y - (((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->y + o->y);
                if (func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy) <= ((itemObjFindNear_Elem *)((u8 *)*query.table + i)) ->r + query.radius) {
                    o = query.entry->obj;
                    query.dx = query.x - o->x;
                    query.dz = query.y - o->y;
                    query.dy = query.z - o->z;
                    query.origin_distance = func_8002FC20(query.dx * query.dx + query.dz * query.dz + query.dy * query.dy);
                    if (query.origin_distance < query.best) {
                        query.best = query.origin_distance;
                        ret = query.entry->id;
                    }
                    break;
                }
                i += 16;
                p = (itemObjFindNear_Elem *)((u8 *)*query.table + i);
            } while (p->r != 0.0f);
        }
    }
    return ret;
}
