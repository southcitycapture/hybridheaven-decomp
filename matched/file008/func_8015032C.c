#include "common.h"


struct func_8015032C_Struct_Location {
    unsigned char pad[4];
    float x, y, z;
};
struct func_8015032C_Struct_Transform {
    unsigned char pad[0x30];
    struct func_8015032C_Struct_Location *location;
};
struct func_8015032C_Struct_Point {
    unsigned char pad[6];
    short x, y, z, angle;
};
struct func_8015032C_Struct_Object {
    unsigned char pad[0x24];
    struct func_8015032C_Struct_Transform *transform;
    unsigned char pad28[0x10];
    struct func_8015032C_Struct_Point *point;
};
struct func_8015032C_Struct_Scene {
    unsigned char pad[0x3B8];
    unsigned short count;
    unsigned char pad3BA[2];
    struct func_8015032C_Struct_Object *objects[30];
};
struct func_8015032C_Struct_Result {
    float x, y, z;
    short angle, index;
};
extern unsigned char D_801BBBF0[];
extern float D_801906E8;
extern float func_8002FC20(float);

int func_8015032C(float x, float y, float z, struct func_8015032C_Struct_Result *result) {
    float best;
    float bestX, bestY, bestZ, bestAngle;
    float dx, dz, distance;
    int found, bestIndex, i;
    struct func_8015032C_Struct_Object *object;
    struct func_8015032C_Struct_Location *loc;
    struct func_8015032C_Struct_Point *point;

    found = 0;
    best = 1000000000.0f;
    bestIndex = 0;
    for (i = 0; i < ((struct func_8015032C_Struct_Scene *)D_801BBBF0)->count; i++) {
        object = ((struct func_8015032C_Struct_Scene *)D_801BBBF0)->objects[i];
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
