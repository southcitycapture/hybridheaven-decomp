#include "common.h"


extern u8 *D_801BBCCC;

void camDanjonMotionSwitchStub(void) {
    u8 *q = *(u8 **)(D_801BBCCC + 0x5C);

    switch (*(u32 *)(q + 0x1C)) {
    case 0x01900001:
    case 0x01680000:
    case 0x01680001:
    case 0x01680002:
    case 0x01680003:
    case 0x01680004:
    case 0x01680005:
    case 0x01680006:
    case 0x01680007:
    case 0x01680008:
    case 0x01680009:
    case 0x0168000A:
    case 0x0168000B:
    case 0x0168000C:
    case 0x0168000D:
    case 0x0168000E:
    case 0x0168000F:
    case 0x01680010:
    case 0x01680011:
    case 0x01680012:
    case 0x01680013:
    case 0x01680014:
    case 0x01680015:
    case 0x01680016:
    case 0x01680017:
    case 0x01680018:
    case 0x01680019:
    case 0x0168001A:
    case 0x0168001B:
    case 0x0168001C:
    case 0x0168001D:
    case 0x0168001E:
    case 0x0168001F:
    case 0x01680020:
    case 0x01680021:
    case 0x01680022:
    case 0x01680023:
    case 0x01680024:
    case 0x01680025:
    case 0x01680026:
    case 0x01680027:
    case 0x01680028:
    case 0x01680029:
    case 0x0168002A:
    case 0x0168002B:
    case 0x0168002C:
    case 0x0168002D:
    case 0x0168002E:
    case 0x0168002F:
    case 0x01680030:
    case 0x01680031:
    case 0x01680032:
    case 0x01680033:
    case 0x01680034:
    case 0x01680035:
    case 0x01680036:
    case 0x01680037:
    case 0x01680038:
    case 0x01680039:
    case 0x0168003A:
    case 0x0168003B:
    case 0x0168003C:
    case 0x0168003D:
    case 0x0168003E:
    case 0x0168003F:
    case 0x01680040:
    case 0x01680041:
    case 0x01680042:
    case 0x01680043:
    case 0x01680044:
    case 0x01680045:
    case 0x01680046:
    case 0x01680047:
    case 0x01680048:
    case 0x01680049:
    case 0x0168004A:
    case 0x0168004B:
    case 0x0168004C:
    case 0x0168004D:
    case 0x0168004E:
    case 0x0168004F:
    case 0x01680050:
    case 0x01680051:
    case 0x01680052:
    case 0x01680053:
    case 0x01680054:
    case 0x01680055:
    case 0x01680056:
    case 0x01680057:
    case 0x01680058:
        break;
    }
}
