#include "context.h"

f64 mathFloor(f64);                             /* extern */

f64 mathCeil(f64 arg0) {
    return -mathFloor(-arg0);
}
