#include "common.h"


struct doorFindNearest_Struct_Location {
    unsigned char pad[4];
    float x, y, z;
};
struct doorFindNearest_Struct_Transform {
    unsigned char pad[0x30];
    struct doorFindNearest_Struct_Location *location;
};
struct doorFindNearest_Struct_Point {
    unsigned char pad[6];
    short x, y, z, angle;
};
struct doorFindNearest_Struct_Object {
    unsigned char pad[0x24];
    struct doorFindNearest_Struct_Transform *transform;
    unsigned char pad28[0x10];
    struct doorFindNearest_Struct_Point *point;
};
struct doorFindNearest_Struct_Scene {
    unsigned char pad[0x3B8];
    unsigned short count;
    unsigned char pad3BA[2];
    struct doorFindNearest_Struct_Object *objects[30];
};
struct doorFindNearest_Struct_Result {
    float x, y, z;
    short angle, index;
};
extern unsigned char D_801BBBF0[];
extern f32 D_801906E8;
extern float func_8002FC20(float);

int doorFindNearest(float x, float y, float z, struct doorFindNearest_Struct_Result *result) {
    float best;
    float bestX, bestY, bestZ, bestAngle;
    float dx, dz, distance;
    int found, bestIndex, i;
    struct doorFindNearest_Struct_Object *object;
    struct doorFindNearest_Struct_Location *loc;
    struct doorFindNearest_Struct_Point *point;

    found = 0;
    best = 1000000000.0f;
    bestIndex = 0;
    for (i = 0; i < ((struct doorFindNearest_Struct_Scene *)D_801BBBF0)->count; i++) {
        object = ((struct doorFindNearest_Struct_Scene *)D_801BBBF0)->objects[i];
        loc = object->transform->location;
        dx = x < loc->x ? -(x - loc->x) : x - loc->x;
        dz = z < loc->z ? -(z - loc->z) : z - loc->z;
        distance = func_8002FC20(dx * dx + dz * dz);
        if (distance <= 30.0f && distance < best) {
            point = object->point;
            if ((float)point->y / 10.0 <= y && y <= (float)point->y / 10.0 + 18.0) {
                bestX = (float)point->x / 10.0;
                best = distance;
                bestIndex = i;
                bestY = (float)point->y / 10.0;
                found = 1;
                bestZ = (float)point->z / 10.0;
                bestAngle = point->angle;
            }
        }
    }
    if (found) {
        result->x = bestX;
        result->y = bestY;
        result->z = bestZ;
        result->angle = (short)(int)bestAngle;
        result->index = bestIndex;
    }
    return found;
}
