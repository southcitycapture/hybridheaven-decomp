#include "context.h"

extern u8 D_80387010;

struct battleGrappleMoveLandByTech_Struct *battleGrappleMoveFind(arg0)
u16 arg0;
{
    u8 *ptr;

    ptr = &D_80387010;
    while (*ptr != 0x57) {
        if (arg0 == *ptr) {
            return (struct battleGrappleMoveLandByTech_Struct *)ptr;
        }
        ptr += 0x14;
    }
    return (struct battleGrappleMoveLandByTech_Struct *)&D_80387010;
}
