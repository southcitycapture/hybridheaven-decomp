#include "common.h"

extern u8 *romDecodeNextByte(u8 *);
extern void romDecodeRefill(void);
extern u32 D_8005D010;
extern u32 D_8005D014;
extern s32 D_8005D018;
extern s32 D_8005D01C;
extern u16 D_8005D024;
extern u16 D_8005D026;
extern u8 D_80089518[];

u8 *romDecode(u32 arg0, u8 *arg1, s32 arg2) {
    u8 *src;
    u8 *byte1, *byte2, *byte3, *payload;
    u8 *base;
    u32 size;
    u32 end;
    u8 cmd;
    u16 n;
    u16 literal_count;
    u16 off;
    u8 val;
    u8 *from;

    D_8005D010 = D_8005D014 = arg0;
    D_8005D018 = D_8005D01C = arg2;
    D_8005D01C--;
    src = D_80089518;
    romDecodeRefill();
    while (D_8005D01C > 0) {
        size = *src << 24;
        byte1 = romDecodeNextByte(src);
        size += *byte1 << 16;
        byte2 = romDecodeNextByte(byte1);
        size += *byte2 << 8;
        byte3 = romDecodeNextByte(byte2);
        size += *byte3;
        payload = romDecodeNextByte(byte3);
        src = payload;
        end = D_8005D014 + size - 4;
        if (!(size & 0xF0000000)) {
            while (D_8005D014 < end) {
                cmd = *src;
                src = romDecodeNextByte(src);
                if (cmd < 0x80) {
                    off = (*src + (cmd << 8)) & 0x3FF;
                    n = (cmd >> 2) + 2;
                    src = romDecodeNextByte(src);
                    from = arg1 - off;
                    while (n--) {
                        *arg1++ = *from++;
                    }
                } else if (cmd < 0xA0) {
                    literal_count = cmd & 0x1F;
                    while (literal_count--) {
                        *arg1++ = *src;
                        src = romDecodeNextByte(src);
                    }
                } else {
                    if (cmd < 0xE0) {
                        n = (cmd & 0x1F) + 2;
                        val = *src;
                        src = romDecodeNextByte(src);
                    } else {
                        val = 0;
                        if (cmd < 0xFF) {
                            n = (cmd & 0x1F) + 2;
                        } else {
                            n = *src + 2;
                            src = romDecodeNextByte(src);
                        }
                    }
                    while (n--) {
                        *arg1++ = val;
                    }
                }
            }
        } else {
            D_8005D024 = 0;
            D_8005D026 = (u16)((u16)((size & 0xF0000000) >> 28) + 1);
            base = arg1;
            while (D_8005D024 < D_8005D026) {
                if (D_8005D024 != 0) {
                    size = *src << 24;
                    src = romDecodeNextByte(src);
                    size += *src << 16;
                    src = romDecodeNextByte(src);
                    size += *src << 8;
                    src = romDecodeNextByte(src);
                    size += *src;
                    src = romDecodeNextByte(src);
                    end = D_8005D014 + size - 4;
                    arg1 = base;
                }
                size &= 0x0FFFFFFF;
                while (D_8005D014 < end) {
                    cmd = *src;
                    src = romDecodeNextByte(src);
                    if (cmd < 0x80) {
                        off = (*src + (cmd << 8)) & 0x3FF;
                        n = (cmd >> 2) + 2;
                        src = romDecodeNextByte(src);
                        from = arg1 - off * D_8005D026;
                        while (n--) {
                            *arg1 = *from;
                            arg1 += D_8005D026;
                            from += D_8005D026;
                        }
                    } else if (cmd < 0xA0) {
                        n = cmd & 0x1F;
                        while (n--) {
                            *arg1 = *src;
                            arg1 += D_8005D026;
                            src = romDecodeNextByte(src);
                        }
                    } else {
                        if (cmd < 0xE0) {
                            n = (cmd & 0x1F) + 2;
                            val = *src;
                            src = romDecodeNextByte(src);
                        } else {
                            val = 0;
                            if (cmd < 0xFF) {
                                n = (cmd & 0x1F) + 2;
                            } else {
                                n = *src + 2;
                                src = romDecodeNextByte(src);
                            }
                        }
                        while (n--) {
                            *arg1 = val;
                            arg1 += D_8005D026;
                        }
                    }
                }
                base++;
                D_8005D024++;
            }
        }
        while (end++ & 0xF) {
            src = romDecodeNextByte(src);
        }
    }
    return arg1;
}
