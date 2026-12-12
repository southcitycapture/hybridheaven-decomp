#include "context.h"

s32 mapViewRemoveMarker(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    struct mapViewAddMarker_Struct *arr = (struct mapViewAddMarker_Struct *)&gMapMarkers;

    for (i = 0; i < 3; i++) {
        if (arg0 == arr[i].unk0) {
            arr[i].unk0 = 0;
            arr[i].unk4 = 0;
            arr[i].unk8 = 0;
            arr[i].unkC = 0;
            return 1;
        }
    }
    return 0;
}
