/* The file's .data: nine handler records (the third names two handlers), then battleActionBannerText's `tab` image. */
extern u8 D_80000000[];
extern void battleHitTimingMarkInit();
extern void battleDownMarkInit();
extern void battleLowPowerMarkInit();
extern void battleVsBlinkMarkInit();
extern void battleStatusPopupInit();
extern void battlePartLevelUpInit();
extern void battleBodyStatusInit();
extern void battleActionBannerCheckEnd();
extern void battleActionBannerInit();
extern void battleVsWinnerInit();
u32 D_803896A0[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battlePartLevelUpInit,
    0x00000000,
};

u32 D_803896B4[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleBodyStatusInit,
    0x00000000,
};

u32 D_803896C8[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleActionBannerInit,
    (u32)battleActionBannerCheckEnd,
};

u32 gBattleStatusPopupDesc[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleStatusPopupInit,
    0x00000000,
};

u32 D_803896F0[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleVsBlinkMarkInit,
    0x00000000,
};

u32 D_80389704[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleLowPowerMarkInit,
    0x00000000,
};

u32 D_80389718[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleDownMarkInit,
    0x00000000,
};

u32 D_8038972C[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleHitTimingMarkInit,
    0x00000000,
};

u32 D_80389740[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleVsWinnerInit,
    0x00000000,
};
