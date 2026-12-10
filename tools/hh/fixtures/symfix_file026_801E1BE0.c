#include "common.h"

void D_8038BD88(f32, f32, f32);
void demoCamSetEye(f32, f32, f32);

extern const f32 D_801FBCB0__load_demo00Cut0Task0Thread0Act0Camera;
extern const f32 D_801FBCB4__load_demo00Cut0Task0Thread0Act0Camera;
extern const f32 D_801FBCB8__load_demo00Cut0Task0Thread0Act0Camera;
s32 demo00Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(D_801FBCB0__load_demo00Cut0Task0Thread0Act0Camera, (D_801FBCB4__load_demo00Cut0Task0Thread0Act0Camera), 540.0f);
    D_8038BD88((D_801FBCB8__load_demo00Cut0Task0Thread0Act0Camera), 90.5f, -49.8f);
    return 1;
}

s32 demoTimeElapsed(u64 time);
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
s32 demoTimeElapsed(u64 time);

struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

extern const f32 D_801FBCBC__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCC0__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCC4__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCC8__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCCC__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCD0__load_demo00Cut0Task0Thread0Act1CameraWait;
s32 demo00Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *temp_v1;

    if (demoTimeElapsed(0x01312D00) != 0) {
        return 2;
    }
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk30 = temp_v1->unk30 + (D_801FBCBC__load_demo00Cut0Task0Thread0Act1CameraWait);
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk34 = temp_v1->unk34 + D_801FBCC0__load_demo00Cut0Task0Thread0Act1CameraWait;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk38 = temp_v1->unk38 + D_801FBCC4__load_demo00Cut0Task0Thread0Act1CameraWait;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk3C = temp_v1->unk3C + D_801FBCC8__load_demo00Cut0Task0Thread0Act1CameraWait;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk40 = temp_v1->unk40 + D_801FBCCC__load_demo00Cut0Task0Thread0Act1CameraWait;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk44 = temp_v1->unk44 + D_801FBCD0__load_demo00Cut0Task0Thread0Act1CameraWait;
    return 1;
}


s32 demo00Cut0Task0Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut0Task0Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut0Task0Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern void D_801CCF48(s32, s32);
extern s32 D_801DABB8;
extern s32 D_801DABBC;

s32 demo00Cut0Task1Thread0Act0(s32 arg0, s32 arg1) {
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


s32 demo00Cut0Task1Thread0Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut0Task1Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut0Task1Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut0Task1Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern void D_8038BA70(void);
extern u8 D_8038DD90[];
void func_801C2420(s32 arg0, void *arg1);


s32 demo00Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0xA1, D_8038DD90);
    D_8038BA70();
    return 1;
}


/* context.h declarations used below, placed early so the function sees them */
extern s32 func_8038D8B8[];
extern s32 func_80006214(void *);
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;

struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};

struct demo00Cut0Task3Thread0Act1_Struct0 {
    struct demo00Cut0Task3Thread0Act1_Struct1 *unk0;
};

extern void *func_80005E44(s32, void *);
extern void func_8012C89C(s32 a, s32 b, s32 c, s32 d);
extern u8 func_8038D830[];

s32 demo00Cut0Task3Thread0Act1(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D8B8[5], func_8038D830 + 0x5C);
    func_80006214(func_8038D8B8[5]);
    func_8012C89C(func_8038D8B8[5], 0, 0xA1, 0);
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)D_8038D8D0)->unk0->unk30->unk4 = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)D_8038D8D0)->unk0->unk30->unk8 = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)D_8038D8D0)->unk0->unk30->unkC = 0.0f;
    ((struct demo00Cut0Task3Thread0Act1_Struct0 *)D_8038D8D0)->unk0->unk30->unk12 = 0;
    return 2;
}


s32 demo00Cut0Task3Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut0Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut0Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_8038C97C();
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 D_801D8D60;

s32 demo00Cut0Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
    return 1;
}



s32 demo00Cut0Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo00Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x895440) != 0) {
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 3;
    }
    return 2;
}



s32 demo00Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut0Task6Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern s32 D_801FD47C;
extern s32 D_801FD480;

s32 demo00Cut0Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(3000000) != 0) {
        D_801FD47C = 0;
        D_801FD480 = 0;
        return 1;
    }
    return 0;
}

#define D_801FAF7C D_801FAF7C__demo00Cut0Task7Thread0Act1
#define D_801FAF80 D_801FAF80__demo00Cut0Task7Thread0Act1
#define D_801FD488 D_801FD488__demo00Cut0Task7Thread0Act1
#define D_8038CAF4 D_8038CAF4__demo00Cut0Task7Thread0Act1
#define func_8001B204 func_8001B204__demo00Cut0Task7Thread0Act1
#define func_801302CC func_801302CC__demo00Cut0Task7Thread0Act1
#define func_8038D28C func_8038D28C__demo00Cut0Task7Thread0Act1
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern s32 func_801302CC(void);
extern s32 func_8038D28C(s32 arg0);


extern s32 D_8038CAF4(u8 *, s32, s32);
extern s32 D_801FAF7C;
extern s32 D_801FAF80;
extern u8 D_801FD488[];

s32 demo00Cut0Task7Thread0Act1(s32 arg0, s32 arg1)
{
  s32 temp_s0;
  s32 sp28;
  s32 sp24;
  if (D_801FD480 >= 5)
  {
    sp24 = 0;
    temp_s0 = D_801FD47C / 16;
    sp28 = D_801FD47C % 16;
    if (func_801302CC() != 0)
    {
      sp24 = -0x14;
    }
    if (temp_s0 == 0)
    {
      D_8038CAF4(D_801FD488, D_801FAF7C, sp28 + 1);
      (D_801FD488 + sp28)[1] = 0;
      func_8001B204(0, 0x64, (s16) (sp24 + 0xAA), D_801FD488);
    }
    else
    {
      D_8038CAF4(D_801FD488, D_801FAF7C, 0x10);
      func_8001B204(0, 0x64, (s16) (sp24 + 0xAA), D_801FD488);
      D_8038CAF4(D_801FD488, D_801FAF80, sp28 + 1);
      (D_801FD488 + sp28)[1] = 0;
      func_8001B204(1, 0x64, (s16) (sp24 + 0xBA), D_801FD488);
    }
    if (((u16) *(D_801FD488 + sp28) != 0x20) && ((u16) *(D_801FD488 + sp28) != 0))
    {
      func_8038D28C(0x1C9);
    }
    D_801FD47C = D_801FD47C + 1;
    if (D_801FD47C >= 0x20)
    {
      return 2;
    }
    D_801FD480 = 0;
  }
  D_801FD480 = D_801FD480 + 1;
  return 1;
}
#undef D_801FAF7C
#undef D_801FAF80
#undef D_801FD488
#undef D_8038CAF4
#undef func_8001B204
#undef func_801302CC
#undef func_8038D28C


extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801FBBD0[];
extern u8 D_801FBBD4[];

s32 demo00Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    func_8001B204(0, 0, 0, D_801FBBD0);
    func_8001B204(1, 0, 0, D_801FBBD4);
    return 2;
}


s32 demo00Cut0Task8Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut0Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


extern s32 func_8038D28C(s32 arg0);

s32 demo00Cut0Task8Thread0Act2(s32 arg0, s32 arg1) {
    func_8038D28C(0x7D);
    return 3;
}


s32 demo00Cut0Task8Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut0Task8Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern void D_8038C158(void);
void func_8038BEC8(f32);

extern s32 D_801FAFD8;

s32 demo00Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    demoCamSetEye(4096.0f, 0.0f, 18.0f);
    D_8038BD88(4096.0f, 0.0f, 0.0f);
    if (demoTimeElapsed(0x3567E0) != 0) {
        D_801FAFD8 = 0;
        D_8038C158();
        return 1;
    }
    return 0;
}


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8038BE98(f32);

extern const f32 D_801FBCD4__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCD8__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCDC__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCE0__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCE4__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCE8__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCEC__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCF0__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCF4__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCF8__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBCFC__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD00__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD04__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD08__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD0C__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD10__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD14__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD18__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD1C__load_demo00Cut1Task0Thread0Act1Camera;
extern const f32 D_801FBD20__load_demo00Cut1Task0Thread0Act1Camera;
s32 demo00Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;

    if (D_801FAFD8 == 0) goto c0;
    if (D_801FAFD8 == 1) goto c1;
    return 1;
c0:
    a = D_801FBCD4__load_demo00Cut1Task0Thread0Act1Camera;
    b = D_801FBCD8__load_demo00Cut1Task0Thread0Act1Camera;
    if (D_8038C17C(0.0f, D_801FBCDC__load_demo00Cut1Task0Thread0Act1Camera, -15.0f, a, D_801FBCE0__load_demo00Cut1Task0Thread0Act1Camera, (D_801FBCE4__load_demo00Cut1Task0Thread0Act1Camera), a, D_801FBCE8__load_demo00Cut1Task0Thread0Act1Camera, (D_801FBCEC__load_demo00Cut1Task0Thread0Act1Camera), 12.5f, D_801FBCF0__load_demo00Cut1Task0Thread0Act1Camera, -19.5f, D_801FBCF4__load_demo00Cut1Task0Thread0Act1Camera, D_801FBCF8__load_demo00Cut1Task0Thread0Act1Camera, b, b) != 0) {
        D_8038C158();
        D_801FAFD8 = 1;
    }
    goto end;
c1:
    do { a = (D_801FBCFC__load_demo00Cut1Task0Thread0Act1Camera); } while (0);
    if (D_8038C17C(0.0f, 7.25f, -18.3f, 20.4f, D_801FBD00__load_demo00Cut1Task0Thread0Act1Camera, (D_801FBD04__load_demo00Cut1Task0Thread0Act1Camera), D_801FBD08__load_demo00Cut1Task0Thread0Act1Camera, D_801FBD0C__load_demo00Cut1Task0Thread0Act1Camera, a, 17.0f, 14.0f, a, 17.0f, 14.0f, 30.0f, 30.0f) != 0) {
        func_8038BE98(D_801FBD10__load_demo00Cut1Task0Thread0Act1Camera);
        func_8038D28C(0x695);
        demoCamSetEye(D_801FBD14__load_demo00Cut1Task0Thread0Act1Camera, D_801FBD18__load_demo00Cut1Task0Thread0Act1Camera, 96.618f);
        D_8038BD88(D_801FBD1C__load_demo00Cut1Task0Thread0Act1Camera, D_801FBD20__load_demo00Cut1Task0Thread0Act1Camera, 77.525f);
        return 2;
    }
end:
    return 1;
}

extern void func_801CCE50(s32, s32, s32);
extern void func_801CCE88(s32, s32, s32, s32);
extern void func_801CCEC8(s32, s32, s32, s32);

extern const f32 D_801FBD24__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD28__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD2C__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD30__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD34__load_demo00Cut1Task0Thread0Act2Wait;
extern const f32 D_801FBD38__load_demo00Cut1Task0Thread0Act2Wait;
s32 demo00Cut1Task0Thread0Act2Wait(s32 arg0, s32 arg1) {
    func_801CCE50(0xFF, 0xFF, 0xFF);
    func_801CCE88(0, 0xFF, 0xFF, 0xFF);
    func_801CCEC8(0, 0, 0, 0x7F);
    if (demoTimeElapsed(0x01769A70) != 0) {
        struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk30 += (D_801FBD24__load_demo00Cut1Task0Thread0Act2Wait);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk34 += D_801FBD28__load_demo00Cut1Task0Thread0Act2Wait;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk38 += (D_801FBD2C__load_demo00Cut1Task0Thread0Act2Wait);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk3C += (D_801FBD30__load_demo00Cut1Task0Thread0Act2Wait);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk40 += D_801FBD34__load_demo00Cut1Task0Thread0Act2Wait;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk44 += D_801FBD38__load_demo00Cut1Task0Thread0Act2Wait;
        if (demoTimeElapsed(0x01D9C910) != 0) {
            return 3;
        }
    }
    return 2;
}


extern u8 *D_8008DA88[];


extern const f32 D_801FBD3C__load_demo00Cut1Task0Thread0Act3CameraWait;
extern const f32 D_801FBD40__load_demo00Cut1Task0Thread0Act3CameraWait;
extern const f32 D_801FBD44__load_demo00Cut1Task0Thread0Act3CameraWait;
s32 demo00Cut1Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        demoCamSetEye((D_801FBD3C__load_demo00Cut1Task0Thread0Act3CameraWait), 21.5, 27.0);
        D_8038BD88((D_801FBD40__load_demo00Cut1Task0Thread0Act3CameraWait), D_801FBD44__load_demo00Cut1Task0Thread0Act3CameraWait, 0.16);
        func_8038D28C(0x694);
        func_80006214(func_8038D8B8[5]);
        D_8008DA88[6][0x22] = 0;
        D_8038C158();
        return 4;
    }
    return 3;
}


extern const f32 D_801FBD48__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD4C__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD50__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD54__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD58__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD5C__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD60__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD64__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD68__load_demo00Cut1Task0Thread0Act4CameraWait;
s32 demo00Cut1Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C27B60) != 0) {
        if (demoTimeElapsed(0x02CA1C80) != 0) {
            return 5;
        }
    } else {
        D_8038C17C(0.0f, 3.0f, -18.1f, 20.5f, D_801FBD48__load_demo00Cut1Task0Thread0Act4CameraWait, -19.0f, D_801FBD4C__load_demo00Cut1Task0Thread0Act4CameraWait, D_801FBD50__load_demo00Cut1Task0Thread0Act4CameraWait, (D_801FBD54__load_demo00Cut1Task0Thread0Act4CameraWait), D_801FBD58__load_demo00Cut1Task0Thread0Act4CameraWait, D_801FBD5C__load_demo00Cut1Task0Thread0Act4CameraWait, (D_801FBD60__load_demo00Cut1Task0Thread0Act4CameraWait), D_801FBD64__load_demo00Cut1Task0Thread0Act4CameraWait, D_801FBD68__load_demo00Cut1Task0Thread0Act4CameraWait, 25.5f, 21.0f);
    }
    return 4;
}


extern const f32 D_801FBD6C__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD70__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD74__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD78__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD7C__load_demo00Cut1Task0Thread0Act5Camera;
s32 demo00Cut1Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    func_8038BE98(D_801FBD6C__load_demo00Cut1Task0Thread0Act5Camera);
    demoCamSetEye(D_801FBD70__load_demo00Cut1Task0Thread0Act5Camera, D_801FBD74__load_demo00Cut1Task0Thread0Act5Camera, 27.1f);
    D_8038BD88(D_801FBD78__load_demo00Cut1Task0Thread0Act5Camera, D_801FBD7C__load_demo00Cut1Task0Thread0Act5Camera, -3.6f);
    return 6;
}


extern const f32 D_801FBD80__load_demo00Cut1Task0Thread0Act6CameraWait;
extern const f32 D_801FBD84__load_demo00Cut1Task0Thread0Act6CameraWait;
extern const f32 D_801FBD88__load_demo00Cut1Task0Thread0Act6CameraWait;
extern const f32 D_801FBD8C__load_demo00Cut1Task0Thread0Act6CameraWait;
s32 demo00Cut1Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
    f32 delta;

    if (demoTimeElapsed(0x36A5420) != 0) {
        if (demoTimeElapsed(0x3F3A860) != 0) {
            return 7;
        }
        delta = (D_801FBD80__load_demo00Cut1Task0Thread0Act6CameraWait);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk34 = p->unk34 + delta;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk40 = p->unk40 + delta;
        return 6;
    }
    if (demoTimeElapsed(0x30A32C0) != 0) {
        demoCamSetEye(D_801FBD84__load_demo00Cut1Task0Thread0Act6CameraWait, D_801FBD88__load_demo00Cut1Task0Thread0Act6CameraWait, 90.0f);
        D_8038BD88(71.5f, D_801FBD8C__load_demo00Cut1Task0Thread0Act6CameraWait, 75.4f);
    }
    return 6;
}



extern const f32 D_801FBD90__load_demo00Cut1Task0Thread0Act7CameraWait;
extern const f32 D_801FBD94__load_demo00Cut1Task0Thread0Act7CameraWait;
extern const f32 D_801FBD98__load_demo00Cut1Task0Thread0Act7CameraWait;
extern const f32 D_801FBD9C__load_demo00Cut1Task0Thread0Act7CameraWait;
s32 demo00Cut1Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x045E7820) != 0) {
        D_8038C158();
        D_801FAFD8 = 0;
        return 8;
    }
    demoCamSetEye(D_801FBD90__load_demo00Cut1Task0Thread0Act7CameraWait, D_801FBD94__load_demo00Cut1Task0Thread0Act7CameraWait, -2.7f);
    D_8038BD88(D_801FBD98__load_demo00Cut1Task0Thread0Act7CameraWait, D_801FBD9C__load_demo00Cut1Task0Thread0Act7CameraWait, 6.3f);
    return 7;
}



extern f32 D_801FBDA0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDA4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDA8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDAC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDB0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDB4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDB8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDBC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDC0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDC4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDC8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDCC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDD0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDD4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDD8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDDC__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDE0__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDE4__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDE8__load_demo00Cut1Task0Thread0Act8Camera;
extern f32 D_801FBDEC__load_demo00Cut1Task0Thread0Act8Camera;

s32 demo00Cut1Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    f32 a, b, c;
    if (D_801FAFD8 == 0) {
        goto c0;
    }
    if (D_801FAFD8 == 1) {
        goto c1;
    }
    return 8;
c0:
    b = D_801FBDA0__load_demo00Cut1Task0Thread0Act8Camera;
    c = D_801FBDA4__load_demo00Cut1Task0Thread0Act8Camera;
    if (D_8038C17C(0.0f, D_801FBDA8__load_demo00Cut1Task0Thread0Act8Camera, 77.8f, 26.5f, D_801FBDAC__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDB0__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDB4__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDB8__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDBC__load_demo00Cut1Task0Thread0Act8Camera, c, D_801FBDC0__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDC4__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDC8__load_demo00Cut1Task0Thread0Act8Camera, D_801FBDCC__load_demo00Cut1Task0Thread0Act8Camera, b, b) != 0) {
        D_8038C158();
        D_801FAFD8 = 1;
    }
    goto end;
c1:
    a = D_801FBDD0__load_demo00Cut1Task0Thread0Act8Camera;
    b = D_801FBDD4__load_demo00Cut1Task0Thread0Act8Camera;
    c = D_801FBDD8__load_demo00Cut1Task0Thread0Act8Camera;
    if (D_8038C17C(0.0f, D_801FBDDC__load_demo00Cut1Task0Thread0Act8Camera, 73.6f, 16.3f, D_801FBDE0__load_demo00Cut1Task0Thread0Act8Camera, 73.5f, D_801FBDE4__load_demo00Cut1Task0Thread0Act8Camera, -0.5f, a, 16.5f, D_801FBDE8__load_demo00Cut1Task0Thread0Act8Camera, a, b, D_801FBDEC__load_demo00Cut1Task0Thread0Act8Camera, c, c) != 0) {
        D_8038C158();
        return 9;
    }
end:
    return 8;
}


extern const f32 D_801FBDF0__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBDF4__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBDF8__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBDFC__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE00__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE04__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE08__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE0C__load_demo00Cut1Task0Thread0Act9CameraWait;
s32 demo00Cut1Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    f32 k;

    if (demoTimeElapsed(0x069D4490) != 0) {
        return 0xA;
    }
    k = D_801FBDF0__load_demo00Cut1Task0Thread0Act9CameraWait;
    D_8038C17C(0.0f, 19.5f, 70.2f, 10.1f, (D_801FBDF4__load_demo00Cut1Task0Thread0Act9CameraWait), D_801FBDF8__load_demo00Cut1Task0Thread0Act9CameraWait, D_801FBDFC__load_demo00Cut1Task0Thread0Act9CameraWait, (D_801FBE00__load_demo00Cut1Task0Thread0Act9CameraWait), 50.0f, 15.5f, D_801FBE04__load_demo00Cut1Task0Thread0Act9CameraWait, 50.5f, D_801FBE08__load_demo00Cut1Task0Thread0Act9CameraWait, D_801FBE0C__load_demo00Cut1Task0Thread0Act9CameraWait, k, k);
    return 9;
}


/* Exact declaration from context.h (line 237); needed so the in-file build can see the name. */
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;

#define FUNC_801E2CAC_NODE ((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)D_801DAB14 + 8) + 0x24) + 0x2C)))

extern const f32 D_801FBE10__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE14__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE18__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE1C__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE20__load_demo00Cut1Task0Thread0Act10CameraWait;
s32 demo00Cut1Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06E80930) != 0) {
        func_8038BE98(D_801FBE10__load_demo00Cut1Task0Thread0Act10CameraWait);
        demoCamSetEye(D_801FBE14__load_demo00Cut1Task0Thread0Act10CameraWait, D_801FBE18__load_demo00Cut1Task0Thread0Act10CameraWait, 22.8f);
        D_8038BD88(D_801FBE1C__load_demo00Cut1Task0Thread0Act10CameraWait, D_801FBE20__load_demo00Cut1Task0Thread0Act10CameraWait, -3.5f);
        *(f32 *)(FUNC_801E2CAC_NODE + 4) = 24.0f;
        *(f32 *)(FUNC_801E2CAC_NODE + 8) = 0.0f;
        *(f32 *)(FUNC_801E2CAC_NODE + 0xC) = 0.0f;
        *(s16 *)(FUNC_801E2CAC_NODE + 0x12) = 0x1800;
        return 0xB;
    }
    return 0xA;
}


void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern f64 func_80034C24();
u64 func_801C0B2C();
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1;

typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;

typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;

typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;

#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo00Cut1Task0Thread0Act11CameraWait_Struct7;

typedef struct {
    u8 pad0[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct7 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct6;

typedef struct {
    u8 pad0[0x24];
    demo00Cut1Task0Thread0Act11CameraWait_Struct6 *unk24;
} demo00Cut1Task0Thread0Act11CameraWait_Struct5;

typedef struct {
    u8 pad0[8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct5 *unk8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct4;

#define N (*(demo00Cut1Task0Thread0Act11CameraWait_Struct4 **)&D_801DAB14)

extern const f64 D_801FBE28__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE30__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE38__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE40__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE48__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE50__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE58__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE60__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE68__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE70__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE78__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE80__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE88__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE90__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBE98__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEA0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEA8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEB0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEB8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEC0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEC8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBED0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBED8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEE0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEE8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEF0__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBEF8__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF00__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF08__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF10__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF18__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF20__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF28__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF30__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF38__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF40__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF48__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f64 D_801FBF50__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f32 D_801FBF58__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f32 D_801FBF5C__load_demo00Cut1Task0Thread0Act11CameraWait;
extern const f32 D_801FBF60__load_demo00Cut1Task0Thread0Act11CameraWait;
s32 demo00Cut1Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    f64 z;
    f64 w;
    f64 k;

    if (demoTimeElapsed(0x08DAFF90) != 0) {
        return 0xC;
    }
    if (demoTimeElapsed(0x08695200) != 0) {
        w = (f32)((f32)(func_80034C24(func_801C0B2C()) / D_801FBE28__load_demo00Cut1Task0Thread0Act11CameraWait - D_801FBE30__load_demo00Cut1Task0Thread0Act11CameraWait) / D_801FBE38__load_demo00Cut1Task0Thread0Act11CameraWait);
        k = w * D_801FBE40__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk30 = k + D_801FBE48__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk34 = k + D_801FBE50__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk38 = w * D_801FBE58__load_demo00Cut1Task0Thread0Act11CameraWait + D_801FBE60__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk3C = w * (D_801FBE68__load_demo00Cut1Task0Thread0Act11CameraWait) + D_801FBE70__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk40 = w * D_801FBE78__load_demo00Cut1Task0Thread0Act11CameraWait + D_801FBE80__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk44 = w * D_801FBE88__load_demo00Cut1Task0Thread0Act11CameraWait + D_801FBE90__load_demo00Cut1Task0Thread0Act11CameraWait;
        return 0xB;
    }
    if (demoTimeElapsed(0x079D9D90) != 0) {
        w = (f32)((f32)(func_80034C24(func_801C0B2C()) / D_801FBE98__load_demo00Cut1Task0Thread0Act11CameraWait - D_801FBEA0__load_demo00Cut1Task0Thread0Act11CameraWait) / D_801FBEA8__load_demo00Cut1Task0Thread0Act11CameraWait);
        S.unkE8->unk2C->unk30 = w * (D_801FBEB0__load_demo00Cut1Task0Thread0Act11CameraWait) + D_801FBEB8__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk34 = w * D_801FBEC0__load_demo00Cut1Task0Thread0Act11CameraWait + D_801FBEC8__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk38 = w * D_801FBED0__load_demo00Cut1Task0Thread0Act11CameraWait + D_801FBED8__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk3C = w * (D_801FBEE0__load_demo00Cut1Task0Thread0Act11CameraWait) + 20.0;
        z = 1.0 - 1.0;
        S.unkE8->unk2C->unk40 = w * z + D_801FBEE8__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk44 = w * z + D_801FBEF0__load_demo00Cut1Task0Thread0Act11CameraWait;
        return 0xB;
    }
    if (demoTimeElapsed(0x072B2CB0) != 0) {
        w = (f32)((f32)(func_80034C24(func_801C0B2C()) / D_801FBEF8__load_demo00Cut1Task0Thread0Act11CameraWait - D_801FBF00__load_demo00Cut1Task0Thread0Act11CameraWait) / 7.5);
        k = w * D_801FBF08__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk30 = k + D_801FBF10__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk34 = k + D_801FBF18__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk38 = w * D_801FBF20__load_demo00Cut1Task0Thread0Act11CameraWait + D_801FBF28__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk3C = w * (D_801FBF30__load_demo00Cut1Task0Thread0Act11CameraWait) + D_801FBF38__load_demo00Cut1Task0Thread0Act11CameraWait;
        z = w * D_801FBF40__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk40 = z + D_801FBF48__load_demo00Cut1Task0Thread0Act11CameraWait;
        S.unkE8->unk2C->unk44 = z + D_801FBF50__load_demo00Cut1Task0Thread0Act11CameraWait;
        return 0xB;
    }
    if (demoTimeElapsed(0x071BEA70) != 0) {
        demoCamSetEye(24.5f, D_801FBF58__load_demo00Cut1Task0Thread0Act11CameraWait, 6.7f);
        D_8038BD88(16.5f, D_801FBF5C__load_demo00Cut1Task0Thread0Act11CameraWait, 11.7f);
        N->unk8->unk24->unk2C->unk4 = D_801FBF60__load_demo00Cut1Task0Thread0Act11CameraWait;
        N->unk8->unk24->unk2C->unk8 = 0.0f;
        N->unk8->unk24->unk2C->unkC = 4.5f;
        N->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x01B80015, 0, 0x1001, 1.0f);
    }
    return 0xB;
}


extern s32 D_801CC470(s32, s32, s32, s32, f32);

extern const f32 D_801FBF64__load_demo00Cut1Task0Thread0Act12CameraWait;
extern const f32 D_801FBF68__load_demo00Cut1Task0Thread0Act12CameraWait;
extern const f32 D_801FBF6C__load_demo00Cut1Task0Thread0Act12CameraWait;
extern const f32 D_801FBF70__load_demo00Cut1Task0Thread0Act12CameraWait;
extern const f32 D_801FBF74__load_demo00Cut1Task0Thread0Act12CameraWait;
s32 demo00Cut1Task0Thread0Act12CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x090E1D7F) != 0) {
        func_8038BE98(40.0f);
        demoCamSetEye(D_801FBF64__load_demo00Cut1Task0Thread0Act12CameraWait, D_801FBF68__load_demo00Cut1Task0Thread0Act12CameraWait, 19.9f);
        D_8038BD88(D_801FBF6C__load_demo00Cut1Task0Thread0Act12CameraWait, D_801FBF70__load_demo00Cut1Task0Thread0Act12CameraWait, -1.6f);
        D_801CC470(0, 0x01B80014, 0, 0x1100, 1.0f);
        N->unk8->unk24->unk2C->unk4 = D_801FBF74__load_demo00Cut1Task0Thread0Act12CameraWait;
        N->unk8->unk24->unk2C->unk8 = 0.0f;
        N->unk8->unk24->unk2C->unkC = 8.0f;
        N->unk8->unk24->unk2C->unk12 = 0;
        D_8038C158();
        return 0xD;
    }
    return 0xC;
}



extern const f32 D_801FBF78__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF7C__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF80__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF84__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF88__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF8C__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF90__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF94__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF98__load_demo00Cut1Task0Thread0Act13Camera;
extern const f32 D_801FBF9C__load_demo00Cut1Task0Thread0Act13Camera;
s32 demo00Cut1Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    f32 a = D_801FBF78__load_demo00Cut1Task0Thread0Act13Camera;
    f32 b = (D_801FBF7C__load_demo00Cut1Task0Thread0Act13Camera);
    if (D_8038C17C(0.0f, 4.0f, a, 17.8f, D_801FBF80__load_demo00Cut1Task0Thread0Act13Camera, D_801FBF84__load_demo00Cut1Task0Thread0Act13Camera, D_801FBF88__load_demo00Cut1Task0Thread0Act13Camera, D_801FBF8C__load_demo00Cut1Task0Thread0Act13Camera, D_801FBF90__load_demo00Cut1Task0Thread0Act13Camera, D_801FBF94__load_demo00Cut1Task0Thread0Act13Camera, b, D_801FBF98__load_demo00Cut1Task0Thread0Act13Camera, a, b, 40.0f, D_801FBF9C__load_demo00Cut1Task0Thread0Act13Camera) != 0) {
        return 0xE;
    }
    return 0xD;
}


s32 demo00Cut1Task0Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut1Task0Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


extern s32 func_801CD044();

s32 demo00Cut1Task1Thread0Act0(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}

void func_801CCE0C(s32);
extern void *demoGetTask(s32 arg0);

struct demo00Cut1Task1Thread0Act1Wait_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut1Task1Thread0Act1Wait(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE50(0x64, 0x64, 0x64);
    if (((struct demo00Cut1Task1Thread0Act1Wait_Struct *)demoGetTask(0))->unkC >= 2) {
        return 2;
    }
    if (demoTimeElapsed(0xB2871F) != 0) {
        func_801CCE88(0, 0, 0, 0x50);
        func_801CCEC8(0, 0, 0, 0x64);
    } else if (demoTimeElapsed(0x757E1F) != 0) {
        func_801CCE88(0, 0, 0x50, 0);
        func_801CCEC8(0, 0, 0, 0x64);
    } else if (demoTimeElapsed(0x3567E0) != 0) {
        func_801CCE88(0, 0x50, 0, 0);
        func_801CCEC8(0, 0, 0, 0x64);
    }
    return 1;
}


extern u64 func_801C0AE4();

s32 demo00Cut1Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    if (demoTimeElapsed(0x02C27B60) != 0) {
        func_801CCE50(0x32, 0x32, 0x32);
        func_801CCE88(0, 0xFF, 0xFF, 0xFF);
        func_801CCEC8(0, 0, 0, -0x7F);
        return 3;
    }
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        func_801CCE50(0x64, 0x64, 0x64);
        if (func_801C0AE4() & 0x01000000) {
            func_801CCE88(0, 0, 0x64, 0);
        } else {
            func_801CCE88(0, 0, 0, 0x64);
        }
        func_801CCEC8(0, 0, 0, 0x7F);
    }
    return 2;
}



s32 demo00Cut1Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03072580) != 0) {
        func_801CCE50(0x32, 0x32, 0x32);
        func_801CCE88(0, 0xFF, 0xFF, 0xFF);
        func_801CCEC8(0, 0, 0, 0x46);
        if (demoTimeElapsed(0x03B69F60) != 0) {
            return 4;
        }
    }
    return 3;
}


s32 demo00Cut1Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03F3A860) != 0) {
        func_801CCE50(0x64, 0x64, 0x64);
        func_801CCE88(0, 0xFF, 0xFF, 0xFF);
        func_801CCEC8(0, -0x7F, 0, 0);
        return 5;
    }
    return 4;
}


s32 demo00Cut1Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06F5C4D0) != 0) {
        func_801CCE50(0x32, 0x32, 0x32);
        func_801CCE88(0, 0xFF, 0xFF, 0xFF);
        func_801CCEC8(0, 0, 0, -0x7F);
        return 6;
    }
    return 5;
}


s32 demo00Cut1Task1Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


extern u8 func_8038DD54[];

s32 demo00Cut1Task2Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x259, func_8038DD54 + 0x14);
    return 1;
}

#define func_80005E44 func_80005E44__demo00Cut1Task2Thread0Act1
#define func_8012C89C func_8012C89C__demo00Cut1Task2Thread0Act1

struct demo00Cut1Task2Thread0Act1_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct demo00Cut1Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo00Cut1Task2Thread0Act1_StructR *unk2C;
};

struct demo00Cut1Task2Thread0Act1_StructP {
    struct demo00Cut1Task2Thread0Act1_StructQ *unk0;
};

extern void *func_80005E44(s32, void *);
extern void func_8012C89C(s32, s32, s32, s32);
extern s32 func_8038D850;
extern struct demo00Cut1Task2Thread0Act1_StructP *func_8038D854;
extern u8 D_8017AE98[];

s32 demo00Cut1Task2Thread0Act1(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x259, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}
#undef func_80005E44
#undef func_8012C89C


s32 demo00Cut1Task2Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut1Task2Thread0Act4Goto0(s32 arg0, s32 arg1) {
    return 0;
}

#define D_8038DF70 D_8038DF70__demo00Cut1Task3Thread0Act0
#define func_801C2570 func_801C2570__demo00Cut1Task3Thread0Act0
#define func_8038BA8C func_8038BA8C__demo00Cut1Task3Thread0Act0
extern u8 D_8038DF70[];
extern void func_8038BA8C();
extern s32 func_801C2570();

s32 demo00Cut1Task3Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0xA3, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x25A, D_8038DD90 + 0x18);
    D_8038BA70();
    func_801C2420(0x25C, D_8038DD90 + 0x30);
    D_8038BA70();
    func_801C2420(0x25D, D_8038DD90 + 0x48);
    D_8038BA70();
    func_801C2420(0x25E, D_8038DD90 + 0x60);
    D_8038BA70();
    func_801C2420(0x25F, D_8038DD90 + 0x78);
    D_8038BA70();
    func_801C2420(0xA4, D_8038DD90 + 0x90);
    D_8038BA70();
    func_801C2420(0xA7, D_8038DD90 + 0xA8);
    D_8038BA70();
    *(s32 *)(D_8038DF70 + 4) = 0x1000;
    if (func_801C2570(0x25B, D_8038DF70) != 0) {
        func_8038BA8C();
    }
    *(s32 *)(D_8038DF70 + 0x10) = 0x4000;
    if (func_801C2570(0xA8,D_8038DF70 + 0xC) != 0) {
        func_8038BA8C();
    }
    return 1;
}
#undef D_8038DF70
#undef func_801C2570
#undef func_8038BA8C







#define D_801FB068 D_801FB068__demo00Cut1Task3Thread0Act1
#define D_801FB0C0 D_801FB0C0__demo00Cut1Task3Thread0Act1
#define D_8038D88C D_8038D88C__demo00Cut1Task3Thread0Act1
#define D_8038D8CC D_8038D8CC__demo00Cut1Task3Thread0Act1
#define D_8038D8D0 D_8038D8D0__demo00Cut1Task3Thread0Act1
#define func_8012CF8C func_8012CF8C__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread0Act1
extern u8 D_8038D88C[];
extern s32 D_8038D8CC;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;
extern void func_8012CF8C(s32, s32, s32, s32);


extern u8 D_801FB068[];
extern u8 D_801FB0C0[];

struct demo00Cut1Task3Thread0Act1_StructLeaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    s32 unk30;
};

struct demo00Cut1Task3Thread0Act1_StructNode {
    u8 pad0[0x30];
    struct demo00Cut1Task3Thread0Act1_StructLeaf *unk30;
};

struct demo00Cut1Task3Thread0Act1_StructRoot {
    struct demo00Cut1Task3Thread0Act1_StructNode *items[7];
};

#define FUNC_801E3B30_ROOT ((struct demo00Cut1Task3Thread0Act1_StructRoot *)D_8038D8D0)
#define FUNC_801E3B30_LEAF(i) (FUNC_801E3B30_ROOT->items[i]->unk30)

#undef D_801FB068
#undef D_801FB0C0
#undef D_8038D88C
#undef D_8038D8CC
#undef D_8038D8D0
#undef FUNC_801E3B30_LEAF
#undef FUNC_801E3B30_ROOT
#undef func_8012CF8C
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FB068 D_801FB068__demo00Cut1Task3Thread0Act1_80ffe3e7
#define D_801FB0C0 D_801FB0C0__demo00Cut1Task3Thread0Act1_80ffe3e7
#define D_8038D88C D_8038D88C__demo00Cut1Task3Thread0Act1_80ffe3e7
#define D_8038D8CC D_8038D8CC__demo00Cut1Task3Thread0Act1_80ffe3e7
#define D_8038D8D0 D_8038D8D0__demo00Cut1Task3Thread0Act1_80ffe3e7
#define func_8012CF8C func_8012CF8C__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut1Task3Thread0Act1_StructLeaf demo00Cut1Task3Thread0Act1_StructLeaf__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut1Task3Thread0Act1_StructNode demo00Cut1Task3Thread0Act1_StructNode__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut1Task3Thread0Act1_StructRoot demo00Cut1Task3Thread0Act1_StructRoot__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread0Act1_80ffe3e7
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread0Act1_80ffe3e7
extern u8 D_8038D88C[];
extern s32 D_8038D8CC;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;
extern void func_8012CF8C(s32, s32, s32, s32);


extern u8 D_801FB068[];
extern u8 D_801FB0C0[];

struct demo00Cut1Task3Thread0Act1_StructLeaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    s32 unk30;
};

struct demo00Cut1Task3Thread0Act1_StructNode {
    u8 pad0[0x30];
    struct demo00Cut1Task3Thread0Act1_StructLeaf *unk30;
};

struct demo00Cut1Task3Thread0Act1_StructRoot {
    struct demo00Cut1Task3Thread0Act1_StructNode *items[7];
};

#define FUNC_801E3B30_ROOT ((struct demo00Cut1Task3Thread0Act1_StructRoot *)D_8038D8D0)
#define FUNC_801E3B30_LEAF(i) (FUNC_801E3B30_ROOT->items[i]->unk30)

s32 demo00Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    u8 *buffer;

    buffer = D_8038D88C;
    for (i = 0; 6 > i; i++) {
        func_80005E44(D_8038D8CC, buffer);
    }
    func_80005E44(D_8038D8CC, func_8038D830 + 0x6C);
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0xA3, 0);
    func_8012C89C(D_8038D8CC, 1, 0x25A, 0);
    func_8012C89C(D_8038D8CC, 2, 0x25C, 0);
    func_8012C89C(D_8038D8CC, 3, 0x25D, 0);
    func_8012C89C(D_8038D8CC, 4, 0x25E, 0);
    func_8012C89C(D_8038D8CC, 5, 0x25F, 0);
    func_8012C89C(D_8038D8CC, 6, 0xA4, 0);
    do {
        func_8012CF8C(D_8038D8CC, (s32)((u8 *)FUNC_801E3B30_LEAF(1) + 0x40), 0x25B, 1);
    } while (0);

    FUNC_801E3B30_LEAF(0)->unk4 = 4096.0f;
    FUNC_801E3B30_LEAF(0)->unk8 = 0.0f;
    FUNC_801E3B30_LEAF(0)->unkC = 0.0f;
    FUNC_801E3B30_LEAF(0)->unk12 = 0;
    FUNC_801E3B30_LEAF(0)->unk30 = (s32)D_801FB068 | 0x40000000;
    FUNC_801E3B30_LEAF(1)->unk4 = 18.0f;
    FUNC_801E3B30_LEAF(1)->unk8 = 11.0f;
    FUNC_801E3B30_LEAF(1)->unkC = 11;
    FUNC_801E3B30_LEAF(1)->unk12 = 0x49F;
    FUNC_801E3B30_LEAF(1)->unk18 = 0.1f;
    FUNC_801E3B30_LEAF(1)->unk1C = 0.1f;
    FUNC_801E3B30_LEAF(1)->unk20 = 0.1f;
    FUNC_801E3B30_LEAF(2)->unk4 = 14.0f;
    FUNC_801E3B30_LEAF(2)->unk8 = 10.8f;
    FUNC_801E3B30_LEAF(2)->unkC = 10.0f;
    FUNC_801E3B30_LEAF(2)->unk12 = 0;
    FUNC_801E3B30_LEAF(2)->unk18 = 0.1f;
    FUNC_801E3B30_LEAF(2)->unk1C = 0.1f;
    FUNC_801E3B30_LEAF(2)->unk20 = 0.1f;
    FUNC_801E3B30_LEAF(3)->unk4 = 0.0f;
    FUNC_801E3B30_LEAF(3)->unk8 = 11.85f;
    FUNC_801E3B30_LEAF(3)->unkC = 83.67f;
    FUNC_801E3B30_LEAF(3)->unk12 = 0;
    FUNC_801E3B30_LEAF(3)->unk18 = 0.2f;
    FUNC_801E3B30_LEAF(3)->unk1C = 0.2f;
    FUNC_801E3B30_LEAF(3)->unk20 = 0.2f;
    FUNC_801E3B30_LEAF(4)->unk4 = 0.0f;
    FUNC_801E3B30_LEAF(4)->unk8 = 0.0f;
    FUNC_801E3B30_LEAF(4)->unkC = 0.0f;
    FUNC_801E3B30_LEAF(4)->unk12 = 0;
    FUNC_801E3B30_LEAF(4)->unk18 = 1.0f;
    FUNC_801E3B30_LEAF(4)->unk1C = 1.0f;
    FUNC_801E3B30_LEAF(4)->unk20 = 1.0f;
    FUNC_801E3B30_LEAF(5)->unk4 = 50.49f;
    FUNC_801E3B30_LEAF(5)->unk8 = 14.55f;
    FUNC_801E3B30_LEAF(5)->unkC = 12.88f;
    FUNC_801E3B30_LEAF(5)->unk12 = 0;
    FUNC_801E3B30_LEAF(5)->unk18 = 0.05f;
    FUNC_801E3B30_LEAF(5)->unk1C = 0.05f;
    FUNC_801E3B30_LEAF(5)->unk20 = 0.05f;
    FUNC_801E3B30_LEAF(6)->unk4 = 0.0f;
    FUNC_801E3B30_LEAF(6)->unk8 = 0.0f;
    FUNC_801E3B30_LEAF(6)->unkC = 0.0f;
    FUNC_801E3B30_LEAF(6)->unk12 = 0;
    FUNC_801E3B30_LEAF(6)->unk18 = 1.0f;
    FUNC_801E3B30_LEAF(6)->unk1C = 1.0f;
    FUNC_801E3B30_LEAF(6)->unk20 = 1.0f;
    FUNC_801E3B30_LEAF(6)->unk30 = (s32)D_801FB0C0 | 0x40000000;
    return 2;
}
#undef FUNC_801E3B30_ROOT
#undef FUNC_801E3B30_LEAF
#undef D_801FB068
#undef D_801FB0C0
#undef D_8038D88C
#undef D_8038D8CC
#undef D_8038D8D0
#undef func_8012CF8C
#undef demo00Cut1Task3Thread0Act1_StructLeaf
#undef demo00Cut1Task3Thread0Act1_StructNode
#undef demo00Cut1Task3Thread0Act1_StructRoot
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FB068 D_801FB068__demo00Cut1Task3Thread0Act1
#define D_801FB0C0 D_801FB0C0__demo00Cut1Task3Thread0Act1
#define D_8038D88C D_8038D88C__demo00Cut1Task3Thread0Act1
#define D_8038D8CC D_8038D8CC__demo00Cut1Task3Thread0Act1
#define D_8038D8D0 D_8038D8D0__demo00Cut1Task3Thread0Act1
#define FUNC_801E3B30_LEAF(i) (FUNC_801E3B30_ROOT->items[i]->unk30)
#define FUNC_801E3B30_ROOT ((struct demo00Cut1Task3Thread0Act1_StructRoot *)D_8038D8D0)
#define func_8012CF8C func_8012CF8C__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread0Act1
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread0Act1
#undef FUNC_801E3B30_ROOT
#undef FUNC_801E3B30_LEAF
#undef D_801FB068
#undef D_801FB0C0
#undef D_8038D88C
#undef D_8038D8CC
#undef D_8038D8D0
#undef func_8012CF8C
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut1Task3Thread0Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern void func_801BF628(s32 arg0, s32 *arg1);

s32 demo00Cut1Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void func_8012CF8C(s32, s32, s32, s32);

s32 demo00Cut1Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x08EC8BBF) != 0) {
        return 2;
    }
    func_8012CF8C(func_8038D8B8[5], ((s32 *)((s32 *)D_8038D8D0)[1])[12] + 0x40, 0x25B, 1);
    return 1;
}

#define func_8012CF8C func_8012CF8C__demo00Cut1Task3Thread1Act2Wait
#define func_8038D8B8 func_8038D8B8__demo00Cut1Task3Thread1Act2Wait

extern s32 func_8012CF8C(s32, s32, s32, s32);
extern s32 func_8038D8B8;

s32 demo00Cut1Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x094B267FULL) != 0) {
        return 3;
    }
    func_8012CF8C(*(s32 *)((u8 *)&func_8038D8B8 + 0x14),
                  *(s32 *)((u8 *)(((s32 *)D_8038D8D0)[1]) + 0x30) + 0x40, 0x25B, 0);
    return 2;
}
#undef func_8012CF8C
#undef func_8038D8B8


s32 demo00Cut1Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task3Thread2Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task3Thread2Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task3Thread3Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task3Thread3Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task3Thread4Act1Hold(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task3Thread4Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread4Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



#define D_801FBFC4 D_801FBFC4__demo00Cut1Task3Thread5Act1Wait
#define D_8038D8D0 D_8038D8D0__demo00Cut1Task3Thread5Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread5Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread5Act1Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread5Act1Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;


extern f32 D_801FBFC4;
struct demo00Cut1Task3Thread5Act1Wait_S2 { u8 pad[0x12]; s16 unk12; };
struct demo00Cut1Task3Thread5Act1Wait_S1 { u8 pad[0x30]; struct demo00Cut1Task3Thread5Act1Wait_S2 *unk30; };
struct demo00Cut1Task3Thread5Act1Wait_S0 { u8 pad[0x14]; struct demo00Cut1Task3Thread5Act1Wait_S1 *unk14; };

s32 demo00Cut1Task3Thread5Act1Wait(s32 arg0, s32 arg1) {
    struct demo00Cut1Task3Thread5Act1Wait_S2 *p;

    if (demoTimeElapsed(0x3F3A860) != 0) {
        p = ((struct demo00Cut1Task3Thread5Act1Wait_S0 *)(void *)D_8038D8D0)->unk14->unk30;
        p->unk12 = (s16)(p->unk12 - (s16)(s32)D_801FBFC4);
        if (demoTimeElapsed(0x46DBA60) != 0) {
            return 2;
        }
    }
    return 1;
}
#undef D_801FBFC4
#undef D_8038D8D0
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3






#define D_801FBFC8 D_801FBFC8__demo00Cut1Task3Thread5Act2Wait
#define D_8038D8D0 D_8038D8D0__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut1Task3Thread5Act1Wait_S0 demo00Cut1Task3Thread5Act1Wait_S0__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut1Task3Thread5Act1Wait_S1 demo00Cut1Task3Thread5Act1Wait_S1__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut1Task3Thread5Act1Wait_S2 demo00Cut1Task3Thread5Act1Wait_S2__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut1Task3Thread5Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut1Task3Thread5Act2Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;
struct demo00Cut1Task3Thread5Act1Wait_S2 { u8 pad[0x12]; s16 unk12; };
struct demo00Cut1Task3Thread5Act1Wait_S1 { u8 pad[0x30]; struct demo00Cut1Task3Thread5Act1Wait_S2 *unk30; };
struct demo00Cut1Task3Thread5Act1Wait_S0 { u8 pad[0x14]; struct demo00Cut1Task3Thread5Act1Wait_S1 *unk14; };


extern f32 D_801FBFC8;

s32 demo00Cut1Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    struct demo00Cut1Task3Thread5Act1Wait_S2 *temp_v0;

    if (demoTimeElapsed(0x069D4490) != 0) {
        temp_v0 = ((struct demo00Cut1Task3Thread5Act1Wait_S0 *)D_8038D8D0)->unk14->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 + (s16)D_801FBFC8);
        if (demoTimeElapsed(0x06CB0B50) != 0) {
            return 3;
        }
    }
    return 2;
}
#undef D_801FBFC8
#undef D_8038D8D0
#undef demo00Cut1Task3Thread5Act1Wait_S0
#undef demo00Cut1Task3Thread5Act1Wait_S1
#undef demo00Cut1Task3Thread5Act1Wait_S2
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut1Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



typedef struct demo00Cut1Task3Thread6Act1Wait_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut1Task3Thread6Act1Wait_Struct2;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct1 {
    u8 pad0[0x30];
    demo00Cut1Task3Thread6Act1Wait_Struct2 *unk30;
} demo00Cut1Task3Thread6Act1Wait_Struct1;

typedef struct demo00Cut1Task3Thread6Act1Wait_Struct0 {
    u8 pad0[0x18];
    demo00Cut1Task3Thread6Act1Wait_Struct1 *unk18;
} demo00Cut1Task3Thread6Act1Wait_Struct0;

s32 demo00Cut1Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C27B60) != 0) {
        return 2;
    }
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)D_8038D8D0)->unk18->unk30->unk4 = 0.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)D_8038D8D0)->unk18->unk30->unk8 = 0.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)D_8038D8D0)->unk18->unk30->unkC = 85.0f;
    ((demo00Cut1Task3Thread6Act1Wait_Struct0 *)D_8038D8D0)->unk18->unk30->unk12 = 0x118;
    return 1;
}


s32 demo00Cut1Task3Thread6Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern s32 func_801C2980(s32, s32, s32, s32, s32, s32, s32, void *, s32);
extern u8 D_801D8E60[];

s32 demo00Cut1Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x034BCFA0) != 0) {
        func_801C2980(0x4A, 0xC, 0x4D, 0xC8, 0xC8, 0xC8, 0x43, D_801D8E60, 0x168);
        func_801C2980(0x45, 0xA, 0x4D, 0xC8, 0xC8, 0xC8, 0x3C, D_801D8E60, 0x168);
        func_801C2980(0x47, 0xB, 0x4D, 0xC8, 0xC8, 0xC8, 0x50, D_801D8E60, 0x168);
        func_801C2980(0x46, 0x11, 0x4D, 0xC8, 0xC8, 0xC8, 0x64, D_801D8E60, 0x168);
        func_801C2980(0x4C, 0xF, 0x4D, 0xC8, 0xC8, 0xC8, 0x7F, D_801D8E60, 0x168);
        func_801C2980(0x4A, 0xB, 0x4D, 0xC8, 0xC8, 0xC8, 0x3C, D_801D8E60, 0x168);
        func_801C2980(0x44, 0xC, 0x4D, 0xC8, 0xC8, 0xC8, 0x50, D_801D8E60, 0x168);
        func_801C2980(0x48, 0x8, 0x4D, 0xC8, 0xC8, 0xC8, 0xDC, D_801D8E60, 0x168);
        func_801C2980(0x46, 0x6, 0x4D, 0xC8, 0xC8, 0xC8, 0xFA, D_801D8E60, 0x168);
        func_801C2980(0x49, 0x7, 0x4D, 0xC8, 0xC8, 0xC8, 0xC8, D_801D8E60, 0x168);
        func_801C2980(0x47, 0x9, 0x4D, 0xC8, 0xC8, 0xC8, 0xFE, D_801D8E60, 0x168);
        return 2;
    }
    return 1;
}


s32 demo00Cut1Task3Thread7Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task3Thread7Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task3Thread7Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern u8 D_801E0A48[];
void func_801CC318(void);
void func_801CC458(s32 arg0, void *arg1);
void func_801CC4C0(s32 arg0, void *arg1);
extern u8 func_801DAEE8[];

extern u8 D_801DAD28[];
extern u8 D_801DADFC[];
extern u8 D_801DAE00[];
extern u8 D_801DB144[];

s32 demo00Cut1Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x2A, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB144);
    func_801C2420(0x2D, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DAD28);
    func_801C2420(0x30, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, D_801DADFC);
    func_801CC4C0(2, D_801DAE00);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, func_801DAEE8 + 0x30);
    return 1;
}


extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;
extern void *func_80005670(void *, s32 *);
extern void func_801CC530(void);
extern void func_801D03E0(s32 a);
extern void func_801D03EC(s32 a);
extern void func_801D048C(s32 a);

struct demo00Cut1Task4Thread0Act1_Struct {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread0Act1_Struct *unk8;
};

struct demo00Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo00Cut1Task4Thread0Act1_Struct *unk24;
};

extern void func_801CEDBC(s32 a);
extern void func_801CEDC8(s32 a);
extern u8 D_801DAD14[];
extern u8 D_801DADE8[];
extern u8 D_801DB130[];

s32 demo00Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    func_80005670(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24, D_801DB130);
    func_801CEDBC(0);
    func_801CEDC8(0);
    func_80005670(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8, D_801DAD14);
    func_80005670(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8, D_801DADE8);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    func_801CC530();
    return 2;
}


s32 demo00Cut1Task4Thread0Act2Wait(s32 arg0, s32 arg1) {
    if ((*(u8 **)((u8 *)*(u8 **)((u8 *)D_801DAB14 + 0x8) + 0x24) != NULL) && (demoTimeElapsed(0x3567E0) != 0)) {
        func_801CC470(0, 0x01B80001, 0, 0x100, 1.0f);
        return 3;
    }
    return 2;
}

extern s32 D_801FB1DC;

struct demo00Cut1Task4Thread0Act3Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define FUNC_801E4AB4_PTR(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801E4AB4_E ((struct demo00Cut1Task4Thread0Act3Wait_StructE *)FUNC_801E4AB4_PTR(FUNC_801E4AB4_PTR(FUNC_801E4AB4_PTR(*(u8 **)&D_801DAB14, 8), 0x24), 0x2C))

extern const f32 D_801FBFCC__load_demo00Cut1Task4Thread0Act3Wait;
extern const f32 D_801FBFD0__load_demo00Cut1Task4Thread0Act3Wait;
s32 demo00Cut1Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CD29C0) != 0) {
        FUNC_801E4AB4_E->unk4 = -5.0f;
        FUNC_801E4AB4_E->unk8 = -1.0f;
        FUNC_801E4AB4_E->unkC = 0.0f;
        FUNC_801E4AB4_E->unk12 = 0x800;
        func_801CC470(0, 0x01B8000F, 0, 0x100, 2.0f);
        D_801FB1DC = 0;
        return 4;
    }
    FUNC_801E4AB4_E->unk4 = (D_801FBFCC__load_demo00Cut1Task4Thread0Act3Wait);
    FUNC_801E4AB4_E->unk8 = 0.0f;
    FUNC_801E4AB4_E->unkC = D_801FBFD0__load_demo00Cut1Task4Thread0Act3Wait;
    FUNC_801E4AB4_E->unk12 = 0;
    return 3;
}


s32 demo00Cut1Task4Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut1Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x02E8A100) != 0) && (demoTimeElapsed(0x03072580) != 0)) {
        *(f32 *)((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)D_801DAB14 + 8) + 0x24) + 0x2C)) + 4) = 71.5f;
        *(f32 *)((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)D_801DAB14 + 8) + 0x24) + 0x2C)) + 8) = 0.0f;
        *(f32 *)((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)D_801DAB14 + 8) + 0x24) + 0x2C)) + 0xC) = 75.5f;
        *(s16 *)((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)D_801DAB14 + 8) + 0x24) + 0x2C)) + 0x12) = 0x1100;
        func_801CC470(0, 0x01B80000, 0, 0x1000, 1.0f);
        return 6;
    }
    if ((func_801D1720(0x01B8000F, 0x14) != 0) || (func_801D1720(0x01B8000F, 0x38) != 0)) {
        func_8038D28C(0x68F);
    }
    return 5;
}



#define FUNC_801E4D24_Z ((u8 *) *(u8 **) ((u8 *) *(u8 **) ((u8 *) *(u8 **) ((u8 *) D_801DAB14 + 0x8) + 0x24) + 0x2C))

extern const f32 D_801FBFD4__load_demo00Cut1Task4Thread0Act6Wait;
extern const f32 D_801FBFD8__load_demo00Cut1Task4Thread0Act6Wait;
s32 demo00Cut1Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03F3A860) != 0) {
        *(f32 *) (FUNC_801E4D24_Z + 0x4) = D_801FBFD4__load_demo00Cut1Task4Thread0Act6Wait;
        *(f32 *) (FUNC_801E4D24_Z + 0x8) = 0.0f;
        *(f32 *) (FUNC_801E4D24_Z + 0xC) = D_801FBFD8__load_demo00Cut1Task4Thread0Act6Wait;
        *(s16 *) (FUNC_801E4D24_Z + 0x12) = 0x1800;
        func_801CC470(0, 0x01B80014, 0, 0x1100, 1.0f);
        return 7;
    }
    return 6;
}



struct demo00Cut1Task4Thread0Act7_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut1Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (((struct demo00Cut1Task4Thread0Act7_Struct *)demoGetTask(0))->unkC >= 0xB) {
        func_801CC470(0, 0x01B8000F, 0, 0x100, 5.0f);
        D_801FB1DC = 0;
        return 8;
    }
    return 7;
}


s32 demo00Cut1Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x071BEA70) != 0) {
        if (demoTimeElapsed(0x08DAFF90) != 0) {
            func_801CC470(0, 0x01B80015, 0, 0x1000, 1.5f);
            return 9;
        }
    }
    return 8;
}


s32 demo00Cut1Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x090B103F) != 0) {
        return 0xA;
    }
    return 9;
}


s32 demo00Cut1Task4Thread0Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

extern void func_801CC528(void);


s32 demo00Cut1Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0943855F) != 0) {
        func_801CC528();
    }
    return 0xB;
}



s32 demo00Cut1Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


extern void func_801CED5C(s32 arg0);

struct demo00Cut1Task4Thread1Act1Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut1Task4Thread1Act1Wait_Node {
    u8 pad0[8];
    struct demo00Cut1Task4Thread1Act1Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut1Task4Thread1Act1Wait_Node *unk24;
    u8 pad2[4];
    struct demo00Cut1Task4Thread1Act1Wait_Struct3 *unk2C;
};

extern const f32 D_801FBFDC__load_demo00Cut1Task4Thread1Act1Wait;
s32 demo00Cut1Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (((struct demo00Cut1Task4Thread1Act1Wait_Node *) D_801DAB14)->unk8->unk24 != 0) {
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = D_801FBFDC__load_demo00Cut1Task4Thread1Act1Wait;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0;
        if (demoTimeElapsed(0x01399170) != 0) {
            func_801CED5C(1);
            func_801CC470(1, 0x01B80016, 0, 0, 1.0f);
            return 2;
        }
    }
    return 1;
}


s32 func_801CEDE4();

s32 demo00Cut1Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CC470(1, 0x01B80016, 0, 0x10, 1.0f);
        return 3;
    }
    return 2;
}


s32 demo00Cut1Task4Thread1Act3(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CC470(1, 0x01B80016, 0, 0, 1.0f);
        return 2;
    }
    return 3;
}


s32 demo00Cut1Task4Thread1Act4Goto0(s32 arg0, s32 arg1) {
    return 0;
}



s32 demo00Cut1Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

extern void func_801CF450(s32 arg0);

struct demo00Cut1Task4Thread2Act1Wait_StructLeaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut1Task4Thread2Act1Wait_StructNode {
    u8 pad0[8];
    struct demo00Cut1Task4Thread2Act1Wait_StructNode *unk8;
    u8 padC[0x18];
    struct demo00Cut1Task4Thread2Act1Wait_StructNode *unk24;
    u8 pad28[4];
    struct demo00Cut1Task4Thread2Act1Wait_StructLeaf *unk2C;
};
#define ROOT51 (*(struct demo00Cut1Task4Thread2Act1Wait_StructNode **)&D_801DAB14)
#define NODE51 (ROOT51->unk8->unk8->unk8->unk24)

extern const f32 D_801FBFE0__load_demo00Cut1Task4Thread2Act1Wait;
s32 demo00Cut1Task4Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (NODE51 != NULL) {
        func_801CF450(0);
        if (demoTimeElapsed(0x0294B4A0) != 0) {
            NODE51->unk2C->unk4 = 45.0f;
            NODE51->unk2C->unk8 = 0.0f;
            NODE51->unk2C->unkC = 4.0f;
            NODE51->unk2C->unk12 = 0x800;
            func_801CC470(2, 0x01B80003, 0, 0x1001, 1.0f);
            return 2;
        }
        NODE51->unk2C->unk4 = D_801FBFE0__load_demo00Cut1Task4Thread2Act1Wait;
        NODE51->unk2C->unk8 = 0.0f;
        NODE51->unk2C->unkC = 77.0f;
        NODE51->unk2C->unk12 = 0;
        func_801CC470(2, 0x01B80013, 0, 0x1001, 1.0f);
    }
    return 1;
}


extern s32 D_801FB224;

s32 demo00Cut1Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x046DBA60) != 0) {
        func_801CF450(1);
        D_801FB224 = 0;
        return 3;
    }
    return 2;
}



#define D_801CF3CC D_801CF3CC__demo00Cut1Task4Thread2Act3Wait
#define func_801CC4D8 func_801CC4D8__demo00Cut1Task4Thread2Act3Wait
#define func_801CF3BC func_801CF3BC__demo00Cut1Task4Thread2Act3Wait


extern s32 D_801CF3CC(void);
extern s32 func_801CF3BC(void);
extern void func_801CC4D8(s32, s32, s32, s32, f32);

s32 demo00Cut1Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    switch (D_801FB224) {
    case 0:
        func_801CC470(2, 0x01B80003, 0, 0x1000, 5.0f);
        D_801FB224 = 1;
        break;
    case 1:
        if (D_801CF3CC() != 0) {
            func_801CC470(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 2;
        }
        break;
    case 2:
        if (D_801CF3CC() != 0) {
            func_801CC470(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 3;
        }
        break;
    case 3:
        if (D_801CF3CC() != 0) {
            func_801CC470(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x069D4490) != 0) {
            func_801CC4D8(2, 0x01B80005, 0, 0x1000, 3.0f);
            func_801CF450(0);
            D_801FB224 = 5;
        }
        break;
    case 5:
        if (func_801CF3BC() == 0) {
            func_801CC470(2, 0x01B80005, 0, 0x1000, 7.0f);
            D_801FB224 = 6;
        }
        break;
    case 6:
        if (D_801CF3CC() != 0) {
            return 4;
        }
        break;
    }
    return 3;
}
#undef D_801CF3CC
#undef func_801CC4D8
#undef func_801CF3BC


s32 demo00Cut1Task4Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut1Task4Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut1Task4Thread2Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo00Cut1Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut1Task4Thread3Act1_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo00Cut1Task4Thread3Act1_Leaf;

typedef struct demo00Cut1Task4Thread3Act1_Node {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut1Task4Thread3Act1_Node *unk24;
    u8 pad2[0x4];
    demo00Cut1Task4Thread3Act1_Leaf *unk2C;
} demo00Cut1Task4Thread3Act1_Node;

s32 demo00Cut1Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo00Cut1Task4Thread3Act1_Node *temp_v0;

    temp_v0 = ((demo00Cut1Task4Thread3Act1_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -10.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 77.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(3, 0x01B80013, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo00Cut1Task4Thread3Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task4Thread3Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task4Thread3Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern void func_801C2570(s32 arg0, void *arg1);
extern void func_801CDD20(void);
extern u8 D_801E1110[];

s32 demo00Cut1Task5Thread0Act0(s32 arg0, s32 arg1) {
    *(s32 *)(D_801E1110 + 4) = 0x1180;
    func_801C2570(0xA5, D_801E1110);
    func_801CDD20();
    return 1;
}

struct demo00Cut1Task5Thread0Act1_W { u32 w0; u32 w1; };
extern u8 func_801DABDC[];
extern u8 D_801DABE8[];
extern s32 D_801DAC4C;
extern s32 D_801FB26C;
extern u8 D_801E0D10[];
extern u8 D_801E0F10[];
struct demo00Cut1Task5Thread0Act1_S3 { u8 pad[0x28]; s32 u28; s32 u2C; s32 u30; };
struct demo00Cut1Task5Thread0Act1_S2 { u8 pad[0x30]; struct demo00Cut1Task5Thread0Act1_S3 *u30; };
struct demo00Cut1Task5Thread0Act1_S1 { u8 pad[4]; struct demo00Cut1Task5Thread0Act1_S2 *u4; };
struct demo00Cut1Task5Thread0Act1_D { u8 pad[0x18]; s32 u18; };
extern struct demo00Cut1Task5Thread0Act1_D func_801DAC30;
#define GP5784 (*(struct demo00Cut1Task5Thread0Act1_W **)D_801DABE8)
#define OBJ (*(struct demo00Cut1Task5Thread0Act1_S1 **)&D_801DAC4C)

s32 demo00Cut1Task5Thread0Act1(s32 arg0, s32 arg1) {
    func_80005E44(func_801DAC30.u18, func_801DABDC + 0x14);
    func_80005E44(func_801DAC30.u18, func_801DABDC + 0x24);
    func_80006214(func_801DAC30.u18);
    GP5784 = (struct demo00Cut1Task5Thread0Act1_W *)D_801E0D10;
    {
        struct demo00Cut1Task5Thread0Act1_W *_g = GP5784;
        _g->w0 = 0xDF000000;
        _g->w1 = 0;
    }
    GP5784 = (struct demo00Cut1Task5Thread0Act1_W *)D_801E0F10;
    {
        struct demo00Cut1Task5Thread0Act1_W *_g = GP5784++;
        _g->w1 = 0;
        _g->w0 = 0xDF000000;
    }
    OBJ->u4->u30->u30 = 0;
    OBJ->u4->u30->u28 = 0;
    D_801FB26C = 0;
    return 2;
}


typedef struct {
    u32 w0;
    u32 w1;
} demo00Cut1Task5Thread0Act2Wait_Gfx;

typedef struct {
    u8 pad[0x28];
    s32 unk28;
    u8 pad2C[4];
    s32 unk30;
} demo00Cut1Task5Thread0Act2Wait_Struct3;

typedef struct {
    u8 pad[0x30];
    demo00Cut1Task5Thread0Act2Wait_Struct3 *unk30;
} demo00Cut1Task5Thread0Act2Wait_Struct2;

typedef struct {
    u8 pad[4];
    demo00Cut1Task5Thread0Act2Wait_Struct2 *unk4;
} demo00Cut1Task5Thread0Act2Wait_Struct1;

typedef struct {
    s32 unk0;
    s32 unk4;
} demo00Cut1Task5Thread0Act2Wait_Struct6;

typedef struct {
    u16 *unk0;
    demo00Cut1Task5Thread0Act2Wait_Struct6 *unk4;
} demo00Cut1Task5Thread0Act2Wait_Struct5;

typedef struct {
    u8 pad[0x290];
    demo00Cut1Task5Thread0Act2Wait_Struct5 *unk290;
} demo00Cut1Task5Thread0Act2Wait_Struct4;

extern s16 D_8008934C;

extern u8 D_801DAC10[];
extern demo00Cut1Task5Thread0Act2Wait_Struct4 D_80171CF0;
extern s32 mainIsHiRes(void);
extern s32 func_801302CC(void);
extern u32 func_8000522C(s32, s32);

#define GP (*(demo00Cut1Task5Thread0Act2Wait_Gfx **)D_801DABE8)
#define OBJ5848 (*(demo00Cut1Task5Thread0Act2Wait_Struct1 **)&D_801DAC4C)

extern const f64 D_801FC000__load_demo00Cut1Task5Thread0Act2Wait;
s32 demo00Cut1Task5Thread0Act2Wait(s32 arg0, s32 arg1) {
    demo00Cut1Task5Thread0Act2Wait_Gfx *a;
    demo00Cut1Task5Thread0Act2Wait_Gfx *b;
    s32 id;
    s32 flag;
    s32 t;
    f32 sc;
    s32 y;
    s32 x;
    s32 w;
    s32 ox;
    s32 tex[2];
    s32 ox2;
    s32 oy;
    s32 oy2;
    s32 oy3;
    f32 fx;
    f32 fy;
    s32 ix;
    s32 i;
    f64 d;
    f64 k;

    if (D_8008934C == 0) {
        b = (demo00Cut1Task5Thread0Act2Wait_Gfx *)D_801E0D10;
        a = (demo00Cut1Task5Thread0Act2Wait_Gfx *)D_801E0D10;
    } else {
        b = (demo00Cut1Task5Thread0Act2Wait_Gfx *)D_801E0F10;
        a = (demo00Cut1Task5Thread0Act2Wait_Gfx *)D_801E0F10;
    }
    OBJ5848->unk4->unk30->unk30 = (s32)b | 0x40000000;
    OBJ5848->unk4->unk30->unk28 = 0;
    GP = a;
    if (demoTimeElapsed(0x33E140) != 0) {
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xDF000000; _g->w1 = 0; }
        return 3;
    }
    flag = func_801302CC();
    id = *D_80171CF0.unk290->unk0;
    t = mainIsHiRes();
    ox = -105;
    ox2 = -105;
    oy = 75;
    oy2 = 75;
    oy3 = 75;
    if (t) {
        x = 0x140;
        y = 0xF0;
        sc = 2.0f;
    } else {
        x = 0xA0;
        sc = 1.0f;
        y = 0x78;
    }
    tex[0] = D_80171CF0.unk290->unk4->unk0;
    tex[1] = D_80171CF0.unk290->unk4->unk4;
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xDE000000; _g->w1 = (u32)D_801DAC10; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A7008; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xFCFFFFFF; _g->w1 = 0xFFFCF279; }
    { { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xFD100000; _g->w1 = func_8000522C(id, tex[0]); } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100000; _g->w1 = 0x07080200; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE6000000; _g->w1 = 0; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF3000000; _g->w1 = 0x0707F200; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE7000000; _g->w1 = 0; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100800; _g->w1 = 0x00080200; } { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF2000000; _g->w1 = 0x0003C01C; } }
    if (flag == 0) {
        t = mainIsHiRes();
        if (t) {
            w = 0x100;
        } else {
            w = 0x200;
        }
        fx = (f32)x;
        fy = (f32)y;
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++;
          _g->w0 = (((((s32)(32.0f * sc) + (s32)(fx + (f32)ox * sc)) - 1) << 2 & 0xFFF) << 12) | 0xE4000000 |
                   ((((s32)(16.0f * sc) + (s32)(fy + (f32)oy * sc)) - 1) << 2 & 0xFFF);
          _g->w1 = ((((s32)(fx * 1.0f + (f32)ox2 * sc)) * 4 & 0xFFF) << 12) | (((s32)(fy + (f32)oy2 * sc)) * 4 & 0xFFF); }
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE1000000; _g->w1 = 0; }
        { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF1000000; _g->w1 = ((w & 0xFFFF) << 16) | (w & 0xFFFF); }
    }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xFD100000; _g->w1 = func_8000522C(id, tex[1]); }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100000; _g->w1 = 0x07080200; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE6000000; _g->w1 = 0; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF3000000; _g->w1 = 0x0703F800; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE7000000; _g->w1 = 0; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF5100200; _g->w1 = 0x00080200; }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF2000000; _g->w1 = 0x0000C03C; }
    if (flag == 0) {
        i = 0;
        d = func_80034C24(func_801C0B2C());
        do {
            k = D_801FC000__load_demo00Cut1Task5Thread0Act2Wait;
        } while (0);
        if ((s32)(d / k + 5.0) > 0) {
            fx = (f32)x;
            fy = (f32)y + (f32)oy3 * sc;
            do {
                { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++;
                  ix = (s32)(fx * 1.0f + (f32)(i * 7 - 68) * sc);
                  _g->w0 = (((((s32)(4.0f * sc) + ix) - 1) << 2 & 0xFFF) << 12) | 0xE4000000 | ((((s32)(16.0f * sc) + (s32)fy) - 1) << 2 & 0xFFF); _g->w1 = ((ix * 4 & 0xFFF) << 12) | ((s32)fy * 4 & 0xFFF); }
                { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xE1000000; _g->w1 = 0; }
                { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xF1000000; _g->w1 = 0x04000400; }
                goto lbl;
            lbl:
                i++;
            } while (i < (s32)(func_80034C24(func_801C0B2C()) / k + 5.0));
        }
    }
    { demo00Cut1Task5Thread0Act2Wait_Gfx *_g = GP++; _g->w0 = 0xDF000000; _g->w1 = 0; }
    return 2;
}

#define D_801DAC4C D_801DAC4C__demo00Cut1Task5Thread0Act3Wait

extern u8 *D_801DAC4C;

s32 demo00Cut1Task5Thread0Act3Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    pp = (u8 **)&D_801DAC4C;
    *(s32 *)(*(u8 **)(*(u8 **)(*pp + 0x4) + 0x30) + 0x30) = 0;
    *(s32 *)(*(u8 **)(*(u8 **)(*pp + 0x4) + 0x30) + 0x28) = 0;
    if (demoTimeElapsed(0x0294B4A0) != 0) {
        return 4;
    }
    return 3;
}
#undef D_801DAC4C


s32 demo00Cut1Task5Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}



s32 demo00Cut1Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x2, 0, 2);
    return 1;
}



s32 demo00Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo00Cut1Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F7E340) != 0 && D_801BBD54 == 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 3;
    }
    return 2;
}



s32 demo00Cut1Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut1Task6Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x036A5420) != 0) {
        if (D_801BBD54 == 0) {
            D_80089354 = 0;
            D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
            return 5;
        }
    }
    return 4;
}



s32 demo00Cut1Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}


s32 demo00Cut1Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x03B69F60) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 7;
    }
    return 6;
}



s32 demo00Cut1Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo00Cut1Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x0430B160) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
        return 9;
    }
    return 8;
}



s32 demo00Cut1Task6Thread0Act9(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 9;
    }
    D_80089354 = 0;
    return 10;
}



s32 demo00Cut1Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6CB0B50) != 0) {
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut1Task6Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xB;
    }
    if (demoTimeElapsed(0x6F5C4D0ULL) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
        return 0xC;
    }
    return 0xB;
}



s32 demo00Cut1Task6Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 12;
    }
    D_80089354 = 0;
    return 13;
}


s32 demo00Cut1Task6Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x093BE43FULL) != 0) {
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 0xE;
    }
    return 0xD;
}



s32 demo00Cut1Task6Thread0Act14(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 14;
    }
    return 15;
}


s32 demo00Cut1Task6Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut1Task7Thread0Act0Goto1(s32 arg0, s32 arg1) {
    return 1;
}


s32 demo00Cut1Task7Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01399170) != 0) {
        return 2;
    }
    return 1;
}


s32 demo00Cut1Task7Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut1Task7Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x46DBA60) != 0) {
        return 4;
    }
    return 3;
}


s32 demo00Cut1Task7Thread0Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut1Task7Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07515250) != 0) {
        return 6;
    }
    return 5;
}


s32 demo00Cut1Task7Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut1Task7Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut1Task7Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut1Task7Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo00Cut1Task7Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo00Cut1Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        func_8038D28C(0x1CA);
        return 1;
    }
    return 0;
}


s32 demo00Cut1Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut1Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define func_8038D28C func_8038D28C__demo00Cut1Task8Thread0Act3Wait

extern void func_8038D28C(s32 arg0);

s32 demo00Cut1Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x3567E0) != 0) {
        func_8038D28C(0x1CB);
        return 4;
    }
    return 3;
}
#undef func_8038D28C


extern s32 func_8038D2B0(s32);
extern s32 func_8038D2D4(s32);

s32 demo00Cut1Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x01399170) != 0) && (func_8038D2D4(0x1CB) == 0)) {
        func_8038D2B0(0x609);
        func_8038D2B0(0x60A);
        func_8038D2B0(0x60B);
        return 5;
    }
    return 4;
}


s32 demo00Cut1Task8Thread0Act5Goto6(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo00Cut1Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CA1C80) != 0) {
        func_8038D28C(0x696);
        return 7;
    }
    return 6;
}


s32 demo00Cut1Task8Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut1Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03072580) != 0) {
        func_8038D28C(0x1CC);
        return 9;
    }
    return 8;
}

#define func_8038D28C func_8038D28C__demo00Cut1Task8Thread0Act9

extern s32 func_8038D28C(s32);

s32 demo00Cut1Task8Thread0Act9(s32 arg0, s32 arg1) {
    if (func_8038D2D4(0x1CC) == 0) {
        func_8038D28C(0x1CD);
        return 0xA;
    }
    return 9;
}
#undef func_8038D28C


s32 demo00Cut1Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03B69F60) != 0) {
        func_8038D28C(0x3E0);
        return 0xB;
    }
    return 0xA;
}

#define func_8038D28C func_8038D28C__demo00Cut1Task8Thread0Act11

extern s32 func_8038D28C(s32);

s32 demo00Cut1Task8Thread0Act11(s32 arg0, s32 arg1) {
    if (func_8038D2D4(0x3E0) == 0) {
        func_8038D28C(0x1CE);
        return 0xC;
    }
    return 11;
}
#undef func_8038D28C


s32 demo00Cut1Task8Thread0Act12(s32 arg0, s32 arg1) {
    if (func_8038D2D4(0x1CE) == 0) {
        return 0xD;
    }
    return 0xC;
}


s32 demo00Cut1Task8Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0430B160) != 0) {
        func_8038D28C(0x3E1);
        return 0xE;
    }
    return 0xD;
}

#define func_8038D2B0 func_8038D2B0__demo00Cut1Task8Thread0Act14Wait

extern void func_8038D2B0(s32 arg0);
extern s32 D_801FB308;

s32 demo00Cut1Task8Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x046DBA60) != 0) {
        func_8038D2B0(1548);
        D_801FB308 = 0;
        return 15;
    }
    return 14;
}
#undef func_8038D2B0



#define func_8038D308 func_8038D308__demo00Cut1Task8Thread0Act15
extern s32 func_8038D308(s32);

s32 demo00Cut1Task8Thread0Act15(s32 arg0, s32 arg1) {
    switch (D_801FB308) {
    case 0:
        if (func_8038D308(0x60C) == 0) {
            func_8038D2B0(0x60D);
            D_801FB308 = 1;
        }
        break;
    case 1:
        if (func_8038D308(0x60D) == 0) {
            func_8038D2B0(0x60E);
            D_801FB308 = 2;
        }
        break;
    case 2:
        if (func_8038D308(0x60E) == 0) {
            func_8038D2B0(0x60F);
            D_801FB308 = 3;
        }
        break;
    case 3:
        if (func_8038D308(0x60F) == 0) {
            func_8038D2B0(0x610);
            D_801FB308 = 4;
        }
        break;
    case 4:
        if (func_8038D308(0x610) == 0) {
            func_8038D2B0(0x611);
            D_801FB308 = 5;
        }
        break;
    case 5:
        if (func_8038D308(0x611) == 0) {
            func_8038D2B0(0x612);
            D_801FB308 = 6;
        }
        break;
    case 6:
        if (func_8038D308(0x612) == 0) {
            func_8038D2B0(0x613);
            D_801FB308 = 7;
        }
        break;
    case 7:
        if (func_8038D308(0x613) == 0) {
            func_8038D2B0(0x614);
            D_801FB308 = 8;
        }
        break;
    case 8:
        if (func_8038D308(0x614) == 0) {
            func_8038D2B0(0x615);
            D_801FB308 = 9;
        }
        break;
    case 9:
        if (func_8038D308(0x615) == 0) {
            func_8038D2B0(0x616);
            D_801FB308 = 10;
        }
        break;
    case 10:
        if (func_8038D308(0x616) == 0) {
            func_8038D2B0(0x617);
            D_801FB308 = 11;
        }
        break;
    case 11:
        if (func_8038D308(0x617) == 0) {
            func_8038D2B0(0x618);
            D_801FB308 = 12;
        }
        break;
    case 12:
        if (func_8038D308(0x618) == 0) {
            return 0x10;
        }
        break;
    }
    return 0xF;
}
#undef func_8038D308


s32 demo00Cut1Task8Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06CB0B50) != 0) {
        func_8038D28C(0x3E3);
        return 0x11;
    }
    return 0x10;
}

#define func_8038D2B0 func_8038D2B0__demo00Cut1Task8Thread0Act17

extern s32 func_8038D2B0(s32 arg0);

s32 demo00Cut1Task8Thread0Act17(s32 arg0, s32 arg1) {
    if (func_8038D2D4(0x3E3) == 0) {
        func_8038D28C(0x1D0);
        func_8038D2B0(0x619);
        return 0x12;
    }
    return 0x11;
}
#undef func_8038D2B0


s32 demo00Cut1Task8Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x072B2CB0) != 0) {
        return 0x13;
    }
    return 0x12;
}



s32 demo00Cut1Task8Thread0Act19(s32 arg0, s32 arg1) {
    D_801FB308 = 0;
    return 0x14;
}



#define func_8038D308 func_8038D308__demo00Cut1Task8Thread0Act20
extern s32 func_8038D308(s32);

s32 demo00Cut1Task8Thread0Act20(s32 arg0, s32 arg1) {
    switch (D_801FB308) {
    case 0:
        if (func_8038D308(0x619) == 0) {
            func_8038D2B0(0x61C);
            D_801FB308 = 1;
        }
        break;
    case 1:
        if (func_8038D308(0x61C) == 0) {
            func_8038D2B0(0x61D);
            D_801FB308 = 2;
        }
        break;
    case 2:
        if (func_8038D308(0x61D) == 0) {
            func_8038D2B0(0x61E);
            D_801FB308 = 3;
        }
        break;
    case 3:
        if (func_8038D308(0x61E) == 0) {
            func_8038D2B0(0x61F);
            D_801FB308 = 4;
        }
        break;
    case 4:
        if (func_8038D308(0x61F) == 0) {
            func_8038D2B0(0x620);
            D_801FB308 = 5;
        }
        break;
    case 5:
        if (func_8038D308(0x620) == 0) {
            func_8038D2B0(0x621);
            D_801FB308 = 6;
        }
        break;
    case 6:
        if (func_8038D308(0x621) == 0) {
            func_8038D2B0(0x622);
            D_801FB308 = 7;
        }
        break;
    case 7:
        if (func_8038D308(0x622) == 0) {
            func_8038D2B0(0x623);
            D_801FB308 = 8;
        }
        break;
    case 8:
        if (func_8038D308(0x623) == 0) {
            func_8038D2B0(0x624);
            D_801FB308 = 9;
        }
        break;
    case 9:
        if (func_8038D308(0x624) == 0) {
            func_8038D2B0(0x625);
            D_801FB308 = 10;
        }
        break;
    case 10:
        if (func_8038D308(0x625) == 0) {
            func_8038D2B0(0x626);
            D_801FB308 = 11;
        }
        break;
    case 11:
        if (func_8038D308(0x626) == 0) {
            func_8038D2B0(0x627);
            D_801FB308 = 12;
        }
        break;
    case 12:
        if (func_8038D308(0x627) == 0) {
            return 0x15;
        }
        break;
    }
    return 0x14;
}
#undef func_8038D308



s32 demo00Cut1Task8Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x093BE43FULL) != 0) {
        func_8038D28C(0xA);
        return 0x16;
    }
    return 0x15;
}


s32 demo00Cut1Task8Thread0Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}



extern const f32 D_801FC070__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC074__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC078__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC07C__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC080__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC084__load_demo00Cut2Task0Thread0Act0CameraWait;
s32 demo00Cut2Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    func_8038BE98(D_801FC070__load_demo00Cut2Task0Thread0Act0CameraWait);
    demoCamSetEye(-195.0f, 2.0f, -102.0f);
    D_8038BD88((D_801FC074__load_demo00Cut2Task0Thread0Act0CameraWait), 10.0f, 63.0f);
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoCamSetEye(D_801FC078__load_demo00Cut2Task0Thread0Act0CameraWait, D_801FC07C__load_demo00Cut2Task0Thread0Act0CameraWait, -36.6f);
        D_8038BD88((D_801FC080__load_demo00Cut2Task0Thread0Act0CameraWait), D_801FC084__load_demo00Cut2Task0Thread0Act0CameraWait, -32.5f);
        return 1;
    }
    return 0;
}


extern const f32 D_801FC088__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC08C__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC090__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC094__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC098__load_demo00Cut2Task0Thread0Act1CameraWait;
s32 demo00Cut2Task0Thread0Act1CameraWait(s32 arg0, s32 arg1)
{
  struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *temp_v0;
  struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *temp_v0_2;
  struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *temp_v0_3;
  if (demoTimeElapsed(0xAF79E0) != 0)
  {
    demoCamSetEye(87.0f, D_801FC088__load_demo00Cut2Task0Thread0Act1CameraWait, -8.2f);
    D_8038BD88(73.5f, D_801FC08C__load_demo00Cut2Task0Thread0Act1CameraWait, -12.4f);
    return 2;
  }
  if (demoTimeElapsed(0x81B320) != 0)
  {
    temp_v0 = D_801BBBF0.unkE8->unk2C;
    temp_v0->unk30 = temp_v0->unk30 + (D_801FC090__load_demo00Cut2Task0Thread0Act1CameraWait);
 do { temp_v0_2 = D_801BBBF0.unkE8->unk2C; temp_v0_2->unk34 = temp_v0_2->unk34 + (D_801FC094__load_demo00Cut2Task0Thread0Act1CameraWait); } while (0);
    temp_v0_3 = D_801BBBF0.unkE8->unk2C;
    temp_v0_3->unk38 = temp_v0_3->unk38 + D_801FC098__load_demo00Cut2Task0Thread0Act1CameraWait;
  }
  return 1;
}


struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};

extern const f32 D_801FC09C__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0A0__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0A4__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0A8__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0AC__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0B0__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0B4__load_demo00Cut2Task0Thread0Act2CameraWait;
extern const f32 D_801FC0B8__load_demo00Cut2Task0Thread0Act2CameraWait;
s32 demo00Cut2Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *p;
    f32 delta;

    if (demoTimeElapsed(0x01406F40) != 0) {
        demoCamSetEye((D_801FC09C__load_demo00Cut2Task0Thread0Act2CameraWait), D_801FC0A0__load_demo00Cut2Task0Thread0Act2CameraWait, -9.2f);
        D_8038BD88(-196.0f, D_801FC0A4__load_demo00Cut2Task0Thread0Act2CameraWait, -1.3f);
        return 3;
    }
    if (demoTimeElapsed(0x01298BE0) != 0) {
        return 2;
    }
    delta = D_801FC0A8__load_demo00Cut2Task0Thread0Act2CameraWait;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk30 += (D_801FC0AC__load_demo00Cut2Task0Thread0Act2CameraWait);
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk34 += delta;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk38 += (D_801FC0B0__load_demo00Cut2Task0Thread0Act2CameraWait);
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk3C += D_801FC0B4__load_demo00Cut2Task0Thread0Act2CameraWait;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk40 += delta;
    p = (struct demo00Cut2Task0Thread0Act2CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C;
    p->unk44 += D_801FC0B8__load_demo00Cut2Task0Thread0Act2CameraWait;
    return 2;
}


extern const f32 D_801FC0BC__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0C0__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0C4__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0C8__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0CC__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0D0__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0D4__load_demo00Cut2Task0Thread0Act3CameraWait;
s32 demo00Cut2Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016694E0) != 0) {
        demoCamSetEye(D_801FC0BC__load_demo00Cut2Task0Thread0Act3CameraWait, 17.0f, -16.0f);
        D_8038BD88(74.0f, 15.5f, -11.4f);
        return 4;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += (D_801FC0C0__load_demo00Cut2Task0Thread0Act3CameraWait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += D_801FC0C4__load_demo00Cut2Task0Thread0Act3CameraWait;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += (D_801FC0C8__load_demo00Cut2Task0Thread0Act3CameraWait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (D_801FC0CC__load_demo00Cut2Task0Thread0Act3CameraWait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 += D_801FC0D0__load_demo00Cut2Task0Thread0Act3CameraWait;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 += (D_801FC0D4__load_demo00Cut2Task0Thread0Act3CameraWait);
    return 3;
}



#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0D8 D_801FC0D8__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0DC D_801FC0DC__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0E0 D_801FC0E0__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0E8 D_801FC0E8__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0F0 D_801FC0F0__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0F8 D_801FC0F8__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC100 D_801FC100__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC108 D_801FC108__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC110 D_801FC110__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC118 D_801FC118__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC120 D_801FC120__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC128 D_801FC128__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC130 D_801FC130__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC138 D_801FC138__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC140 D_801FC140__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC144 D_801FC144__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC148 D_801FC148__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act4CameraWait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;


extern f32 D_801FC0D8;
extern f32 D_801FC0DC;
extern f64 D_801FC0E0;
extern f64 D_801FC0E8;
extern f64 D_801FC0F0;
extern f64 D_801FC0F8;
extern f64 D_801FC100;
extern f64 D_801FC108;
extern f64 D_801FC110;
extern f64 D_801FC118;
extern f64 D_801FC120;
extern f64 D_801FC128;
extern f64 D_801FC130;
extern f64 D_801FC138;
extern f32 D_801FC140;
extern f32 D_801FC144;
extern f32 D_801FC148;

struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C)

#undef D_801BBBF0
#undef D_801FC0D8
#undef D_801FC0DC
#undef D_801FC0E0
#undef D_801FC0E8
#undef D_801FC0F0
#undef D_801FC0F8
#undef D_801FC100
#undef D_801FC108
#undef D_801FC110
#undef D_801FC118
#undef D_801FC120
#undef D_801FC128
#undef D_801FC130
#undef D_801FC138
#undef D_801FC140
#undef D_801FC144
#undef D_801FC148
#undef LEAF
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC0D8 D_801FC0D8__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC0DC D_801FC0DC__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC0E0 D_801FC0E0__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC0E8 D_801FC0E8__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC0F0 D_801FC0F0__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC0F8 D_801FC0F8__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC100 D_801FC100__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC108 D_801FC108__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC110 D_801FC110__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC118 D_801FC118__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC120 D_801FC120__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC128 D_801FC128__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC130 D_801FC130__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC138 D_801FC138__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC140 D_801FC140__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC144 D_801FC144__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define D_801FC148 D_801FC148__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act4CameraWait_StructLeaf demo00Cut2Task0Thread0Act4CameraWait_StructLeaf__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act4CameraWait_633d5796
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act4CameraWait_633d5796
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;


extern f32 D_801FC0D8;
extern f32 D_801FC0DC;
extern f64 D_801FC0E0;
extern f64 D_801FC0E8;
extern f64 D_801FC0F0;
extern f64 D_801FC0F8;
extern f64 D_801FC100;
extern f64 D_801FC108;
extern f64 D_801FC110;
extern f64 D_801FC118;
extern f64 D_801FC120;
extern f64 D_801FC128;
extern f64 D_801FC130;
extern f64 D_801FC138;
extern f32 D_801FC140;
extern f32 D_801FC144;
extern f32 D_801FC148;

struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut2Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 e;
    f64 d;

    if (demoTimeElapsed(0x01C83CE0) != 0) {
        demoCamSetEye(D_801FC0D8, 29.0f, -11.5f);
        D_8038BD88(74.0f, D_801FC0DC, -11.5f);
        return 5;
    }
    if (demoTimeElapsed(0x01A9B860) != 0) {
        d = func_80034C24(func_801C0B2C());
        e = D_801FC0E0;
        t = (f64)(f32)(d / D_801FC0E8 - D_801FC0F0) / 2;
        LEAF->unk30 = t * D_801FC0F8 + D_801FC100;
        LEAF->unk34 = t * -7.0 + D_801FC108;
        LEAF->unk38 = t * D_801FC110 + D_801FC118;
        LEAF->unk3C = t * D_801FC120 + D_801FC128;
        LEAF->unk40 = t * D_801FC130 + D_801FC138;
        LEAF->unk44 = t * e + e;
        return 4;
    }
    if (demoTimeElapsed(0x016CAF60) != 0) {
        LEAF->unk30 += D_801FC140;
        LEAF->unk34 += D_801FC144;
        LEAF->unk38 += D_801FC148;
    }
    return 4;
}
#undef LEAF
#undef D_801BBBF0
#undef D_801FC0D8
#undef D_801FC0DC
#undef D_801FC0E0
#undef D_801FC0E8
#undef D_801FC0F0
#undef D_801FC0F8
#undef D_801FC100
#undef D_801FC108
#undef D_801FC110
#undef D_801FC118
#undef D_801FC120
#undef D_801FC128
#undef D_801FC130
#undef D_801FC138
#undef D_801FC140
#undef D_801FC144
#undef D_801FC148
#undef demo00Cut2Task0Thread0Act4CameraWait_StructLeaf
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0D8 D_801FC0D8__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0DC D_801FC0DC__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0E0 D_801FC0E0__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0E8 D_801FC0E8__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0F0 D_801FC0F0__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC0F8 D_801FC0F8__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC100 D_801FC100__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC108 D_801FC108__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC110 D_801FC110__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC118 D_801FC118__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC120 D_801FC120__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC128 D_801FC128__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC130 D_801FC130__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC138 D_801FC138__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC140 D_801FC140__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC144 D_801FC144__demo00Cut2Task0Thread0Act4CameraWait
#define D_801FC148 D_801FC148__demo00Cut2Task0Thread0Act4CameraWait
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C)
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act4CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act4CameraWait
#undef LEAF
#undef D_801BBBF0
#undef D_801FC0D8
#undef D_801FC0DC
#undef D_801FC0E0
#undef D_801FC0E8
#undef D_801FC0F0
#undef D_801FC0F8
#undef D_801FC100
#undef D_801FC108
#undef D_801FC110
#undef D_801FC118
#undef D_801FC120
#undef D_801FC128
#undef D_801FC130
#undef D_801FC138
#undef D_801FC140
#undef D_801FC144
#undef D_801FC148
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


/* Forward declaration only: the struct is defined later in the file by demo00Cut2Task0Thread0Act11CameraWait.
   Members are reached through byte-offset casts so no struct definition is needed here. */
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1;

extern const f32 D_801FC14C__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC150__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC154__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC158__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC15C__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC160__load_demo00Cut2Task0Thread0Act5CameraWait;
s32 demo00Cut2Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    if (demoTimeElapsed(0x020545E0) != 0) {
        demoCamSetEye(-193.0f, D_801FC14C__load_demo00Cut2Task0Thread0Act5CameraWait, -24.2f);
        D_8038BD88((D_801FC150__load_demo00Cut2Task0Thread0Act5CameraWait), D_801FC154__load_demo00Cut2Task0Thread0Act5CameraWait, -5.6f);
        return 6;
    }
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x30) = *(f32 *)(temp_v1 + 0x30) + (D_801FC158__load_demo00Cut2Task0Thread0Act5CameraWait);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x34) = *(f32 *)(temp_v1 + 0x34) + (D_801FC15C__load_demo00Cut2Task0Thread0Act5CameraWait);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x38) = *(f32 *)(temp_v1 + 0x38) + (D_801FC160__load_demo00Cut2Task0Thread0Act5CameraWait);
    return 5;
}


#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

extern const f64 D_801FC168__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC170__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC178__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC180__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC188__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC190__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC198__load_demo00Cut2Task0Thread0Act6Wait;
extern const f32 D_801FC1A0__load_demo00Cut2Task0Thread0Act6Wait;
extern const f32 D_801FC1A4__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1A8__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1B0__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1B8__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1C0__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1C8__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1D0__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1D8__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1E0__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1E8__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1F0__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC1F8__load_demo00Cut2Task0Thread0Act6Wait;
extern const f64 D_801FC200__load_demo00Cut2Task0Thread0Act6Wait;
extern const f32 D_801FC208__load_demo00Cut2Task0Thread0Act6Wait;
extern const f32 D_801FC20C__load_demo00Cut2Task0Thread0Act6Wait;
extern const f32 D_801FC210__load_demo00Cut2Task0Thread0Act6Wait;
extern const f32 D_801FC214__load_demo00Cut2Task0Thread0Act6Wait;
s32 demo00Cut2Task0Thread0Act6Wait(s32 arg0, s32 arg1) {
    f64 t;
    f64 k;
    u64 r;
    if (demoTimeElapsed(0x02A57D80) != 0) {
        return 7;
    }
    if (demoTimeElapsed(0x028E9A20) != 0) {
        r = func_801C0B2C();
        t = (f64)(f32)(func_80034C24(r) / D_801FC168__load_demo00Cut2Task0Thread0Act6Wait - D_801FC170__load_demo00Cut2Task0Thread0Act6Wait) / 1.5;
        P->unk30 = t * (D_801FC178__load_demo00Cut2Task0Thread0Act6Wait) + (D_801FC180__load_demo00Cut2Task0Thread0Act6Wait);
        P->unk34 = t * D_801FC188__load_demo00Cut2Task0Thread0Act6Wait + D_801FC190__load_demo00Cut2Task0Thread0Act6Wait;
        P->unk38 = t * -1.0 + (D_801FC198__load_demo00Cut2Task0Thread0Act6Wait);
        P->unk3C = -197.0f;
        P->unk40 = D_801FC1A0__load_demo00Cut2Task0Thread0Act6Wait;
        P->unk44 = (D_801FC1A4__load_demo00Cut2Task0Thread0Act6Wait);
        return 6;
    }
    if (demoTimeElapsed(0x02424EE0) != 0) {
        r = func_801C0B2C();
        t = func_80034C24(r);
        k = (D_801FC1A8__load_demo00Cut2Task0Thread0Act6Wait);
        t = (f64)(f32)(t / D_801FC1B0__load_demo00Cut2Task0Thread0Act6Wait - D_801FC1B8__load_demo00Cut2Task0Thread0Act6Wait) / 5.0;
        P->unk30 = t * D_801FC1C0__load_demo00Cut2Task0Thread0Act6Wait + D_801FC1C8__load_demo00Cut2Task0Thread0Act6Wait;
        P->unk34 = t * (D_801FC1D0__load_demo00Cut2Task0Thread0Act6Wait) + D_801FC1D8__load_demo00Cut2Task0Thread0Act6Wait;
        P->unk38 = t * (1.0 - 1.0) +(D_801FC1E0__load_demo00Cut2Task0Thread0Act6Wait);
        P->unk3C = t * D_801FC1E8__load_demo00Cut2Task0Thread0Act6Wait + D_801FC1F0__load_demo00Cut2Task0Thread0Act6Wait;
        P->unk40 = t * D_801FC1F8__load_demo00Cut2Task0Thread0Act6Wait + D_801FC200__load_demo00Cut2Task0Thread0Act6Wait;
        P->unk44 = t * k + k;
        return 6;
    }
    P->unk30 = P->unk30 + D_801FC208__load_demo00Cut2Task0Thread0Act6Wait;
    P->unk34 = P->unk34 + D_801FC20C__load_demo00Cut2Task0Thread0Act6Wait;
    P->unk38 = P->unk38 + D_801FC210__load_demo00Cut2Task0Thread0Act6Wait;
    P->unk3C = P->unk3C;
    P->unk40 = P->unk40;
    P->unk44 = P->unk44 + D_801FC214__load_demo00Cut2Task0Thread0Act6Wait;
    return 6;
}


struct demo00Cut2Task0Thread0Act7CameraWait_Struct3 {
    u8 pad[0x30];
    f32 f[6];
};
struct demo00Cut2Task0Thread0Act7CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act7CameraWait_Struct3 *p;
};
struct demo00Cut2Task0Thread0Act7CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act7CameraWait_Struct2 *q;
};

#define GG ((struct demo00Cut2Task0Thread0Act7CameraWait_Struct1 *)&D_801BBBF0)

extern const f32 D_801FC218__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f32 D_801FC21C__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC220__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC228__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC230__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC238__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC240__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC248__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC250__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC258__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC260__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC268__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC270__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f64 D_801FC278__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f32 D_801FC280__load_demo00Cut2Task0Thread0Act7CameraWait;
extern const f32 D_801FC284__load_demo00Cut2Task0Thread0Act7CameraWait;
s32 demo00Cut2Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 one;
    u64 r;

    if (demoTimeElapsed(0x02F1C8C0)) {
        D_8038C158();
        return 8;
    }
    if (demoTimeElapsed(0x02D34440)) {
        demoCamSetEye(77.0f, D_801FC218__load_demo00Cut2Task0Thread0Act7CameraWait, -42.3f);
        D_8038BD88(D_801FC21C__load_demo00Cut2Task0Thread0Act7CameraWait, 14.5f, -11.7f);
        return 7;
    }
    if (demoTimeElapsed(0x02C40200)) {
        r = func_801C0B2C();
        one = 1.0;
        t = (f64)(f32)(func_80034C24(r) / D_801FC220__load_demo00Cut2Task0Thread0Act7CameraWait - D_801FC228__load_demo00Cut2Task0Thread0Act7CameraWait) / one;
        GG->q->p->f[0] = t * D_801FC230__load_demo00Cut2Task0Thread0Act7CameraWait + D_801FC238__load_demo00Cut2Task0Thread0Act7CameraWait;
        GG->q->p->f[1] = t * (D_801FC240__load_demo00Cut2Task0Thread0Act7CameraWait) + 15.0;
        GG->q->p->f[2] = t * D_801FC248__load_demo00Cut2Task0Thread0Act7CameraWait + (D_801FC250__load_demo00Cut2Task0Thread0Act7CameraWait);
        GG->q->p->f[3] = t * D_801FC258__load_demo00Cut2Task0Thread0Act7CameraWait + D_801FC260__load_demo00Cut2Task0Thread0Act7CameraWait;
        GG->q->p->f[4] = t * -0.5 + D_801FC268__load_demo00Cut2Task0Thread0Act7CameraWait;
        GG->q->p->f[5] = t * (D_801FC270__load_demo00Cut2Task0Thread0Act7CameraWait) + (D_801FC278__load_demo00Cut2Task0Thread0Act7CameraWait);
        return 7;
    }
    demoCamSetEye(77.0f, D_801FC280__load_demo00Cut2Task0Thread0Act7CameraWait, -42.3f);
    D_8038BD88(D_801FC284__load_demo00Cut2Task0Thread0Act7CameraWait, 14.5f, -11.7f);
    return 7;
}


extern const f32 D_801FC288__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC28C__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC290__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC294__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC298__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC29C__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC2A0__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC2A4__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC2A8__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC2AC__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC2B0__load_demo00Cut2Task0Thread0Act8Camera;
extern const f32 D_801FC2B4__load_demo00Cut2Task0Thread0Act8Camera;
s32 demo00Cut2Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, D_801FC288__load_demo00Cut2Task0Thread0Act8Camera, 64.2f, 7.9f, (D_801FC28C__load_demo00Cut2Task0Thread0Act8Camera), D_801FC290__load_demo00Cut2Task0Thread0Act8Camera, D_801FC294__load_demo00Cut2Task0Thread0Act8Camera, (D_801FC298__load_demo00Cut2Task0Thread0Act8Camera), 74.0f, D_801FC29C__load_demo00Cut2Task0Thread0Act8Camera, (D_801FC2A0__load_demo00Cut2Task0Thread0Act8Camera), 73.5f, D_801FC2A4__load_demo00Cut2Task0Thread0Act8Camera, -11.0f, 24.0f, 24.0f) != 0) {
        demoCamSetEye(100.5f, D_801FC2A8__load_demo00Cut2Task0Thread0Act8Camera, -16.6f);
        D_8038BD88(D_801FC2AC__load_demo00Cut2Task0Thread0Act8Camera, D_801FC2B0__load_demo00Cut2Task0Thread0Act8Camera, -11.5f);
        func_8038BE98(D_801FC2B4__load_demo00Cut2Task0Thread0Act8Camera);
        return 9;
    }
    return 8;
}


extern const f32 D_801FC2B8__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2BC__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2C0__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2C4__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2C8__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2CC__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2D0__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2D4__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2D8__load_demo00Cut2Task0Thread0Act9CameraWait;
s32 demo00Cut2Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        demoCamSetEye((D_801FC2B8__load_demo00Cut2Task0Thread0Act9CameraWait), D_801FC2BC__load_demo00Cut2Task0Thread0Act9CameraWait, -14.7f);
        D_8038BD88(-197.0f, D_801FC2C0__load_demo00Cut2Task0Thread0Act9CameraWait, -5.8f);
        return 0xA;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += (D_801FC2C4__load_demo00Cut2Task0Thread0Act9CameraWait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += D_801FC2C8__load_demo00Cut2Task0Thread0Act9CameraWait;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += D_801FC2CC__load_demo00Cut2Task0Thread0Act9CameraWait;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (D_801FC2D0__load_demo00Cut2Task0Thread0Act9CameraWait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 += D_801FC2D4__load_demo00Cut2Task0Thread0Act9CameraWait;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 += D_801FC2D8__load_demo00Cut2Task0Thread0Act9CameraWait;
    return 9;
}



extern const f32 D_801FC2DC__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2E0__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2E4__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2E8__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2EC__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2F0__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2F4__load_demo00Cut2Task0Thread0Act10CameraWait;
s32 demo00Cut2Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    if (demoTimeElapsed(0x040D9900) != 0) {
        demoCamSetEye((D_801FC2DC__load_demo00Cut2Task0Thread0Act10CameraWait), D_801FC2E0__load_demo00Cut2Task0Thread0Act10CameraWait, -40.1f);
        D_8038BD88((D_801FC2E4__load_demo00Cut2Task0Thread0Act10CameraWait), D_801FC2E8__load_demo00Cut2Task0Thread0Act10CameraWait, -5.7f);
        return 0xB;
    }
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x30) = *(f32 *)(temp_v1 + 0x30) + (D_801FC2EC__load_demo00Cut2Task0Thread0Act10CameraWait);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x34) = *(f32 *)(temp_v1 + 0x34) + D_801FC2F0__load_demo00Cut2Task0Thread0Act10CameraWait;
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x38) = *(f32 *)(temp_v1 + 0x38) + (D_801FC2F4__load_demo00Cut2Task0Thread0Act10CameraWait);
    return 0xA;
}

#define D_8038BD88 D_8038BD88__demo00Cut2Task0Thread0Act11CameraWait
#define demoCamSetEye demoCamSetEye__demo00Cut2Task0Thread0Act11CameraWait




void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);


extern const f32 D_801FC2F8__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC2FC__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC300__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC304__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC308__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC30C__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC310__load_demo00Cut2Task0Thread0Act11CameraWait;
s32 demo00Cut2Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        demoCamSetEye((D_801FC2F8__load_demo00Cut2Task0Thread0Act11CameraWait), D_801FC2FC__load_demo00Cut2Task0Thread0Act11CameraWait, -20.1f);
        D_8038BD88((D_801FC300__load_demo00Cut2Task0Thread0Act11CameraWait), D_801FC304__load_demo00Cut2Task0Thread0Act11CameraWait, -5.0f);
        return 0xC;
    }
    D_801BBBF0.unkE8->unk2C->unk30 = D_801BBBF0.unkE8->unk2C->unk30 + D_801FC308__load_demo00Cut2Task0Thread0Act11CameraWait;
    D_801BBBF0.unkE8->unk2C->unk34 = D_801BBBF0.unkE8->unk2C->unk34 + (D_801FC30C__load_demo00Cut2Task0Thread0Act11CameraWait);
    D_801BBBF0.unkE8->unk2C->unk38 = D_801BBBF0.unkE8->unk2C->unk38 + D_801FC310__load_demo00Cut2Task0Thread0Act11CameraWait;
    return 0xB;
}
#undef D_8038BD88
#undef demoCamSetEye


extern s32 D_801FB394;

extern const f32 D_801FC314__load_demo00Cut2Task0Thread0Act12CameraWait;
extern const f32 D_801FC318__load_demo00Cut2Task0Thread0Act12CameraWait;
s32 demo00Cut2Task0Thread0Act12CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *s;

    if (demoTimeElapsed(0x47352AA) != 0) {
        D_801FB394 = 0;
        D_8038C158();
        return 0xD;
    }
    s = D_801BBBF0.unkE8->unk2C;
    s->unk30 = s->unk30 + 0.09375f;
    s = D_801BBBF0.unkE8->unk2C;
    s->unk34 = s->unk34 + D_801FC314__load_demo00Cut2Task0Thread0Act12CameraWait;
    s = D_801BBBF0.unkE8->unk2C;
    s->unk38 = s->unk38 + D_801FC318__load_demo00Cut2Task0Thread0Act12CameraWait;
    return 0xC;
}



#define D_801FC360 D_801FC360__demo00Cut2Task0Thread0Act13CameraWait
extern f32 D_801FC360;

/* rodata literals D_801FC31C..D_801FC360: exact target float values */

#define E8044_P8(p) (*(u8 **)((u8 *)(p) + 8))
#define E8044_NODE (*(u8 **)(*(u8 **)(E8044_P8(E8044_P8(E8044_P8(E8044_P8(*(u8 **)&D_801DAB14)))) + 0x24) + 0x2C))

s32 demo00Cut2Task0Thread0Act13CameraWait(s32 arg0, s32 arg1) {
    s32 v = D_801FB394;

    if (v != 0) {
        if (v == 1) goto c1;
        if (v != 2) goto join;
        goto c2;
    }
    if (D_8038C17C(0.0f, 2.0f, -214.0f, 11.5f, -8.0f, -212.3f, 16.2f, -8.5f, -165.0f, 14.4f, -9.3f, -165.1f, 13.5f, -9.3f, 41.5f, 41.5f) != 0) {
        D_8038C158();
        D_801FB394 = 1;
    }
    goto e1;
c1:
    if (D_8038C17C(0.0f, 2.0f, -216.8f, 16.6f, -10.5f, -213.2f, 17.6f, -10.5f, -194.1f, 16.1f, -10.0f, -194.1f, 17.1f, -10.1f, 8.8f, 8.8f) != 0) {
        D_801FB394 = 2;
    }
e1:
    goto e2;
c2:
    if (demoTimeElapsed(0x4B05BAA) != 0) {
        *(f32 *)(E8044_NODE + 4) = -197.0f;
        *(f32 *)(E8044_NODE + 8) = 0.0f;
        *(f32 *)(E8044_NODE + 0xC) = 4.4f;
        *(s16 *)(E8044_NODE + 0x12) = 0x1000;
        func_801CC470(3, 0x1B8001F, 0, 0, 10.0f);
        D_801FB394 = 0;
        func_8038BE98(39.6f);
        demoCamSetEye(-191.6f, 6.9f, -18.2f);
        D_8038BD88(-194.3f, 13.9f, -5.3f);
        D_8038C158();
        return 0xE;
    }
e2:
    goto join;
join:
    return 0xD;
}
#undef E8044_P8
#undef E8044_NODE
#undef D_801FC360



#define D_801FB398 D_801FB398__demo00Cut2Task0Thread0Act14CameraWait


extern s32 D_801FB398;


s32 demo00Cut2Task0Thread0Act14CameraWait(s32 arg0, s32 arg1)
{
    f32 temp0;
    f32 temp1;
    s32 done = 0;
    s32 *timer = &D_801FB398;
    switch (D_801FB394) {
    case 0:
        temp0 = 39.6f;
        temp1 = -5.0f;
        if (D_8038C17C(0.0f, 2.2222223f, -191.6f, 6.9f,
                      -18.2f, -189.0f, 7.8f, -16.3f,
                      -194.3f, 13.9f, -5.3f, -192.7f,
                      14.1f, temp1, temp0, temp0)) {
            D_8038C158();
            D_801FB394 = 1;
        }
        break;
    case 1:
        temp0 = -194.1f;
        temp1 = 8.8f;
        if (D_8038C17C(0.0f, 1.6666667f, -210.4f, 17.1f,
                      -11.0f, -204.6f, 17.9f, -10.8f,
                      temp0, 16.7f, -10.7f, temp0,
                      17.7f, -10.6f, temp1, temp1)) {
            D_8038C158();
            D_801FB394 = 2;
        }
        break;
    case 2:
        temp0 = 25.5f;
        temp1 = -5.0f;
        if ((done = D_8038C17C(0.0f, 1.1111112f, -180.4f, 17.3f,
                      -8.7f, -181.2f, 17.1f, -7.3f,
                      -188.1f, 15.7f, temp1, -188.0f,
                      15.8f, temp1, temp0, temp0))) {
            D_801FB394 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x04FCA6EA)) {
            func_8038BE98(33.3f);
            D_801FB394 = 8;
        }
        break;
    case 4:
        demoCamSetEye(-193.4f, 13.2f, -20.1f);
        D_8038BD88(-196.1f, 15.3f, -5.4f);
        D_801FB394 = 5;
        D_801FB398 = 0;
        break;
    case 5: {
        done = *timer >= 7;
        D_801FB398 = *timer + 1;
        if (done) {
            D_801FB394 = 6;
        }
        break;
    }
    case 6:
        demoCamSetEye(-181.8f, 16.6f, -9.3f);
        D_8038BD88(-164.8f, 15.0f, -10.1f);
        D_801FB394 = 7;
        D_801FB398 = 0;
        break;
    case 7: {
        done = *timer >= 7;
        D_801FB398 = *timer + 1;
        if (done) {
            D_801FB394 = 8;
        }
        break;
    }
    case 8:
        demoCamSetEye(-172.8f, 14.7f, -84.3f);
        D_8038BD88(-174.6f, 16.5f, -5.2f);
        return 15;
    }
    return 14;
}
#undef D_801FB398


extern const f32 D_801FC424__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC428__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC42C__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC430__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC434__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC438__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC43C__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC440__load_demo00Cut2Task0Thread0Act15CameraWait;
s32 demo00Cut2Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0508189A) != 0) {
        demoCamSetEye((D_801FC424__load_demo00Cut2Task0Thread0Act15CameraWait), D_801FC428__load_demo00Cut2Task0Thread0Act15CameraWait, -10.0f);
        D_8038BD88((D_801FC42C__load_demo00Cut2Task0Thread0Act15CameraWait), D_801FC430__load_demo00Cut2Task0Thread0Act15CameraWait, -9.2f);
        if (demoTimeElapsed(0x05175ADA) != 0) {
            demoCamSetEye((D_801FC434__load_demo00Cut2Task0Thread0Act15CameraWait), D_801FC438__load_demo00Cut2Task0Thread0Act15CameraWait, -15.7f);
            D_8038BD88((D_801FC43C__load_demo00Cut2Task0Thread0Act15CameraWait), D_801FC440__load_demo00Cut2Task0Thread0Act15CameraWait, -9.2f);
            return 0x10;
        }
        return 0xF;
    }
    return 0xF;
}


extern const f32 D_801FC444__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC448__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC44C__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC450__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC454__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC458__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC45C__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC460__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC464__load_demo00Cut2Task0Thread0Act16CameraWait;
s32 demo00Cut2Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x053D807A) != 0) {
        demoCamSetEye((D_801FC444__load_demo00Cut2Task0Thread0Act16CameraWait), D_801FC448__load_demo00Cut2Task0Thread0Act16CameraWait, -9.6f);
        D_8038BD88((D_801FC44C__load_demo00Cut2Task0Thread0Act16CameraWait), 11.5f, -8.1f);
        D_801FB394 = 0;
        return 0x11;
    }
#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)
    P->unk30 += (D_801FC450__load_demo00Cut2Task0Thread0Act16CameraWait);
    P->unk34 += (D_801FC454__load_demo00Cut2Task0Thread0Act16CameraWait);
    P->unk38 += D_801FC458__load_demo00Cut2Task0Thread0Act16CameraWait;
    P->unk3C += (D_801FC45C__load_demo00Cut2Task0Thread0Act16CameraWait);
    P->unk40 += (D_801FC460__load_demo00Cut2Task0Thread0Act16CameraWait);
    P->unk44 += (D_801FC464__load_demo00Cut2Task0Thread0Act16CameraWait);
    return 0x10;
}


extern void func_8038C4D8(s32 a0, s32 a1);

extern const f32 D_801FC468__load_demo00Cut2Task0Thread0Act17Wait;
extern const f32 D_801FC46C__load_demo00Cut2Task0Thread0Act17Wait;
extern const f32 D_801FC470__load_demo00Cut2Task0Thread0Act17Wait;
s32 demo00Cut2Task0Thread0Act17Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *temp;

    if (D_801FB394 == 0) {
        goto case0;
    }
    if (D_801FB394 == 1) {
        goto case1;
    }
    return 0x11;
case0:
    if (demoTimeElapsed(0x5482EDA) != 0) {
        func_8038C4D8(2, 0);
        D_801FB394 = 1;
        return 0x11;
    }
    temp = D_801BBBF0.unkE8->unk2C;
    temp->unk30 = temp->unk30 + (D_801FC468__load_demo00Cut2Task0Thread0Act17Wait);
    temp = D_801BBBF0.unkE8->unk2C;
    temp->unk34 = temp->unk34 + (D_801FC46C__load_demo00Cut2Task0Thread0Act17Wait);
    temp = D_801BBBF0.unkE8->unk2C;
    temp->unk38 = temp->unk38 + (D_801FC470__load_demo00Cut2Task0Thread0Act17Wait);
    goto ret11;
case1:
    if (demoTimeElapsed(0x54CC2BA) != 0) {
        return 0x12;
    }
ret11:
    return 0x11;
}


extern const f32 D_801FC474__load_demo00Cut2Task0Thread0Act18CameraWait;
extern const f32 D_801FC478__load_demo00Cut2Task0Thread0Act18CameraWait;
extern const f32 D_801FC47C__load_demo00Cut2Task0Thread0Act18CameraWait;
extern const f32 D_801FC480__load_demo00Cut2Task0Thread0Act18CameraWait;
s32 demo00Cut2Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x057A897A) != 0) {
        return 0x13;
    }
    demoCamSetEye((D_801FC474__load_demo00Cut2Task0Thread0Act18CameraWait), D_801FC478__load_demo00Cut2Task0Thread0Act18CameraWait, 2.8f);
    D_8038BD88((D_801FC47C__load_demo00Cut2Task0Thread0Act18CameraWait), D_801FC480__load_demo00Cut2Task0Thread0Act18CameraWait, -11.0f);
    return 0x12;
}

#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act19Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act19Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


extern f64 D_801FC488__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC490__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC498__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4A0__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4A8__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4B0__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4B8__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4C0__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4C8__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4D0__load_demo00Cut2Task0Thread0Act19Wait;
extern f64 D_801FC4D8__load_demo00Cut2Task0Thread0Act19Wait;

s32 demo00Cut2Task0Thread0Act19Wait(s32 arg0, s32 arg1) {
    f64 t;
    f64 z;
    u64 r;
    f64 h = 2.0;

    if (demoTimeElapsed(0x05990DFA) != 0) {
        return 0x14;
    }
    r = func_801C0B2C();
    t = (f64)(f32)((func_80034C24(r) / D_801FC488__load_demo00Cut2Task0Thread0Act19Wait) - D_801FC490__load_demo00Cut2Task0Thread0Act19Wait) / h;
    D_801BBBF0.unkE8->unk2C->unk30 = (f32)((t * D_801FC498__load_demo00Cut2Task0Thread0Act19Wait) + D_801FC4A0__load_demo00Cut2Task0Thread0Act19Wait);
    D_801BBBF0.unkE8->unk2C->unk34 = (f32)((t * D_801FC4A8__load_demo00Cut2Task0Thread0Act19Wait) + D_801FC4B0__load_demo00Cut2Task0Thread0Act19Wait);
    z = 1.0 - 1.0;
    z = t * z;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (f32)((t * D_801FC4B8__load_demo00Cut2Task0Thread0Act19Wait) + D_801FC4C0__load_demo00Cut2Task0Thread0Act19Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32)(z + D_801FC4C8__load_demo00Cut2Task0Thread0Act19Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32)(z + D_801FC4D0__load_demo00Cut2Task0Thread0Act19Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (f32)(z + D_801FC4D8__load_demo00Cut2Task0Thread0Act19Wait);
    return 0x13;
}
#undef D_801BBBF0
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


extern const f64 D_801FC4E0__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC4E8__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC4F0__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC4F8__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC500__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC508__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC510__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC518__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC520__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC528__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC530__load_demo00Cut2Task0Thread0Act20Wait;
extern const f64 D_801FC538__load_demo00Cut2Task0Thread0Act20Wait;
s32 demo00Cut2Task0Thread0Act20Wait(s32 arg0, s32 arg1) {
    f64 t;
    f64 two = 2.0;
    u64 r;

    if (demoTimeElapsed(0x05B7927A) != 0) {
        return 0x15;
    }
    r = func_801C0B2C();
    t = (f64) (f32) ((func_80034C24(r) / D_801FC4E0__load_demo00Cut2Task0Thread0Act20Wait) - D_801FC4E8__load_demo00Cut2Task0Thread0Act20Wait) / two;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (f32) ((t * D_801FC4F0__load_demo00Cut2Task0Thread0Act20Wait) + (D_801FC4F8__load_demo00Cut2Task0Thread0Act20Wait));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (f32) ((t * (D_801FC500__load_demo00Cut2Task0Thread0Act20Wait)) + D_801FC508__load_demo00Cut2Task0Thread0Act20Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (f32) ((t * (D_801FC510__load_demo00Cut2Task0Thread0Act20Wait)) + 14.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32) ((t * -0.5) + (D_801FC518__load_demo00Cut2Task0Thread0Act20Wait));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32) ((t * (D_801FC520__load_demo00Cut2Task0Thread0Act20Wait)) + D_801FC528__load_demo00Cut2Task0Thread0Act20Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (f32) ((t * (D_801FC530__load_demo00Cut2Task0Thread0Act20Wait)) + (D_801FC538__load_demo00Cut2Task0Thread0Act20Wait));
    return 0x14;
}


#undef S
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act21Wait
#define D_801FC540 D_801FC540__demo00Cut2Task0Thread0Act21Wait
#define D_801FC548 D_801FC548__demo00Cut2Task0Thread0Act21Wait
#define D_801FC550 D_801FC550__demo00Cut2Task0Thread0Act21Wait
#define D_801FC558 D_801FC558__demo00Cut2Task0Thread0Act21Wait
#define D_801FC560 D_801FC560__demo00Cut2Task0Thread0Act21Wait
#define D_801FC568 D_801FC568__demo00Cut2Task0Thread0Act21Wait
#define D_801FC570 D_801FC570__demo00Cut2Task0Thread0Act21Wait
#define D_801FC578 D_801FC578__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)

extern f64 D_801FC540;
extern f64 D_801FC548;
extern f64 D_801FC550;
extern f64 D_801FC558;
extern f64 D_801FC560;
extern f64 D_801FC568;
extern f64 D_801FC570;
extern f64 D_801FC578;

#undef D_801BBBF0
#undef S
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
#undef D_801BBBF0
#undef S
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_e463cc35
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
typedef struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo00Cut1Task0Thread0Act11CameraWait_Struct3;
typedef struct {
    u8 pad[0x2C];
    demo00Cut1Task0Thread0Act11CameraWait_Struct3 *unk2C;
} demo00Cut1Task0Thread0Act11CameraWait_Struct2;
typedef struct {
    u8 pad[0xE8];
    demo00Cut1Task0Thread0Act11CameraWait_Struct2 *unkE8;
} demo00Cut1Task0Thread0Act11CameraWait_Struct1;
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
s32 demo00Cut2Task0Thread0Act21Wait(s32 arg0, s32 arg1) {
    f64 a;
    f64 b;
    f64 z;
    f64 c;
    u64 t;

    if (demoTimeElapsed(0x05D616FA) != 0) {
        return 0x16;
    }
    c = 1.0;
    t = func_801C0B2C();
    a = (f64)(f32)(func_80034C24(t) / (1e+06) - (95.91666674613951)) / 2;
    S.unkE8->unk2C->unk30 = a * (-4.099999999999994) + (-172.0);
    S.unkE8->unk2C->unk34 = a * c + 10;
    z = 1.0 - 1.0;
    b = a * z;
    S.unkE8->unk2C->unk38 = a * (0.40000000000000036) + (-8.4);
    S.unkE8->unk2C->unk3C = b + (-196.8);
    S.unkE8->unk2C->unk40 = b + 15.5;
    S.unkE8->unk2C->unk44 = b + (-5.6);
    return 0x15;
}
#undef S
#undef D_801BBBF0
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait_dd8cef41
#undef S
#undef D_801BBBF0
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act21Wait
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)
#define demo00Cut1Task0Thread0Act11CameraWait_Struct1 demo00Cut1Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct2 demo00Cut1Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut1Task0Thread0Act11CameraWait_Struct3 demo00Cut1Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act21Wait
#undef S
#undef D_801BBBF0
#undef D_801FC540
#undef D_801FC548
#undef D_801FC550
#undef D_801FC558
#undef D_801FC560
#undef D_801FC568
#undef D_801FC570
#undef D_801FC578
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut1Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define S (*(demo00Cut1Task0Thread0Act11CameraWait_Struct1 *)&D_801BBBF0)


extern s32 func_801C1424(s32);

extern const f64 D_801FC580__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC588__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC590__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC598__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5A0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5A8__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5B0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5B8__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5C0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5C8__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5D0__load_demo00Cut2Task0Thread0Act22Wait;
extern const f64 D_801FC5D8__load_demo00Cut2Task0Thread0Act22Wait;
s32 demo00Cut2Task0Thread0Act22Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05F49B7A) != 0 && func_801C1424(4) != 0) {
        return 0x17;
    }
    r = func_801C0B2C();
    t = (f64)(f32)((func_80034C24(r) / D_801FC580__load_demo00Cut2Task0Thread0Act22Wait) - D_801FC588__load_demo00Cut2Task0Thread0Act22Wait) / 2;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (t * D_801FC590__load_demo00Cut2Task0Thread0Act22Wait) + (D_801FC598__load_demo00Cut2Task0Thread0Act22Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (t * (D_801FC5A0__load_demo00Cut2Task0Thread0Act22Wait)) + D_801FC5A8__load_demo00Cut2Task0Thread0Act22Wait;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (t * (D_801FC5B0__load_demo00Cut2Task0Thread0Act22Wait)) + (D_801FC5B8__load_demo00Cut2Task0Thread0Act22Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (t * (D_801FC5C0__load_demo00Cut2Task0Thread0Act22Wait)) + (D_801FC5C8__load_demo00Cut2Task0Thread0Act22Wait);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (t * -0.5) + 0.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (t * (D_801FC5D0__load_demo00Cut2Task0Thread0Act22Wait)) + (D_801FC5D8__load_demo00Cut2Task0Thread0Act22Wait);
    return 0x16;
}


struct demo00Cut2Task0Thread0Act23Wait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *unk2C;
};

extern const f64 D_801FC5E0__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC5E8__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC5F0__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC5F8__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC600__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC608__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC610__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC618__load_demo00Cut2Task0Thread0Act23Wait;
extern const f64 D_801FC620__load_demo00Cut2Task0Thread0Act23Wait;
s32 demo00Cut2Task0Thread0Act23Wait(s32 arg0, s32 arg1) {
    f64 a;
    f64 b;
    u64 r;

    if (demoTimeElapsed(0x06131FFA) != 0) {
        return 0x18;
    }
    r = func_801C0B2C();
    a = (f64)(f32)(func_80034C24(r) / D_801FC5E0__load_demo00Cut2Task0Thread0Act23Wait - D_801FC5E8__load_demo00Cut2Task0Thread0Act23Wait) / 2;
    b = a * (1.0 - 1.0);
#define P ((struct demo00Cut2Task0Thread0Act23Wait_Struct2 *)D_801BBBF0.unkE8)->unk2C
    P->unk30 = b + (D_801FC5F0__load_demo00Cut2Task0Thread0Act23Wait);
    P->unk34 = a * (D_801FC5F8__load_demo00Cut2Task0Thread0Act23Wait) + D_801FC600__load_demo00Cut2Task0Thread0Act23Wait;
    P->unk38 = b + (D_801FC608__load_demo00Cut2Task0Thread0Act23Wait);
    P->unk3C = b + (D_801FC610__load_demo00Cut2Task0Thread0Act23Wait);
    P->unk40 = b + D_801FC618__load_demo00Cut2Task0Thread0Act23Wait;
    P->unk44 = b + (D_801FC620__load_demo00Cut2Task0Thread0Act23Wait);
    return 0x17;
}

#define func_801C0B2C func_801C0B2C__demo00Cut2Task0Thread0Act24Wait

extern u64 func_801C0B2C(void);

#define DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

extern const f64 D_801FC628__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC630__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC638__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC640__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC648__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC650__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC658__load_demo00Cut2Task0Thread0Act24Wait;
extern const f64 D_801FC660__load_demo00Cut2Task0Thread0Act24Wait;
s32 demo00Cut2Task0Thread0Act24Wait(s32 arg0, s32 arg1) {
    f64 temp_fa0;
    f64 temp_fv1;
    f64 z;

    if (demoTimeElapsed(0x0631A47A) != 0) {
        return 0x19;
    }
    temp_fa0 = (f64)(f32)((func_80034C24(func_801C0B2C()) / D_801FC628__load_demo00Cut2Task0Thread0Act24Wait) - D_801FC630__load_demo00Cut2Task0Thread0Act24Wait) / (f64)(f32)2.0;
    z = 1.0 - 1.0;
    temp_fv1 = temp_fa0 * z;
    DEST->unk30 = (f32)(temp_fv1 + (D_801FC638__load_demo00Cut2Task0Thread0Act24Wait));
    DEST->unk34 = (f32)(temp_fv1 + D_801FC640__load_demo00Cut2Task0Thread0Act24Wait);
    DEST->unk38 = (f32)(temp_fv1 + -6.0);
    DEST->unk3C = (f32)(temp_fv1 + (D_801FC648__load_demo00Cut2Task0Thread0Act24Wait));
    DEST->unk40 = (f32)((temp_fa0 * D_801FC650__load_demo00Cut2Task0Thread0Act24Wait) + D_801FC658__load_demo00Cut2Task0Thread0Act24Wait);
    DEST->unk44 = (f32)(temp_fv1 + (D_801FC660__load_demo00Cut2Task0Thread0Act24Wait));
    return 0x18;
}
#undef func_801C0B2C

#define D_801BBBF0 D_801BBBF0__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut3Task0Thread0Act2CameraWait_S1 demo00Cut3Task0Thread0Act2CameraWait_S1__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut3Task0Thread0Act2CameraWait_S2 demo00Cut3Task0Thread0Act2CameraWait_S2__demo00Cut2Task0Thread0Act25Wait
#define demo00Cut3Task0Thread0Act2CameraWait_S3 demo00Cut3Task0Thread0Act2CameraWait_S3__demo00Cut2Task0Thread0Act25Wait
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&D_801BBBF0)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut3Task0Thread0Act2CameraWait_S3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act2CameraWait_S3 *unk2C;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act2CameraWait_S2 *unkE8;
};
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&D_801BBBF0)


struct demo00Cut2Task0Thread0Act25Wait_S3 {
    u8 pad[0x30];
    f32 f[6];
};
struct demo00Cut2Task0Thread0Act25Wait_S2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act25Wait_S3 *p;
};
struct demo00Cut2Task0Thread0Act25Wait_S1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act25Wait_S2 *p;
};
extern f64 D_801FC668__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC670__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC678__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC680__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC688__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC690__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC698__load_demo00Cut2Task0Thread0Act25Wait;
extern f64 D_801FC6A0__load_demo00Cut2Task0Thread0Act25Wait;
#define G ((struct demo00Cut2Task0Thread0Act25Wait_S1 *)&D_801BBBF0)

s32 demo00Cut2Task0Thread0Act25Wait(s32 arg0, s32 arg1) {
    f64 a;
    f64 b;
    f64 c;
    f64 z;
    f64 two;
    u64 t;

    if (demoTimeElapsed(0x065028FA) != 0) {
        return 0x1A;
    }
    t = func_801C0B2C();
    two = (f32)2.0;
    a = (f32)(func_80034C24(t) / D_801FC668__load_demo00Cut2Task0Thread0Act25Wait - D_801FC670__load_demo00Cut2Task0Thread0Act25Wait) / two;
    z = 1.0 - 1.0;
    b = a * z;
    G->p->p->f[0] = b + -136.0;
    c = a * D_801FC678__load_demo00Cut2Task0Thread0Act25Wait;
    G->p->p->f[1] = c + D_801FC680__load_demo00Cut2Task0Thread0Act25Wait;
    G->p->p->f[2] = b + D_801FC688__load_demo00Cut2Task0Thread0Act25Wait;
    G->p->p->f[3] = b + D_801FC690__load_demo00Cut2Task0Thread0Act25Wait;
    G->p->p->f[4] = c + D_801FC698__load_demo00Cut2Task0Thread0Act25Wait;
    G->p->p->f[5] = b + D_801FC6A0__load_demo00Cut2Task0Thread0Act25Wait;
    return 0x19;
}
#undef G
#undef D_801BBBF0
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut3Task0Thread0Act2CameraWait_S1
#undef demo00Cut3Task0Thread0Act2CameraWait_S2
#undef demo00Cut3Task0Thread0Act2CameraWait_S3


s32 demo00Cut2Task0Thread0Act26Wait(s32 arg0, s32 arg1) {
    f64 t;
    f64 z;
    u64 r;

    if (demoTimeElapsed(0x067DEFBA) != 0) {
        return 0x1B;
    }
    r = func_801C0B2C();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 105.91666674613951) / 3.0;
    z = 1.0 - 1.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = t * 0.4000000000000057 + (-175.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = t * 1.4000000000000021 + 16.2;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = t * z + (-6.6);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = t * 0.6999999999999886 + (-160.5);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = t * 2.9000000000000004 + 12.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = t * (-0.09999999999999964) + -6.0;
    return 0x1A;
}


struct demo00Cut2Task0Thread0Act27Wait_StructB { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut2Task0Thread0Act27Wait_StructA { u8 pad[0x2C]; struct demo00Cut2Task0Thread0Act27Wait_StructB *p; };
struct demo00Cut2Task0Thread0Act27Wait_StructG { u8 pad[0xE8]; struct demo00Cut2Task0Thread0Act27Wait_StructA *a; };

#define G ((struct demo00Cut2Task0Thread0Act27Wait_StructG *)&D_801BBBF0)

s32 demo00Cut2Task0Thread0Act27Wait(s32 arg0, s32 arg1) {
    f64 t;
    f64 z;
    f64 zz;
    u64 r;

    if (demoTimeElapsed(0x06D97D3A) != 0) {
        return 0x1C;
    }
    r = func_801C0B2C();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 107.91666674613951) / 7.0;
    zz = 1.0 - 1.0;
    z = t * zz;
    G->a->p->f[0] = z + -144.0;
    G->a->p->f[1] = t * 10.399999999999999 + 10.0;
    G->a->p->f[2] = z + (-17.6);
    G->a->p->f[3] = z + (-162.7);
    G->a->p->f[4] = t * 0.8000000000000007 + 14.6;
    G->a->p->f[5] = z + (-9.1);
    return 0x1B;
}


s32 demo00Cut2Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        return 0x1D;
    }
    func_80034C24(func_801C0B2C());
    demoCamSetEye((-185.699997f), (-15.3999996f), -57.7f);
    D_8038BD88((-222.399994f), (-1.29999995f), -50.4f);
    return 0x1C;
}


#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))

#undef P
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut2Task0Thread0Act29Wait
struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&D_801DAB14)
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))

#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut2Task0Thread0Act29Wait_4d00668a
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut2Task0Thread0Act29Wait_4d00668a
struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&D_801DAB14)
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))

s32 demo00Cut2Task0Thread0Act29Wait(s32 arg0, s32 arg1) {
    f64 t;
    f64 z;
    u64 r;

    if (demoTimeElapsed(0x071E275A) != 0) {
        return 0x1E;
    }
    r = func_801C0B2C();
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 117.41666674613951) / 2;
    P->unk30 = t * (-27.19999999999999) + (-231.2);
    P->unk34 = t * 1.6999999999999993 + 11.9;
    z = t * (1.0 - 1.0);
    P->unk38 = t * (-3.799999999999997) + (-31.1);
    P->unk3C = z + (-152.5);
    P->unk40 = z + 7.0;
    P->unk44 = z + (-20.2);
    return 0x1D;
}
#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut2Task0Thread0Act29Wait
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut2Task0Thread0Act29Wait
#undef P
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define P (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))


s32 demo00Cut2Task0Thread0Act30CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0736915AULL) != 0) {
        return 0x1F;
    }
    demoCamSetEye(-81.5f, 11.5f, -52.8f);
    D_8038BD88(-168.0f, 11.3000002f, -32.0f);
    return 0x1E;
}


s32 demo00Cut2Task0Thread0Act31Wait(s32 arg0, s32 arg1) {
    f32 fa0;
    f64 k;
    u64 t;

    if (demoTimeElapsed(0x0767655A) != 0) {
        return 0x20;
    }
    t = func_801C0B2C();
    k = (f64)(f32)(func_80034C24(t) / 1000000.0 - 121.21666674613951) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = k * -11.0 + (-182.3);
    fa0 = k * (-0.5999999999999996) + 14.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = k * (-3.6999999999999993) + -11.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = k * 0.30000000000001137 + (-154.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = k * (-0.7999999999999998) + -4.0;
    return 0x1F;
}


s32 demo00Cut2Task0Thread0Act32Hold(s32 arg0, s32 arg1) {
    return 32;
}


s32 demo00Cut2Task0Thread0Act33Hold(s32 arg0, s32 arg1) {
    return 33;
}



s32 demo00Cut2Task1Thread0Act0(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}

extern f32 D_801FD498;
extern f32 D_801FD49C;
extern f32 D_801FD4A0;
extern f32 D_801FD4A4;
extern f32 D_801FD4A8;
extern f32 D_801FD4AC;

s32 demo00Cut2Task1Thread0Act1(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE50(0x64, 0x64, 0x64);
    D_801FD498 = 0.0f;
    D_801FD49C = 0.0f;
    D_801FD4A0 = 0.0f;
    func_801CCE88(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    func_801CCE88(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    D_801FD4A4 = 0.0f;
    D_801FD4A8 = 0.0f;
    D_801FD4AC = 0.0f;
    func_801CCEC8(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    func_801CCEC8(1, (s8)-D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    return 2;
}



s32 demo00Cut2Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x81B320) != 0) {
        return 3;
    }
    D_801FD498 += 2.08888888f;
    D_801FD49C += 2.08888888f;
    D_801FD4A0 += 2.08888888f;
    D_801FD4A4 += 0;
    D_801FD4A8 += 0.222222224f;
    D_801FD4AC += 0.888888896f;
    func_801CCE88(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    func_801CCEC8(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    func_801CCE88(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    func_801CCEC8(1, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)-D_801FD4AC);
    return 2;
}


extern f32 D_801FD4B0;

s32 demo00Cut2Task1Thread0Act3(s32 arg0, s32 arg1) {
    D_801FD4B0 = 1.57079637f;
    return 4;
}

#define func_801BF628 func_801BF628__demo00Cut2Task1Thread0Act4Wait

f32 func_80029280(f32);
f32 func_80032720(f32);
void func_801BF628(s32, s32 *);


s32 demo00Cut2Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    s32 sp28[126];
    s8 sp27;
    s8 sp25[2];

    func_801BF628(3, sp28);
    if (sp28[3] >= 4) {
        func_801CCE0C(3);
        func_801CCE50(0x64, 0x64, 0x64);
        func_801CCE88(0, 0x64, 0x64, 0x64);
        func_801CCEC8(0, -0x64, 0, 0);
        func_801CCE88(1, 0, 0, 0);
        func_801CCE88(2, 0, 0, 0);
        return 5;
    }
    if (demoTimeElapsed(0x81B320) != 0) {
        D_801FD4B0 += 0.130454034f;
        if (6.28318548f < D_801FD4B0) {
            D_801FD4B0 = 0.0f;
        }
        func_801CCE0C(2);
        func_801CCE50(0x64, 0x64, 0x64);
        sp27 = (s8) (s32) (func_80032720(D_801FD4B0) * 80.0f);
        sp25[1] = (s8) (s32) (func_80029280(D_801FD4B0) * 80.0f);
        func_801CCE88(0, 0xBC, 0xBC, 0xBC);
        func_801CCEC8(0, sp27, 0x14, sp25[1]);
        func_801CCE88(1, 0xBC, 0xBC, 0xBC);
        sp27 = (s8) (s32) (func_80032720(D_801FD4B0 + 3.14159274f) * 80.0f);
        func_801CCEC8(1, sp27, 0x14, (s8) (s32) (func_80029280(D_801FD4B0 + 3.14159274f) * 80.0f));
    }
    return 4;
}
#undef func_801BF628

#define D_801FB42C D_801FB42C__demo00Cut2Task1Thread0Act5Wait
#define D_801FBBD8 D_801FBBD8__demo00Cut2Task1Thread0Act5Wait
#define D_801FBC00 D_801FBC00__demo00Cut2Task1Thread0Act5Wait
#define func_801C0D04 func_801C0D04__demo00Cut2Task1Thread0Act5Wait
#define func_801C0EB0 func_801C0EB0__demo00Cut2Task1Thread0Act5Wait
#define func_801C0F18 func_801C0F18__demo00Cut2Task1Thread0Act5Wait
#define demo00Cut3Task1Thread0Act4Wait_Struct demo00Cut3Task1Thread0Act4Wait_Struct__demo00Cut2Task1Thread0Act5Wait
extern void func_801C0D04(s32, s32);
extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
typedef struct {
    f32 v[10];
} demo00Cut3Task1Thread0Act4Wait_Struct;


extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBBD8;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC00;
typedef struct { u32 frame; f32 deadline; } demo00Cut2Task1Thread0Act5Wait_StructState;
extern demo00Cut2Task1Thread0Act5Wait_StructState D_801FB42C;

s32 demo00Cut2Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    demo00Cut3Task1Thread0Act4Wait_Struct a;
    demo00Cut3Task1Thread0Act4Wait_Struct b;
    u64 ticks;
    s32 c;
    f32 f;
    demo00Cut2Task1Thread0Act5Wait_StructState *state = &D_801FB42C;

    if (demoTimeElapsed(0x057A897A) != 0) {
        a = D_801FBBD8;
        b = D_801FBC00;
        ticks = func_801C0F18(1, 0);
        if (state->deadline < (f32)(func_80034C24(ticks) / 1000000.0)) {
            state->frame = (state->frame + 1) % 10U;
            state->deadline += a.v[state->frame];
        }
        {
            f = b.v[state->frame] * 100.0f;
            c = (u8)f;
            func_801CCE88(1, 0, 0, c);
            func_801CCEC8(1, 0x50, -0x14, 0);
            func_801CCE88(2, 0, 0, (u8)c);
            func_801CCEC8(2, -0x50, -0x14, 0);
        }
        if (demoTimeElapsed(0x05F49B7A) != 0) {
            func_801CCE88(1, 0, 0, 0);
            func_801CCE88(2, 0, 0, 0);
            func_801C0EB0(1, 0);
            return 6;
        }
        return 5;
    }
    func_801C0D04(1, 0);
    state->frame = 0;
    state->deadline = 0.0f;
    return 5;
}
#undef D_801FB42C
#undef D_801FBBD8
#undef D_801FBC00
#undef func_801C0D04
#undef func_801C0EB0
#undef func_801C0F18
#undef demo00Cut3Task1Thread0Act4Wait_Struct


s32 demo00Cut2Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6FFA2DA) != 0) {
        func_801CCE0C(2);
        func_801CCE50(0x64, 0x64, 0x64);
        D_801FD498 = 0.0f;
        D_801FD49C = 0.0f;
        D_801FD4A0 = 0.0f;
        func_801CCE88(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
        func_801CCE88(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
        D_801FD4A4 = 0.0f;
        D_801FD4A8 = 0.0f;
        D_801FD4AC = 0.0f;
        func_801CCEC8(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
        func_801CCEC8(1, (s8)-D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
        return 7;
    }
    return 6;
}



s32 demo00Cut2Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7399E9A) != 0) {
        return 8;
    }
    D_801FD498 += 1.64912283f;
    D_801FD49C += 1.64912283f;
    D_801FD4A0 += 1.64912283f;
    D_801FD4A4 += 0;
    D_801FD4A8 += 0.175438598f;
    D_801FD4AC += 0.701754391f;
    func_801CCE88(0, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    func_801CCEC8(0, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)D_801FD4AC);
    func_801CCE88(1, (u32)D_801FD498 & 0xFF, (u32)D_801FD49C & 0xFF, (u32)D_801FD4A0 & 0xFF);
    func_801CCEC8(1, (s8)D_801FD4A4, (s8)D_801FD4A8, (s8)-D_801FD4AC);
    return 7;
}



s32 demo00Cut2Task1Thread0Act8(s32 arg0, s32 arg1) {
    D_801FD4B0 = 1.57079637f;
    return 9;
}



s32 demo00Cut2Task1Thread0Act9(s32 arg0, s32 arg1) {
    s8 x;
    s8 height;
    s8 z;

    D_801FD4B0 += 0.130454034f;
    if (6.28318548f < D_801FD4B0) {
        D_801FD4B0 = 0.0f;
    }
    func_801CCE0C(2);
    func_801CCE50(0x64, 0x64, 0x64);
    x = (s32) (func_80032720(D_801FD4B0) * 80.0f);
    z = (s32) (func_80029280(D_801FD4B0) * 80.0f);
    height = 0x14;
    func_801CCE88(0, 0xBC, 0xBC, 0xBC);
    func_801CCEC8(0, x, height, z);
    func_801CCE88(1, 0xBC, 0xBC, 0xBC);
    x = (s32) (func_80032720(D_801FD4B0 + 3.14159274f) * 80.0f);
    func_801CCEC8(1, x, height, (s8) (s32) (func_80029280(D_801FD4B0 + 3.14159274f) * 80.0f));
    return 9;
}


s32 demo00Cut2Task1Thread0Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}



s32 demo00Cut2Task2Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x260, func_8038DD54 + 0x14);
    return 1;
}

#define func_80005E44 func_80005E44__demo00Cut2Task2Thread0Act1
#define func_8012C89C func_8012C89C__demo00Cut2Task2Thread0Act1
#define func_8038D854 func_8038D854__demo00Cut2Task2Thread0Act1

struct demo00Cut2Task2Thread0Act1_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct demo00Cut2Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo00Cut2Task2Thread0Act1_StructR *unk2C;
};

struct demo00Cut2Task2Thread0Act1_StructP {
    struct demo00Cut2Task2Thread0Act1_StructQ *unk0;
};

extern void *func_80005E44(s32, void *);
extern void func_8012C89C(s32, s32, s32, s32);
extern struct demo00Cut2Task2Thread0Act1_StructP *func_8038D854;

s32 demo00Cut2Task2Thread0Act1(s32 arg0, s32 arg1) {
    func_80005E44(func_8038D850, func_8038D830);
    func_80006214(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x260, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 1.0f;
    func_8038D854->unk0->unk2C->unk1C = 1.0f;
    func_8038D854->unk0->unk2C->unk20 = 1.0f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}
#undef func_80005E44
#undef func_8012C89C
#undef func_8038D854


s32 demo00Cut2Task2Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut2Task2Thread0Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut2Task2Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}

extern u8 D_8038DDA8[];
extern u8 D_8038DDC0[];
extern u8 D_8038DDD8[];
extern u8 D_8038DDF0[];
extern void func_8038BA8C(void);
extern s32 D_8038DF70[];
extern s32 D_801C2570(s32, void *);
s32 demo00Cut2Task3Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0xA6, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x261, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0x262, D_8038DDC0);
    D_8038BA70();
    func_801C2420(0xA9, D_8038DDD8);
    D_8038BA70();
    func_801C2420(3, D_8038DDF0);
    D_8038BA70();
    D_8038DF70[1] = 0x4000;
    if (D_801C2570(0xAA, D_8038DF70) != 0) {
        func_8038BA8C();
    }
    return 1;
}

extern u8 D_8038D88C[];
extern s32 D_8038D8CC;

struct demo00Cut2Task3Thread0Act1_S2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task3Thread0Act1_S1 {
    u8 pad0[0x30];
    struct demo00Cut2Task3Thread0Act1_S2 *unk30;
};

s32 demo00Cut2Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    f32 x;

    for (i = 0; i != 5; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80006214(D_8038D8CC);
    for (i = 0; i != 5; i++) {
        func_8012C89C(D_8038D8CC, i, 0xA6, 0);
    }
    x = 374.0f;
    for (arg1 = 0; arg1 < 5; arg1++) {
        ((struct demo00Cut2Task3Thread0Act1_S1 **)D_8038D8D0)[arg1]->unk30->unk4 = x;
        x -= 187.0f;
        ((struct demo00Cut2Task3Thread0Act1_S1 **)D_8038D8D0)[arg1]->unk30->unk8 = 5.0f;
        ((struct demo00Cut2Task3Thread0Act1_S1 **)D_8038D8D0)[arg1]->unk30->unkC = -51.0f;
        ((struct demo00Cut2Task3Thread0Act1_S1 **)D_8038D8D0)[arg1]->unk30->unk12 = 0x1000;
    }
    return 2;
}

#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act2Wait
#define D_8038D8D0 D_8038D8D0__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act2Wait
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;

extern s32 D_801FD428[];

struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)D_8038D8D0)

#undef D_801FD428
#undef D_8038D8D0
#undef ITEMS
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define D_8038D8D0 D_8038D8D0__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut0Task3Thread0Act1_Struct1 demo00Cut0Task3Thread0Act1_Struct1__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut0Task3Thread0Act1_Struct2 demo00Cut0Task3Thread0Act1_Struct2__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut2Task3Thread0Act2Wait_StructLeaf demo00Cut2Task3Thread0Act2Wait_StructLeaf__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut2Task3Thread0Act2Wait_StructNode demo00Cut2Task3Thread0Act2Wait_StructNode__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act2Wait_6e0a5fa4
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;

extern s32 D_801FD428[];

struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)D_8038D8D0)

s32 demo00Cut2Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;

    if (demoTimeElapsed(0x53EC60) != 0) {
        for (j = 0; j < 5; j++) {
            ITEMS[j]->leaf->x = -374.0f;
            D_801FD428[j] = 0;
        }
        ITEMS[0]->leaf->flag = 0;
        return 3;
    }
    for (i = 0; i < 5; i++) {
        if (ITEMS[i]->leaf->x >= 374.0f) {
            ITEMS[i]->leaf->x = -374.0f;
        }
        ITEMS[i]->leaf->x += 3.74f;
    }
    return 2;
}
#undef ITEMS
#undef D_801FD428
#undef D_8038D8D0
#undef demo00Cut0Task3Thread0Act1_Struct1
#undef demo00Cut0Task3Thread0Act1_Struct2
#undef demo00Cut2Task3Thread0Act2Wait_StructLeaf
#undef demo00Cut2Task3Thread0Act2Wait_StructNode
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3
#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act2Wait
#define D_8038D8D0 D_8038D8D0__demo00Cut2Task3Thread0Act2Wait
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)D_8038D8D0)
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act2Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act2Wait
#undef ITEMS
#undef D_801FD428
#undef D_8038D8D0
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3



#define D_801FD428 D_801FD428__demo00Cut2Task3Thread0Act3Wait
#define D_8038D8D0 D_8038D8D0__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut0Task3Thread0Act1_Struct1 demo00Cut0Task3Thread0Act1_Struct1__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut0Task3Thread0Act1_Struct2 demo00Cut0Task3Thread0Act1_Struct2__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act3Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act3Wait
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)
extern s32 D_801FD428[];
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)

#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)

s32 demo00Cut2Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    f32 delta;
    f32 limit;
    f32 phase_delta;
    f32 value;
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    struct demo00Cut0Task3Thread0Act1_Struct2 *p;
    s32 active;
    s32 one = 1;

    if (demoTimeElapsed(0x01298BE0) != 0) {
        count = 0;
        limit = 364.65f;
        if (ITEMS[0]->unk30->unk4 > limit) {
            count = 1;
            ITEMS[0]->unk30->unk4 = 5120.0f;
            delta = 3.74f;
        } else {
            ITEMS[0]->unk30->unk4 += 3.74f;
            delta = 3.74f;
        }
        for (j = 1; j < 5; j++) {
            if (ITEMS[j]->unk30->unk4 > limit) {
                ITEMS[j]->unk30->unk4 = 5120.0f;
                count++;
            } else {
                ITEMS[j]->unk30->unk4 += delta;
            }
        }
        if (count >= 5) {
            for (k = 0; k < 5; k++) {
                ITEMS[k]->unk30->unk4 = 5120.0f;
            }
            return 4;
        }
    } else {
    limit = 561.0f;
    phase_delta = 3.74f;
    for (i = 0; i < 5; i++) {
        active = D_801FD428[i];
        if (active == 0) {
            if (i != 0) {
                if (ITEMS[i - 1]->unk30->unk4 - ITEMS[i]->unk30->unk4 >= 187.0f) {
                    active = D_801FD428[i] = 1;
                }
            } else {
                active = D_801FD428[i] = 1;
            }
        }
        p = ITEMS[i]->unk30;
        value = p->unk4;
        if (one == active) {
            p->unk4 = value + phase_delta;
            p = ITEMS[i]->unk30;
            value = p->unk4;
        }
        if (limit <= value) {
            p->unk4 = -374.0f;
            ITEMS[i]->unk30->unk12 = 0x1000;
        }
    }
    }
    return 3;
}
#undef ITEMS
#undef D_801FD428
#undef D_8038D8D0
#undef demo00Cut0Task3Thread0Act1_Struct1
#undef demo00Cut0Task3Thread0Act1_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


extern s32 D_801FD428[];

typedef struct demo00Cut2Task3Thread0Act4Wait_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[0xA];
    s16 unk12;
} demo00Cut2Task3Thread0Act4Wait_StructLeaf;

typedef struct demo00Cut2Task3Thread0Act4Wait_StructNode {
    u8 pad[0x30];
    demo00Cut2Task3Thread0Act4Wait_StructLeaf *unk30;
} demo00Cut2Task3Thread0Act4Wait_StructNode;

s32 demo00Cut2Task3Thread0Act4Wait(s32 arg0, s32 arg1)
{
    s32 i;

    if (demoTimeElapsed(0x071E275A) != 0) {
        for (i = 0; i < 5; i++) {
            ((demo00Cut2Task3Thread0Act4Wait_StructNode **)D_8038D8D0)[i]->unk30->unk4 = -374.0f;
            D_801FD428[i] = 0;
        }
        ((demo00Cut2Task3Thread0Act4Wait_StructNode **)D_8038D8D0)[0]->unk30->unk12 = 0;
        return 5;
    }
    return 4;
}



#define D_801FC848 D_801FC848__demo00Cut2Task3Thread0Act5Wait
#define D_8038D8D0 D_8038D8D0__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut0Task3Thread0Act1_Struct1 demo00Cut0Task3Thread0Act1_Struct1__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut0Task3Thread0Act1_Struct2 demo00Cut0Task3Thread0Act1_Struct2__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut2Task3Thread0Act2Wait_StructLeaf demo00Cut2Task3Thread0Act2Wait_StructLeaf__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut2Task3Thread0Act2Wait_StructNode demo00Cut2Task3Thread0Act2Wait_StructNode__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct1 demo00Cut3Task3Thread3Act4Wait_Struct1__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct2 demo00Cut3Task3Thread3Act4Wait_Struct2__demo00Cut2Task3Thread0Act5Wait
#define demo00Cut3Task3Thread3Act4Wait_Struct3 demo00Cut3Task3Thread3Act4Wait_Struct3__demo00Cut2Task3Thread0Act5Wait
struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)D_8038D8D0)
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};


extern const f32 D_801FC848;

#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)

s32 demo00Cut2Task3Thread0Act5Wait(s32 arg0, s32 arg1) {
    f32 delta;
    f32 limit;
    f32 phase_delta;
    f32 value;
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    struct demo00Cut0Task3Thread0Act1_Struct2 *p;
    s32 active;

    if (demoTimeElapsed(0x07399E9A) != 0) {
        count = 0;
        limit = (364.6499938964844f);
        if (ITEMS[0]->unk30->unk4 > limit) {
            count = 1;
            ITEMS[0]->unk30->unk4 = 5120.0f;
            delta = 3.74f;
        } else {
            ITEMS[0]->unk30->unk4 += 3.74f;
            delta = 3.74f;
        }
        for (j = 1; j < 5; j++) {
            if (ITEMS[j]->unk30->unk4 > limit) {
                ITEMS[j]->unk30->unk4 = 5120.0f;
                count++;
            } else {
                ITEMS[j]->unk30->unk4 += delta;
            }
        }
        if (count >= 5) {
            for (k = 0; k < 5; k++) {
                ITEMS[k]->unk30->unk4 = 5120.0f;
            }
            return 6;
        }
        return 5;
    }
    if (demoTimeElapsed(0x071E275A) != 0) {
        limit = 561.0f;
        phase_delta = 3.74f;
        for (i = 0; i < 5; i++) {
            active = D_801FD428[i];
            if (active == 0) {
                if (i != 0) {
                    if (ITEMS[i - 1]->unk30->unk4 - ITEMS[i]->unk30->unk4 >= 187.0f) {
                        D_801FD428[i] = 1;
                        active = 1;
                    }
                } else {
                    D_801FD428[i] = 1;
                    active = 1;
                }
            }
            p = ITEMS[i]->unk30;
            value = p->unk4;
            if (D_801FD428[i] != 1) goto not_active;
            p->unk4 = value + phase_delta;
            p = ITEMS[i]->unk30;
            value = p->unk4;
not_active:
            if (limit <= value) {
                p->unk4 = -374.0f;
                ITEMS[i]->unk30->unk12 = 0x1000;
            }
        }
    }
    return 5;
}
#undef ITEMS
#undef D_801FC848
#undef D_8038D8D0
#undef demo00Cut0Task3Thread0Act1_Struct1
#undef demo00Cut0Task3Thread0Act1_Struct2
#undef demo00Cut2Task3Thread0Act2Wait_StructLeaf
#undef demo00Cut2Task3Thread0Act2Wait_StructNode
#undef demo00Cut3Task3Thread3Act4Wait_Struct1
#undef demo00Cut3Task3Thread3Act4Wait_Struct2
#undef demo00Cut3Task3Thread3Act4Wait_Struct3


s32 demo00Cut2Task3Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}



s32 demo00Cut2Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


s32 func_801C2C90(f32 a0, f32 a1, s32 a2, s32 a3, s32 t0, s32 t1, s32 t2, void *t3, s32 t4);

extern u8 D_801D8F00[];

s32 demo00Cut2Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        func_801C2C90((-185.5f), 15.0f, 0xC0C00000, 0xB0, 0xB0, 0xB0, 0x80, D_801D8F00, 9);
        return 2;
    }
    return 1;
}


s32 demo00Cut2Task3Thread1Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut2Task3Thread1Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut2Task3Thread1Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


extern u8 D_801DAFD8[];
extern u8 D_801DB084[];
extern u8 D_801DB088[];
extern u8 D_801DB164[];
extern u8 func_801DAE70[];

s32 demo00Cut2Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x2B, D_801E0A48);
    func_801CC318();
    func_801CC458(0, D_801DB164);
    func_801C2420(0x141, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, D_801DB084);
    func_801CC4C0(1, D_801DB088);
    func_801C2420(0x11C, D_801E0A48 + 0x30);
    func_801CC318();
    func_801CC458(2, func_801DAE70 + 0x5C);
    func_801C2420(0x57, D_801E0A48 + 0x48);
    func_801CC318();
    func_801CC458(3, func_801DAEE8 + 0x30);
    func_801CC458(4, D_801DAFD8);
    return 1;
}

struct demo00Cut2Task4Thread0Act4_StructA;
extern void func_801CFD28(s32 a);
extern void func_801CFD34(s32 arg0);
extern void func_801D0A68(s32 a);
extern u8 D_801DAFC4[];

struct demo00Cut2Task4Thread0Act1_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act1_Node *unk8;
};

extern void func_801D11AC(s32 a);
extern void func_801D11B8(s32 a);
extern u8 D_801DB150[];
extern u8 D_801DB070[];
extern s32 D_801FB4C0;

#define FUNC_801EC318_P (*(struct demo00Cut2Task4Thread0Act1_Node **)((u8 *)&func_801DAAF0 + 0x24))

s32 demo00Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    func_80005670(FUNC_801EC318_P, D_801DB150);
    func_801D11AC(1);
    func_801D11B8(1);
    func_80005670(FUNC_801EC318_P->unk8, D_801DB070);
    func_801CFD28(1);
    func_801CFD34(0);
    func_80005670(FUNC_801EC318_P->unk8->unk8, func_801DAE70 + 0x48);
    func_801D048C(1);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(FUNC_801EC318_P->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    func_801D0A68(0);
    func_80005670(FUNC_801EC318_P->unk8->unk8->unk8->unk8, D_801DAFC4);
    func_801CC530();
    D_801FB4C0 = 0;
    return 2;
}


struct demo00Cut2Task4Thread0Act2Wait_S3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act2Wait_S2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act2Wait_S3 *unk2C;
};
struct demo00Cut2Task4Thread0Act2Wait_S1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act2Wait_S2 *unk24;
};
struct demo00Cut2Task4Thread0Act2Wait_S0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act2Wait_S1 *unk8;
};
#define P414 ((struct demo00Cut2Task4Thread0Act2Wait_S0 *)D_801DAB14)

s32 demo00Cut2Task4Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (P414->unk8->unk24 != NULL) {
    if (D_801FB4C0 != 0) {
    if (D_801FB4C0 == 1) goto c1;
    if (D_801FB4C0 == 2) goto c2;
    return 2;
    }
c0:
    P414->unk8->unk24->unk2C->unk4 = 5120.0f;
    P414->unk8->unk24->unk2C->unk8 = 0.0f;
    P414->unk8->unk24->unk2C->unkC = 0.0f;
    P414->unk8->unk24->unk2C->unk12 = 0;
    D_801FB4C0 = 1;
    goto end;
c1:
    if (demoTimeElapsed(0x0169A220)) {
        func_801CC470(0, 0x0168001C, 0, 0x100, 1.0f);
        D_801FB4C0 = 2;
    }
    goto end;
c2:
    if (demoTimeElapsed(0x01A9B860)) {
        P414->unk8->unk24->unk2C->unk4 = 193.899994f;
        P414->unk8->unk24->unk2C->unk8 = 25.0f;
        P414->unk8->unk24->unk2C->unkC = (-1.39999998f);
        P414->unk8->unk24->unk2C->unk12 = 0x1800;
        return 3;
    }
    }
end:
    return 2;
}


struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};


s32 demo00Cut2Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2424EE0) != 0) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = 183.100006f;
        D_801DAB14->unk8->unk24->unk2C->unk8 = 15.5f;
        D_801DAB14->unk8->unk24->unk2C->unkC = (-0.300000012f);
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x1800;
        return 4;
    }
    return 3;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread0Act4

struct demo00Cut2Task4Thread0Act4_StructE {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo00Cut2Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act4_StructE *unk2C;
};

struct demo00Cut2Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructD *unk24;
};

struct demo00Cut2Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread0Act4_StructC *unk8;
};

struct demo00Cut2Task4Thread0Act4_StructA {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructB *unk24;
};

extern void func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 <= 0.0f) {
        func_801CC470(0, 0x01B80014, 0, 0x100, 1.0f);
        return 5;
    }
    return 4;
}
#undef func_801CC470


struct demo00Cut2Task4Thread0Act5Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act5Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act5Wait_Struct2 *unk24;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act5Wait_Struct1 *unk8;
};

s32 demo00Cut2Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread0Act5Wait_Struct0 **pp;

    if (demoTimeElapsed(0x02A57D80) != 0) {
        pp = (struct demo00Cut2Task4Thread0Act5Wait_Struct0 **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk24->unk2C->unk4 = 87.0f;
        (*pp)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk24->unk2C->unkC = (-14.2700005f);
        (*pp)->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(0, 0x01680003, 0, 0x100, 1.0f);
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task4Thread0Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task4Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo00Cut2Task4Thread0Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo00Cut2Task4Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040D9900) != 0) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = -76.0f;
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = (-13.6000004f);
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(0, 0x01B8001B, 0, 0x100, 3.0f);
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut2Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = (-166.899994f);
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = (-9.19999981f);
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(0, 0x01B8000B, 0, 1, 3.0f);
        return 0xC;
    }
    return 0xB;
}


s32 demo00Cut2Task4Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047352AA) != 0) {
        func_801CC470(0, 0x01B8000B, 0, 0, 18.0f);
        return 0xD;
    }
    return 0xC;
}


s32 demo00Cut2Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        func_801CC470(0, 0x01B8000C, 0, 0, 1.0f);
        return 0xE;
    }
    return 0xD;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread0Act14Wait

extern void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 scale);

s32 demo00Cut2Task4Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0508189AULL) != 0) {
        func_801CC470(0, 0x01B8000D, 0, 0, 2.5f);
        return 0xF;
    }
    return 0xE;
}
#undef func_801CC470


s32 demo00Cut2Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0545219A) != 0) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = (-158.800003f);
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = (-15.8999996f);
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x1BED;
        func_801CC470(0, 0x02A80011, 0, 0x1000, 1.0f);
        return 0x10;
    }
    return 0xF;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread0Act16Wait

extern void func_801CC470(s32, s32, s32, s32, f32);
extern void func_801D1AF8(s32 a);

s32 demo00Cut2Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05822A9A) != 0) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = (-167.600006f);
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = (-6.30000019f);
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x1A6D;
        func_801CC470(0, 0x02A80011, 0, 0x1000, 1.0f);
        return 0x11;
    }
    if (demoTimeElapsed(0x0563A61A) != 0) {
        func_801D1AF8(1);
    }
    return 0x10;
}
#undef func_801CC470


s32 func_801D1B04();

s32 demo00Cut2Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (func_801D1B04() == 0) {
        return 0x12;
    }
    return 0x11;
}



s32 demo00Cut2Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x75FC43A) != 0) {
        func_801CC528();
    }
    return 0x12;
}


s32 demo00Cut2Task4Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut2Task4Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo00Cut2Task4Thread0Act21Hold(s32 arg0, s32 arg1) {
    return 21;
}


s32 demo00Cut2Task4Thread0Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo00Cut2Task4Thread0Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo00Cut2Task4Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut2Task4Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}



s32 demo00Cut2Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut2Task4Thread1Act1Wait_E {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act1Wait_D {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act1Wait_E *unk2C;
};

struct demo00Cut2Task4Thread1Act1Wait_C {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act1Wait_D *unk24;
};

struct demo00Cut2Task4Thread1Act1Wait_B {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act1Wait_C *unk8;
};

struct demo00Cut2Task4Thread1Act1Wait_A {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act1Wait_B *unk8;
};

s32 demo00Cut2Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act1Wait_A **pp;

    pp = (struct demo00Cut2Task4Thread1Act1Wait_A **)&D_801DAB14;
    if ((*pp)->unk8->unk8->unk24 != NULL) {
        if (demoTimeElapsed(0x01298BE0) != 0) {
            return 2;
        }
        pp = (struct demo00Cut2Task4Thread1Act1Wait_A **)&D_801DAB14;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 71.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = -12.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(1, 0x02A80001, 0, 0x1001, 6.0f);
    }
    return 1;
}


s32 demo00Cut2Task4Thread1Act2(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x02A80001, 0, 0x1000, 4.0f);
    return 3;
}


struct demo00Cut2Task4Thread1Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act3Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread1Act3Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act3Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = 73.3000031f;
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (-11.1999998f);
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        return 4;
    }
    return 3;
}


s32 demo00Cut2Task4Thread1Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut2Task4Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016CAF60) != 0) {
        func_801CC470(1, 0x02A80000, 0, 0x1000, 3.0f);
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task4Thread1Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task4Thread1Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02A57D80) != 0) {
        func_801CC470(1, 0x02A80001, 0, 0x1000, 13.0f);
        return 9;
    }
    return 8;
}


extern void func_801D1258(s32 arg0);

s32 demo00Cut2Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        func_801D1258(1);
        return 0xA;
    }
    return 9;
}


s32 demo00Cut2Task4Thread1Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}

extern f32 D_801FD478;
extern void func_801CC4D8(s32, s32, s32, s32, f32);

struct demo00Cut2Task4Thread1Act11Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act11Wait_Struct0 *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act11Wait_Struct0 *unk24;
    u8 pad2[4];
    struct demo00Cut2Task4Thread1Act11Wait_Struct1 *unk2C;
};
struct demo00Cut2Task4Thread1Act11Wait_Struct1 {
    u8 pad0[0x12];
    s16 unk12;
};

s32 demo00Cut2Task4Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x034BCFA0) != 0) {
        func_801CC470(1, 0x02A80000, 0, 0x1000, 6.0f);
        func_801CC4D8(1, 0x01B8000E, 0, 0, 24.0f);
        D_801FD478 = (f32) ((struct demo00Cut2Task4Thread1Act11Wait_Struct0 *) &func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C->unk12 * 90.0f * 0.00048828125f;
        return 0xC;
    }
    return 0xB;
}

#define func_801D1258 func_801D1258__demo00Cut2Task4Thread1Act12Wait

extern void func_801D1258(s32 a0);


s32 demo00Cut2Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x035B11E0) != 0) {
        func_801D1258(0);
        func_801CC470(1, 0x01B8000E, 2, 0x1100, 2.0f);
        return 0xD;
    }
    D_801FD478 += 2.33333325f;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = (s16) (s32) ((D_801FD478 * 2048.0f) / 90.0f);
    return 0xC;
}
#undef func_801D1258


struct demo00Cut2Task4Thread1Act13Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act13Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act13Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread1Act13Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act13Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act13Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03920060) != 0) {
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = 50.0f;
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = -11.0f;
        ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x01B8000E, 0, 0x100, 2.0f);
        return 0xE;
    }
    ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = ((struct demo00Cut2Task4Thread1Act13Wait_Struct1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 - 0.100000001f;
    return 0xD;
}


s32 demo00Cut2Task4Thread1Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task4Thread1Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task4Thread1Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task4Thread1Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task4Thread1Act18Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act3Wait_Node **p;

    if (demoTimeElapsed(0x040D9900) != 0) {
        p = (struct demo00Cut2Task4Thread1Act3Wait_Node **)((u32)&func_801DAAF0.unk24);
        (*p)->unk8->unk8->unk24->unk2C->unk4 = (-36.5999985f);
        (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk8->unk24->unk2C->unkC = (-11.1999998f);
        (*p)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x01B8000E, 0, 0x100, 6.0f);
        return 0x13;
    }
    return 0x12;
}


struct demo00Cut2Task4Thread1Act19Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act19Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act19Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct2 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct2 *unk8;
};

#define D_801DAB14 D_801DAB14__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct1 demo00Cut2Task4Thread1Act19Wait_Struct1__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct2 demo00Cut2Task4Thread1Act19Wait_Struct2__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct3 demo00Cut2Task4Thread1Act19Wait_Struct3__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct4 demo00Cut2Task4Thread1Act19Wait_Struct4__demo00Cut2Task4Thread1Act19Wait
#define demo00Cut2Task4Thread1Act19Wait_Struct5 demo00Cut2Task4Thread1Act19Wait_Struct5__demo00Cut2Task4Thread1Act19Wait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;


struct demo00Cut2Task4Thread1Act19Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act19Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act19Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct2 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct2 *unk8;
};

s32 demo00Cut2Task4Thread1Act19Wait(s32 arg0, s32 arg1)
{
  struct demo00Cut2Task4Thread1Act19Wait_Struct1 **pp;
  if (demoTimeElapsed(0x044AA200) != 0)
  {
    pp = (struct demo00Cut2Task4Thread1Act19Wait_Struct1 **) &D_801DAB14;
    (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
    (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
    (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
    func_801CC470(1, 0x01B80010, 0, 0x1100, 3.0f);
    return 0x14;
  }
  return 0x13;
}
#undef D_801DAB14
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#undef demo00Cut2Task4Thread1Act19Wait_Struct1
#undef demo00Cut2Task4Thread1Act19Wait_Struct2
#undef demo00Cut2Task4Thread1Act19Wait_Struct3
#undef demo00Cut2Task4Thread1Act19Wait_Struct4
#undef demo00Cut2Task4Thread1Act19Wait_Struct5


struct demo00Cut2Task4Thread1Act20Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act20Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act20Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread1Act20Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act20Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act20Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act20Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act20Wait_Node **pp;

    if (demoTimeElapsed(0x04FFB42A) != 0) {
        pp = (struct demo00Cut2Task4Thread1Act20Wait_Node **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-8.60000038f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x02A80017, 0, 0, 1.0f);
        return 0x15;
    }
    return 0x14;
}


struct demo00Cut2Task4Thread1Act21Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act21Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act21Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct2 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act21Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act21Wait_Struct2 *unk8;
};

s32 demo00Cut2Task4Thread1Act21Wait(s32 arg0, s32 arg1)
{
    if (demoTimeElapsed(0x054CC2BA) != 0) {
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        return 0x16;
    }
    return 0x15;
}



s32 demo00Cut2Task4Thread1Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x057A897A) != 0) {
        return 0x17;
    }
    demoTimeElapsed(0x054CC2BA);
    return 0x16;
}


struct demo00Cut2Task4Thread1Act23Wait_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act23Wait_Sub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act23Wait_Data *unk2C;
};

struct demo00Cut2Task4Thread1Act23Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act23Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act23Wait_Sub *unk24;
};

s32 demo00Cut2Task4Thread1Act23Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act23Wait_Node **slot;

    if (demoTimeElapsed(0x05BF339A) != 0) {
        slot = (struct demo00Cut2Task4Thread1Act23Wait_Node **)(u32)&func_801DAAF0.unk24;
        (*slot)->unk8->unk8->unk24->unk2C->unk4 = (-160.300003f);
        (*slot)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*slot)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        (*slot)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x02A80002, 0, 0x1001, 1.0f);
        return 0x18;
    }
    return 0x17;
}


s32 demo00Cut2Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x065028FA) != 0) {
        func_801CC470(1, 0x02A80002, 0, 0x1000, 6.0f);
        return 0x19;
    }
    return 0x18;
}



s32 demo00Cut2Task4Thread1Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07399E9A) != 0) {
        return 0x1A;
    }
    if (demoTimeElapsed(0x071E275A) != 0) {
        return 0x19;
    }
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        return 0x19;
    }
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        return 0x19;
    }
    return 0x19;
}


s32 demo00Cut2Task4Thread1Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}


s32 demo00Cut2Task4Thread1Act27Hold(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo00Cut2Task4Thread1Act28Hold(s32 arg0, s32 arg1) {
    return 28;
}


s32 demo00Cut2Task4Thread1Act29Hold(s32 arg0, s32 arg1) {
    return 29;
}



s32 demo00Cut2Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define P8(p, o) (*(u8 **)((u8 *)(p) + (o)))
#define ND ((u8 *)P8(P8(P8(P8(*(u8 **)&D_801DAB14, 8), 8), 8), 0x24))
#define FL ((f32 *)P8(ND, 0x2C))

s32 demo00Cut2Task4Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (P8(P8(P8(P8(*(u8 **)&D_801DAB14, 8), 8), 8), 0x24) != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            FL[1] = -197.0f;
            FL[2] = 0.0f;
            FL[3] = (-5.5999999f);
            *(s16 *)((u8 *)FL + 0x12) = 0x1000;
            func_801CC470(2, 0x01B80011, 0, 0x1001, 1.0f);
            return 2;
        }
        FL[1] = 5120.0f;
        FL[2] = 0.0f;
        FL[3] = 0.0f;
        *(s16 *)((u8 *)FL + 0x12) = 0;
    }
    return 1;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread2Act2Wait

extern s32 func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020545E0) != 0) {
        func_801CC470(2, 0x01B80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
#undef func_801CC470


extern s32 D_801FB5A4;

s32 demo00Cut2Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)D_801DAB14 + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
        func_801CFD34(1);
        func_801CC470(2, 0x01B80009, 0, 0, 6.0f);
        D_801FB5A4 = 0;
        return 4;
    }
    return 3;
}


extern s32 func_801CFD50();

s32 demo00Cut2Task4Thread2Act4Wait(s32 arg0, s32 arg1) {
    if (D_801FB5A4 == 0) {
        goto block_case0;
    }
    if (D_801FB5A4 == 1) {
        goto block_case1;
    }
    return 4;

block_case0:
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        func_801CC470(2, 0x01B8000A, 0, 0, 1.0f);
        func_8038D28C(0x1D6);
        D_801FB5A4 = 1;
    }
    goto block_ret4;

block_case1:
    if (func_801CFD50() != 0) {
        func_801CC470(2, 0x01B8001E, 0, 0, 4.0f);
        return 5;
    }

block_ret4:
    return 4;
}


struct demo00Cut2Task4Thread2Act5Wait_StructVec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act5Wait_StructSub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act5Wait_StructVec *unk2C;
};

struct demo00Cut2Task4Thread2Act5Wait_StructObj {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act5Wait_StructObj *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act5Wait_StructSub *unk24;
};

#define D_801DAB14 D_801DAB14__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread2Act5Wait_StructObj demo00Cut2Task4Thread2Act5Wait_StructObj__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread2Act5Wait_StructSub demo00Cut2Task4Thread2Act5Wait_StructSub__demo00Cut2Task4Thread2Act5Wait
#define demo00Cut2Task4Thread2Act5Wait_StructVec demo00Cut2Task4Thread2Act5Wait_StructVec__demo00Cut2Task4Thread2Act5Wait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;

struct demo00Cut2Task4Thread2Act5Wait_StructVec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act5Wait_StructSub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act5Wait_StructVec *unk2C;
};

struct demo00Cut2Task4Thread2Act5Wait_StructObj {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act5Wait_StructObj *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act5Wait_StructSub *unk24;
};

s32 demo00Cut2Task4Thread2Act5Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x05175ADA) != 0)
  {
    struct demo00Cut2Task4Thread2Act5Wait_StructObj **g;
    g = (struct demo00Cut2Task4Thread2Act5Wait_StructObj **) &D_801DAB14;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0;
    (*g)->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
    (*g)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    func_801CFD34(0);
    return 6;
  }
  return 5;
}
#undef D_801DAB14
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#undef demo00Cut2Task4Thread2Act5Wait_StructObj
#undef demo00Cut2Task4Thread2Act5Wait_StructSub
#undef demo00Cut2Task4Thread2Act5Wait_StructVec


s32 demo00Cut2Task4Thread2Act6(s32 arg0, s32 arg1) {
    func_801CC470(2, 0x01B80021, 0, 0x1100, 6.0f);
    return 7;
}


s32 demo00Cut2Task4Thread2Act7Goto8(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task4Thread2Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}



s32 demo00Cut2Task4Thread2Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05F49B7A) != 0) {
        return 0xA;
    }
    return 9;
}


typedef struct demo00Cut2Task4Thread2Act10Wait_StructA {
    u8 pad0[8];
    struct demo00Cut2Task4Thread2Act10Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act10Wait_StructB *unk24;
} demo00Cut2Task4Thread2Act10Wait_StructA;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructB {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread2Act10Wait_StructC *unk2C;
} demo00Cut2Task4Thread2Act10Wait_StructB;

typedef struct demo00Cut2Task4Thread2Act10Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut2Task4Thread2Act10Wait_StructC;

s32 demo00Cut2Task4Thread2Act10Wait(s32 arg0, s32 arg1)
{
  char new_var;
  if (demoTimeElapsed(0x05F49B7A) != 0)
  {
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + (new_var = 0x24)))))->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
    ((demo00Cut2Task4Thread2Act10Wait_StructA *) (*((demo00Cut2Task4Thread2Act10Wait_StructA **) ((u8 *) &func_801DAAF0 + new_var))))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    func_801CC470(2, 0x02A8001D, 0x2D, 0x1000, 9.0f);
    return 0xB;
  }
  return 0xA;
}


s32 demo00Cut2Task4Thread2Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0622623A) != 0) {
        return 0xC;
    }
    return 0xB;
}


s32 demo00Cut2Task4Thread2Act12(s32 arg0, s32 arg1) {
    func_801CC470(2, 0x02A8001D, 0, 0x1000, 9.0f);
    return 0xD;
}


s32 demo00Cut2Task4Thread2Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut2Task4Thread2Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task4Thread2Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task4Thread2Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06670C5A) != 0) {
        return 0x11;
    }
    return 0x10;
}


s32 demo00Cut2Task4Thread2Act17Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    if (demoTimeElapsed(0x06670C5A) != 0) {
        pp = (u8 **)&D_801DAB14;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -197.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = (-5.5999999f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
        func_801CC470(2, 0x02A80007, 0, 0x100, 3.0f);
        return 0x12;
    }
    return 0x11;
}


struct demo00Cut2Task4Thread2Act18Wait_Params {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act18Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act18Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act18Wait_Node *unk24;
    u8 pad2[0x4];
    struct demo00Cut2Task4Thread2Act18Wait_Params *unk2C;
};

s32 demo00Cut2Task4Thread2Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-222.699997f);
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = -15.5f;
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = (-47.4000015f);
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(2, 0x02A8001F, 0, 0x100, 3.0f);
        return 0x13;
    }
    return 0x12;
}


s32 demo00Cut2Task4Thread2Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        *(f32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 5120.0f;
        return 0x14;
    }
    return 0x13;
}


s32 demo00Cut2Task4Thread2Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo00Cut2Task4Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define H(p, o) (*(u8 **)((p) + (o)))
#define N24 H(H(H(H(*(u8 **)&D_801DAB14, 8), 8), 8), 8), 0x24)
#define NODE H(H(H(H(H(*(u8 **)&D_801DAB14, 8), 8), 8), 8), 0x24)
#define F(o) (*(f32 *)(H(NODE, 0x2C) + (o)))

s32 demo00Cut2Task4Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (NODE != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            F(4) = -190.0f;
            F(8) = 0.0f;
            F(0xC) = 3.4000001f;
            *(s16 *)(H(NODE, 0x2C) + 0x12) = 0x1182;
            func_801CC470(3, 0x01B80013, 0, 0x1001, 1.0f);
            return 2;
        }
        F(4) = 5120.0f;
        F(8) = 0.0f;
        F(0xC) = 3.4000001f;
        *(s16 *)(H(NODE, 0x2C) + 0x12) = 0x800;
    }
    return 1;
}


s32 demo00Cut2Task4Thread3Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02148820) != 0) {
        func_801CC470(3, 0x01B80002, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}


struct demo00Cut2Task4Thread3Act3Wait_Fx {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread3Act3Wait_Obj {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act3Wait_Fx *unk2C;
};

struct demo00Cut2Task4Thread3Act3Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act3Wait_Obj *unk24;
};

s32 demo00Cut2Task4Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 4.4000001f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(3, 0x01B8001C, 0, 0, 4.0f);
        return 4;
    }
    return 3;
}



s32 demo00Cut2Task4Thread3Act4(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 5;
    }
    return 4;
}


extern s32 D_801FB5FC;

s32 demo00Cut2Task4Thread3Act5(s32 arg0, s32 arg1) {
    D_801FB5FC = 0;
    return 0x6;
}


extern s32 func_801D0408();

struct demo00Cut2Task4Thread3Act6Wait_S2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread3Act6Wait_N {
    u8 pad0[8];
    struct demo00Cut2Task4Thread3Act6Wait_N *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act6Wait_N *unk24;
    u8 pad2[4];
    struct demo00Cut2Task4Thread3Act6Wait_S2 *unk2C;
};
#define P ((*(struct demo00Cut2Task4Thread3Act6Wait_N **)&D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo00Cut2Task4Thread3Act6Wait(s32 arg0, s32 arg1) {
    s32 v = D_801FB5FC;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    return 6;
c0:
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        P->unk4 = -197.0f;
        P->unk8 = 0.0f;
        P->unkC = 4.4000001f;
        P->unk12 = 0x1000;
        func_801CC470(3, 0x01B8001F, 9, 0, 1.0f);
        D_801FB5FC = 1;
    }
    goto end;
c1:
    if (func_801D0408() != 0) {
        func_801CC470(3, 0x01B8001D, 0, 0, 4.0f);
        return 7;
    }
end:
    return 6;
}


struct demo00Cut2Task4Thread3Act7Wait_S {
    u8 pad0[8];
    struct demo00Cut2Task4Thread3Act7Wait_S *unk8;
};
struct demo00Cut2Task4Thread3Act7Wait_S4 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act7Wait_S5 *unk24;
};
struct demo00Cut2Task4Thread3Act7Wait_S5 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act7Wait_T *unk2C;
};
struct demo00Cut2Task4Thread3Act7Wait_T {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

#define FUNC_801EE874_X(pp) ((struct demo00Cut2Task4Thread3Act7Wait_S4 *)((struct demo00Cut2Task4Thread3Act7Wait_S *)*(pp))->unk8->unk8->unk8->unk8)

s32 demo00Cut2Task4Thread3Act7Wait(s32 arg0, s32 arg1)
{
  char new_var;
  if (demoTimeElapsed(0x05175ADA) != 0)
  {
    u8 **pp;
    new_var = 0x24;
    pp = (u8 **) (((u8 *) (&func_801DAAF0)) + new_var);
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk4 = -197.0f;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk8 = 0.0f;
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unkC = (-5.5999999f);
    ((struct demo00Cut2Task4Thread3Act7Wait_S4 *) ((struct demo00Cut2Task4Thread3Act7Wait_S *) (*pp))->unk8->unk8->unk8->unk8)->unk24->unk2C->unk12 = 0x800;
    return 8;
  }
  return 7;
}



s32 demo00Cut2Task4Thread3Act8(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x01B80020, 0, 0x1100, 6.0f);
    return 9;
}


s32 demo00Cut2Task4Thread3Act9Goto10(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo00Cut2Task4Thread3Act10Goto11(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo00Cut2Task4Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05F49B7A) != 0) {
        return 0xC;
    }
    return 11;
}


struct demo00Cut2Task4Thread3Act12Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo00Cut2Task4Thread3Act12Wait_Node24 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act12Wait_Leaf *unk2C;
};
struct demo00Cut2Task4Thread3Act12Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act12Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act12Wait_Node24 *unk24;
};
struct demo00Cut2Task4Thread3Act12Wait_Slot {
    struct demo00Cut2Task4Thread3Act12Wait_Node *unk0;
};

s32 demo00Cut2Task4Thread3Act12Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread3Act12Wait_Slot *slot;

    if (demoTimeElapsed(0x05F49B7A) != 0) {
        slot = (struct demo00Cut2Task4Thread3Act12Wait_Slot *) &D_801DAB14;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -199.0f;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(3, 0x02A8001E, 0x2D, 0x1000, 9.0f);
        return 0xD;
    }
    return 0xC;
}


extern void func_801C13F8(s32 arg0);

s32 demo00Cut2Task4Thread3Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0622623A) != 0) {
        return 0xE;
    }
    func_801C13F8(4);
    return 0xD;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread3Act14

extern s32 func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread3Act14(s32 arg0, s32 arg1) {
    func_801CC470(3, 0x02A8001E, 0, 0x1000, 9.0f);
    return 0xF;
}
#undef func_801CC470


s32 demo00Cut2Task4Thread3Act15Goto16(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task4Thread3Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task4Thread3Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task4Thread3Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06670C5A) != 0) {
        return 0x13;
    }
    return 0x12;
}


#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(LW(ptr, 0), 8), 8), 8), 8), 0x24)

#undef FUNC_801EEBFC_NODE
#undef LW
#define D_801DAB14 D_801DAB14__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut2Task4Thread3Act19Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut2Task4Thread3Act19Wait
#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(LW(ptr, 0), 8), 8), 8), 8), 0x24)
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;

#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(D_801DAB14, 8), 8), 8), 8), 0x24)

s32 demo00Cut2Task4Thread3Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06670C5A) != 0) {
        *(f32 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 4) = -202.0f;
        *(f32 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 8) = 0.0f;
        *(f32 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 12) = (-5.5999999f);
        *(s16 *)((u8 *)LW(FUNC_801EEBFC_NODE, 0x2C) + 18) = 0x800;
        func_801CC470(3, 0x02A80006, 0, 0x100, 3.0f);
        return 0x14;
    }
    return 0x13;
}
#undef LW
#undef FUNC_801EEBFC_NODE
#undef D_801DAB14
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#define FUNC_801EEBFC_NODE LW(LW(LW(LW(LW(LW(ptr, 0), 8), 8), 8), 8), 0x24)
#define LW(p, off) (*(s32 *)((u8 *)(p) + (off)))

#define D_801DAB14 D_801DAB14__demo00Cut2Task4Thread3Act20Wait
#define func_801CC470 func_801CC470__demo00Cut2Task4Thread3Act20Wait

extern void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 a4);

extern s32 *D_801DAB14;

#define FUNC_801EED00_NODE ((s32 *)(((s32 *)(((s32 *)(((s32 *)(((s32 *)(((s32 *)D_801DAB14)[2]))[2]))[2]))[2]))[9]))[11]

s32 demo00Cut2Task4Thread3Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        ((f32 *)FUNC_801EED00_NODE)[1] = (-227.699997f);
        ((f32 *)FUNC_801EED00_NODE)[2] = -15.5f;
        ((f32 *)FUNC_801EED00_NODE)[3] = (-47.4000015f);
        ((s16 *)FUNC_801EED00_NODE)[9] = 0x800;
        func_801CC470(3, 0x02A80020, 0, 0x100, 3.0f);
        return 0x15;
    }
    return 0x14;
}
#undef D_801DAB14
#undef func_801CC470


struct demo00Cut2Task4Thread3Act21Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act21Wait_Node *unk8;
};
struct demo00Cut2Task4Thread3Act21Wait_Root {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act21Wait_Node *unk24;
};
struct demo00Cut2Task4Thread3Act21Wait_Tail {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act21Wait_Mid *unk24;
};
struct demo00Cut2Task4Thread3Act21Wait_Mid {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act21Wait_Leaf *unk2C;
};
struct demo00Cut2Task4Thread3Act21Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
};

s32 demo00Cut2Task4Thread3Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        ((struct demo00Cut2Task4Thread3Act21Wait_Tail *)((struct demo00Cut2Task4Thread3Act21Wait_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8->unk8)->unk24->unk2C->unk4 = 5120.0f;
        return 0x16;
    }
    return 0x15;
}


s32 demo00Cut2Task4Thread3Act22Hold(s32 arg0, s32 arg1) {
    return 22;
}


s32 demo00Cut2Task4Thread3Act23Hold(s32 arg0, s32 arg1) {
    return 23;
}


s32 demo00Cut2Task4Thread3Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut2Task4Thread3Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}



s32 demo00Cut2Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}

#define P(x, o) (*(u8 **)((u8 *)(x) + (o)))
#define N5 P(P(P(P(P(*(u8 **)&D_801DAB14, 8), 8), 8), 8), 8)
#define FL ((f32 *)P(P(N5, 0x24), 0x2C))

s32 demo00Cut2Task4Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (P(N5, 0x24) != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            FL[1] = -204.0f;
            FL[2] = 0.0f;
            FL[3] = 3.0f;
            *(s16 *)((u8 *)FL + 0x12) = 0x1000;
            func_801CC470(4, 0x01B80013, 0, 0x1001, 1.0f);
            return 2;
        }
        FL[1] = 5120.0f;
        FL[2] = 0.0f;
        FL[3] = 3.0f;
        *(s16 *)((u8 *)FL + 0x12) = 0x800;
    }
    return 1;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread4Act2Wait

extern void func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread4Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x021C2940) != 0) {
        func_801CC470(4, 0x01B80002, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
#undef func_801CC470


struct demo00Cut2Task4Thread4Act3Wait_Fl {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act3Wait_Node2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread4Act3Wait_Fl *unk2C;
};

struct demo00Cut2Task4Thread4Act3Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread4Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act3Wait_Node2 *unk24;
};

#define FUNC_801EF144_FL (((struct demo00Cut2Task4Thread4Act3Wait_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo00Cut2Task4Thread4Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        FUNC_801EF144_FL->unk4 = -206.0f;
        FUNC_801EF144_FL->unk8 = 0.0f;
        FUNC_801EF144_FL->unkC = 3.0f;
        FUNC_801EF144_FL->unk12 = 0xC2D;
        func_801CC470(4, 0x01B8000B, 0, 0x1000, 9.60000038f);
        return 4;
    }
    return 3;
}


s32 demo00Cut2Task4Thread4Act4Goto5(s32 arg0, s32 arg1) {
    return 5;
}

#define func_801CC470 func_801CC470__demo00Cut2Task4Thread4Act5Wait

extern void func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut2Task4Thread4Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04B05BAA) != 0) {
        func_801CC470(4, 0x01B8000B, 0, 0x1000, 6.0f);
        return 6;
    }
    return 5;
}
#undef func_801CC470


s32 demo00Cut2Task4Thread4Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04FFB42A) != 0) {
        func_801CC470(4, 0x01B8000B, 0, 0x1000, 2.0f);
        return 7;
    }
    return 6;
}


#define FUNC_801EF330_DEREF8(x) (*(u8 **)((u8 *)(x) + 8))
#define FUNC_801EF330_X5 FUNC_801EF330_DEREF8(FUNC_801EF330_DEREF8(FUNC_801EF330_DEREF8(FUNC_801EF330_DEREF8(FUNC_801EF330_DEREF8((u8 *)D_801DAB14)))))
#define FUNC_801EF330_Q (*(u8 **)((u8 *)FUNC_801EF330_X5 + 0x24))
#define FUNC_801EF330_R (*(u8 **)((u8 *)FUNC_801EF330_Q + 0x2C))

s32 demo00Cut2Task4Thread4Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05E5593A) != 0) {
        *(f32 *)((u8 *)FUNC_801EF330_R + 4) = (-218.5f);
        *(f32 *)((u8 *)FUNC_801EF330_R + 8) = 0.0f;
        *(f32 *)((u8 *)FUNC_801EF330_R + 0xC) = (-8.89999962f);
        *(s16 *)((u8 *)FUNC_801EF330_R + 0x12) = 0x800;
        return 8;
    }
    return 7;
}


struct demo00Cut2Task4Thread4Act8Wait_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act8Wait_Sub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread4Act8Wait_Vec *unk2C;
};

struct demo00Cut2Task4Thread4Act8Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread4Act8Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act8Wait_Sub *unk24;
};

s32 demo00Cut2Task4Thread4Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x066EAD7A) != 0) {
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-218.5f);
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-8.89999962f);
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)D_801DAB14)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(4, 0x01680003, 0, 0x100, 1.0f);
        return 9;
    }
    return 8;
}


struct demo00Cut2Task4Thread4Act9Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act9Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread4Act9Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act9Wait_Node *unk24;
    u8 pad2[0x4];
    struct demo00Cut2Task4Thread4Act9Wait_Leaf *unk2C;
};

s32 demo00Cut2Task4Thread4Act9Wait(s32 arg0, s32 arg1) {
    u32 pp;

    if (demoTimeElapsed(0x06D97D3A) != 0) {
        pp = (u32)&func_801DAAF0.unk24;
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-243.100006f);
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = -15.5f;
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-59.7000008f);
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        return 0xA;
    }
    return 9;
}


s32 demo00Cut2Task4Thread4Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        ((f32 *)((s32 *)((s32 *)((s32 *)((s32 *)((s32 *)((s32 *)((s32 *)D_801DAB14)[2])[2])[2])[2])[2])[9])[11])[1] = 5120.0f;
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut2Task4Thread4Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}



s32 demo00Cut2Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    D_80089354 = 0;
    D_8038C97C(D_801D8D60, 0, 0, 0, 0x1, 0, 2);
    return 1;
}



s32 demo00Cut2Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}


s32 demo00Cut2Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x758231A) != 0) {
        if (D_801BBD54 != 0) {
            return 2;
        } else {
            D_80089354 = 0;
            D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 1);
            return 3;
        }
    }
    return 2;
}



s32 demo00Cut2Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut2Task6Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut2Task6Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut2Task6Thread0Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo00Cut2Task6Thread0Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut2Task6Thread0Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


extern s32 D_801FD458;
extern s32 D_801FD45C;

s32 demo00Cut2Task7Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        D_801FD458 = 0;
        D_801FD45C = 0;
        return 1;
    }
    return 0;
}


extern u8 D_801FD460[];
extern s32 D_801FB6E0;
extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern void func_8038CAF4(u8 *, s32, s32);

s32 demo00Cut2Task7Thread0Act1(s32 arg0, s32 arg1) {
    s32 sp24;
    s32 sp20;

    if (D_801FD45C >= 5) {
        sp20 = 0;
        sp24 = D_801FD458 % 23;
        if (func_801302CC() != 0) {
            sp20 = -0x14;
        }
        func_8038CAF4(D_801FD460, D_801FB6E0, sp24 + 1);
        D_801FD460[sp24 + 1] = 0;
        D_8001B204(0, 0x50, (s16)(sp20 + 0xBA), D_801FD460);
        if (++D_801FD458 >= 0x18) {
            return 2;
        }
        if (D_801FD460[sp24] != 0x20 && D_801FD460[sp24] != 0) {
            func_8038D28C(0x1C9);
        }
        D_801FD45C = 0;
    }
    D_801FD45C++;
    return 1;
}


extern u8 D_801FBC40[];
extern u8 D_801FBC44[];

s32 demo00Cut2Task7Thread0Act2(s32 arg0, s32 arg1) {
    func_8001B204(0, 0, 0, D_801FBC40);
    func_8001B204(1, 0, 0, D_801FBC44);
    return 3;
}


extern void func_801D0498(s32 arg0);

s32 demo00Cut2Task7Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x020545E0) != 0) {
        func_8038D28C(0x628);
        func_801D0498(1);
        return 4;
    }
    return 3;
}



s32 demo00Cut2Task7Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0223CA60) != 0) {
        func_801D0498(0);
        return 5;
    }
    return 4;
}


s32 demo00Cut2Task7Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x02F1C8C0) != 0) {
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task7Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut2Task7Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        return 8;
    }
    return 7;
}


s32 demo00Cut2Task7Thread0Act8Goto9(s32 arg0, s32 arg1) {
    return 9;
}


void func_801D0B04(s32 arg0);
extern s32 D_801FB6E4;
extern s32 D_801FB6E8;

s32 demo00Cut2Task7Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0575F59A) != 0) {
        D_801FB6E4 = 0;
        D_801FB6E8 = 0;
        func_801D0498(1);
        func_801D0B04(0);
        return 0xA;
    }
    return 9;
}



s32 demo00Cut2Task7Thread0Act10Wait(s32 arg0, s32 arg1) {
    u32 state;

    state = D_801FB6E8;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    if (state != 3) {
        goto done;
    }
    goto done;
case0:
    if (demoTimeElapsed(0x058537DA) != 0) {
        func_801D0498(0);
        func_801D0B04(1);
        D_801FB6E8 = 1;
    }
    goto done;
case1:
    if (demoTimeElapsed(0x05BA9FBA) != 0) {
        func_801D0498(1);
        func_801D0B04(0);
        D_801FB6E8 = 2;
    }
    goto done;
case2:
    if (demoTimeElapsed(0x05C9E1FA) != 0) {
        func_801D0498(0);
        func_801D0B04(1);
        D_801FB6E8 = 3;
    }
done:
    state = (u32) D_801FB6E4++ >= 0xCD;
    if (state) {
        func_801D0498(0);
        func_801D0B04(0);
        return 0xB;
    }
    return 0xA;
}


s32 demo00Cut2Task7Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo00Cut2Task7Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


s32 demo00Cut2Task7Thread0Act13Hold(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo00Cut2Task7Thread0Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut2Task7Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task7Thread0Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}


s32 demo00Cut2Task7Thread0Act17Hold(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task7Thread0Act18Hold(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task7Thread0Act19Hold(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut2Task7Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}



s32 demo00Cut2Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        func_8038D28C(0x1D3);
        return 1;
    }
    return 0;
}


s32 demo00Cut2Task8Thread0Act1Goto2(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut2Task8Thread0Act2Goto3(s32 arg0, s32 arg1) {
    return 3;
}

#define func_8038D28C func_8038D28C__demo00Cut2Task8Thread0Act3Wait

extern void func_8038D28C(s32 arg0);

s32 demo00Cut2Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        func_8038D28C(0x1D5);
        return 4;
    }
    return 3;
}
#undef func_8038D28C


s32 demo00Cut2Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAF79E0) != 0) {
        func_8038D28C(0x7E);
        return 5;
    }
    return 4;
}


s32 demo00Cut2Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        func_8038D28C(0x693);
        func_8038D28C(0x100);
        return 6;
    }
    return 5;
}


s32 demo00Cut2Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02A57D80) != 0) {
        return 7;
    }
    if (demoTimeElapsed(0x028E9A20) != 0) {
        if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
            func_8038D28C(0x6A4);
        }
        return 6;
    }
    if (demoTimeElapsed(0x02424EE0) != 0) {
        if ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0)) {
            func_8038D28C(0x6A2);
        }
        return 6;
    }
    if (demoTimeElapsed(0x01C83CE0) != 0) {
        if ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0)) {
            func_8038D28C(0x6A3);
        }
        return 6;
    }
    if ((demoTimeElapsed(0x01A9B860) != 0) && ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0))) {
        func_8038D28C(0x6A2);
    }
    if ((demoTimeElapsed(0x0169A220) != 0) && ((func_801D1AC0(0x0168001C, 1) != 0) || (func_801D1AC0(0x0168001C, 0x18) != 0))) {
        func_8038D28C(0x6A3);
    }
    return 6;
}


s32 demo00Cut2Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C40200) != 0) {
        func_8038D28C(0x69A);
        return 8;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A3);
    }
    return 7;
}


s32 demo00Cut2Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02D34440) != 0) {
        func_8038D28C(0x69B);
        return 9;
    }
    return 8;
}


s32 demo00Cut2Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        func_8038D2B0(0x629);
        func_8038D2B0(0x62A);
        func_8038D2B0(0x62B);
        return 0xA;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A2);
    }
    return 9;
}


s32 func_801D1220(s32 arg0, s32 arg1);
s32 func_801D1AC0(s32 arg0, s32 arg1);

s32 demo00Cut2Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03938700) != 0) {
        return 0xB;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A2);
    }
    if ((func_801D1220(0x01B8000E, 0xE) != 0) || (func_801D1220(0x01B8000E, 0x1E) != 0)) {
        func_8038D28C(0x6A0);
    }
    return 0xA;
}


s32 demo00Cut2Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        func_8038D2B0(0x62C);
        func_8038D2B0(0x62D);
        return 0xC;
    }
    if ((func_801D1AC0(0x01680003, 0x14) != 0) || (func_801D1AC0(0x01680003, 0x28) != 0)) {
        func_8038D28C(0x6A3);
    }
    if ((func_801D1220(0x01B8000E, 0xE) != 0) || (func_801D1220(0x01B8000E, 0x1E) != 0)) {
        func_8038D28C(0x6A1);
    }
    return 0xB;
}


s32 demo00Cut2Task8Thread0Act12Goto13(s32 arg0, s32 arg1) {
    return 13;
}


s32 demo00Cut2Task8Thread0Act13Goto14(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut2Task8Thread0Act14Goto15(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut2Task8Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        func_8038D28C(0x101);
        return 0x10;
    }
    return 0xF;
}


s32 demo00Cut2Task8Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut2Task8Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut2Task8Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut2Task8Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo00Cut2Task8Thread0Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x050384BA) != 0) {
        return 0x15;
    }
    return 0x14;
}


s32 demo00Cut2Task8Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0549B57A) != 0) {
        func_8038D28C(0x1D7);
        return 0x16;
    }
    return 0x15;
}


s32 demo00Cut2Task8Thread0Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x054CC2BA) != 0) {
        func_8038D28C(0x7F);
        return 0x17;
    }
    return 0x16;
}


s32 demo00Cut2Task8Thread0Act23Goto24(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut2Task8Thread0Act24Goto25(s32 arg0, s32 arg1) {
    return 25;
}

#define func_8038D28C func_8038D28C__demo00Cut2Task8Thread0Act25Wait

extern void func_8038D28C(s32 arg0);

s32 demo00Cut2Task8Thread0Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05B7927A) != 0) {
        func_8038D28C(0x5C6);
        return 0x1A;
    }
    return 0x19;
}
#undef func_8038D28C

#define func_8038D28C func_8038D28C__demo00Cut2Task8Thread0Act26Wait

extern void func_8038D28C(s32 arg0);
extern s32 D_801FB748;

s32 demo00Cut2Task8Thread0Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05F49B7A) != 0) {
        func_8038D28C(0x5C7);
        D_801FB748 = 0;
        return 0x1B;
    }
    return 0x1A;
}
#undef func_8038D28C



s32 demo00Cut2Task8Thread0Act27Wait(s32 arg0, s32 arg1) {
    if (D_801FB748 == 0) {
        goto case0;
    }
    if (D_801FB748 == 1) {
        goto case1;
    }
    return 0x1B;
case0:
    if (demoTimeElapsed(0x06BAF8BA) != 0) {
        func_8038D28C(0x1D9);
        D_801FB748 = 1;
    }
    goto tail;
case1:
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        func_8038D28C(0x1DA);
        return 0x1C;
    }
    goto tail;
tail:
    return 0x1B;
}



s32 demo00Cut2Task8Thread0Act28Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        func_8038D28C(0x1DB);
        return 0x1D;
    }
    return 0x1C;
}


s32 demo00Cut2Task8Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07399E9A) != 0) {
        func_8038D28C(0x1DD);
        return 0x1E;
    }
    return 0x1D;
}


s32 demo00Cut2Task8Thread0Act30Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x075081FA) != 0) {
        func_8038D28C(0xA);
        return 0x1F;
    }
    return 0x1E;
}


s32 demo00Cut2Task8Thread0Act31Hold(s32 arg0, s32 arg1) {
    return 31;
}



s32 demo00Cut3Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 z;
    f64 w;

    func_8038BEC8(5.0f);
    func_8038BE98(33.2999992f);
    if (demoTimeElapsed(0x5D1420) != 0) {
        return 1;
    }
    if (demoTimeElapsed(0x2F4D60) != 0) {
        t = (f64)(f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 3.1) / 2.9999999999999996;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = t * (-3.599999999999998) + 19.7;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = t * 0.7999999999999998 + 4.2;
        z = 1.0 - 1.0;
        w = t * z;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = t * (-14.7) + 8.2;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = w + (-3.4);
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = w + 14.4;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = w + 1.9;
        return 0;
    }
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoCamSetEye(19.7000008f, 4.19999981f, 8.2f);
        D_8038BD88((-3.4000001f), 14.3999996f, 1.9f);
    } else {
        demoCamSetEye((-6.80000019f), 69.9000015f, 10.3f);
        D_8038BD88(0.200000003f, 23.2999992f, -2.4f);
    }
    return 0;
}


s32 demo00Cut3Task0Thread0Act1Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x8ADAE0) != 0) {
        return 2;
    }
    r = func_801C0B2C();
    t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 6.1) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (f32)(t * 3.5999999999999996 + 7.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (f32)(t * 11.599999999999994 + 37.7);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (f32)(t * (-0.7000000000000001) + (-0.9));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32)(t * (-1.7000000000000002) + (-4.3));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32)(t * 0.9000000000000004 + 14.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (f32)(t * 0.6000000000000001 + 2.0);
    return 1;
}


struct demo00Cut3Task0Thread0Act2CameraWait_S3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act2CameraWait_S3 *unk2C;
};
struct demo00Cut3Task0Thread0Act2CameraWait_S1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act2CameraWait_S2 *unkE8;
};
#define G ((struct demo00Cut3Task0Thread0Act2CameraWait_S1 *)&D_801BBBF0)

s32 demo00Cut3Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    f64 a;
    f64 b;
    u64 t;
    f32 f;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        demoCamSetEye(8.89999962f, 47.0f, -11.2f);
        D_8038BD88((-2.9000001f), 12.3000002f, 4.4f);
        return 3;
    }
    if (demoTimeElapsed(0xC4D69F) != 0) {
        t = func_801C0B2C();
        a = ((f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.899999999999999) / 0.1999999999999993) * 0.0f;
        f = (f32) (a + 10.3);
        G->unkE8->unk2C->unk30 = f;
        G->unkE8->unk2C->unk34 = f;
        G->unkE8->unk2C->unk38 = (f32) (a + (-0.8));
        G->unkE8->unk2C->unk3C = (f32) (a + (-4.3));
        G->unkE8->unk2C->unk40 = (f32) (a + 16.7);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.4);
        func_8038BE98(15.6999998f);
        return 2;
    }
    if (demoTimeElapsed(0xC1C960) != 0) {
        t = func_801C0B2C();
        a = ((f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.7) / 0.1999999999999993) * 0.0f;
        G->unkE8->unk2C->unk30 = (f32) (a + 10.2);
        G->unkE8->unk2C->unk34 = (f32) (a + 10.0);
        G->unkE8->unk2C->unk38 = (f32) (a + (-0.7));
        G->unkE8->unk2C->unk3C = (f32) (a + -4.5);
        G->unkE8->unk2C->unk40 = (f32) (a + 16.3);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.5);
        func_8038BE98(26.7999992f);
        return 2;
    }
    if (demoTimeElapsed(0xBEBC20) != 0) {
        t = func_801C0B2C();
        a = ((f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.5) / 0.1999999999999993) * 0.0f;
        G->unkE8->unk2C->unk30 = (f32) (a + 11.8);
        G->unkE8->unk2C->unk34 = (f32) (a + 8.9);
        G->unkE8->unk2C->unk38 = (f32) (a + (-0.9));
        G->unkE8->unk2C->unk3C = (f32) (a + (-4.6));
        G->unkE8->unk2C->unk40 = (f32) (a + 16.0);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.6);
        return 2;
    }
    if (demoTimeElapsed(0xBA2840) != 0) {
        t = func_801C0B2C();
        a = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 12.2) / 0.3000000000000007;
        G->unkE8->unk2C->unk30 = (f32) ((a * (-4.299999999999999)) + 17.7);
        G->unkE8->unk2C->unk34 = (f32) ((a * 3.2) + 4.3);
        b = a * 0.0f;
        G->unkE8->unk2C->unk38 = (f32) ((a * 3.8) + -6.0);
        G->unkE8->unk2C->unk3C = (f32) (b + (-4.9));
        G->unkE8->unk2C->unk40 = (f32) (b + 15.5);
        G->unkE8->unk2C->unk44 = (f32) (b + 2.3);
        return 2;
    }
    if (demoTimeElapsed(0xB10080) != 0) {
        t = func_801C0B2C();
        b = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 11.6) / 0.5999999999999996;
        a = b * 0.0f;
        G->unkE8->unk2C->unk30 = (f32) ((b * 6.6) + 7.6);
        G->unkE8->unk2C->unk34 = (f32) (a + 2.0);
        G->unkE8->unk2C->unk38 = (f32) ((b * 10.1) + (-13.1));
        G->unkE8->unk2C->unk3C = (f32) (a + (-4.9));
        G->unkE8->unk2C->unk40 = (f32) (a + 15.5);
        G->unkE8->unk2C->unk44 = (f32) (a + 2.3);
        return 2;
    }
    if (demoTimeElapsed(0xA1BE40) != 0) {
        t = func_801C0B2C();
        a = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 10.6) / 1.0f;
        G->unkE8->unk2C->unk30 = (f32) ((a * 4.4) + 9.6);
        G->unkE8->unk2C->unk34 = (f32) ((a * 0.10000000000000009) + 1.9);
        b = a * 0.0f;
        G->unkE8->unk2C->unk38 = (f32) ((a * (-7.6)) + 15.7);
        G->unkE8->unk2C->unk3C = (f32) (b + (-4.9));
        G->unkE8->unk2C->unk40 = (f32) (b + 15.5);
        G->unkE8->unk2C->unk44 = (f32) (b + 2.3);
        return 2;
    }
    t = func_801C0B2C();
    a = (f64) (f32) ((func_80034C24(t) / 1000000.0) - 9.1) / 1.5;
    G->unkE8->unk2C->unk30 = (f32) ((a * (-4.399999999999999)) + 17.7);
    G->unkE8->unk2C->unk34 = (f32) ((a * 3.1000000000000005) + 4.3);
    b = a * 0.0f;
    G->unkE8->unk2C->unk38 = (f32) ((a * 3.4) + -6.0);
    G->unkE8->unk2C->unk3C = (f32) (b + (-4.9));
    G->unkE8->unk2C->unk40 = (f32) (b + 15.5);
    G->unkE8->unk2C->unk44 = (f32) (b + 2.3);
    return 2;
}

#undef P
#define D_801BBBF0 D_801BBBF0__demo00Cut3Task0Thread0Act3CameraWait
#define D_801DAB14 D_801DAB14__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S0 demo00Cut3Task4Thread0Act18Wait_S0__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S1 demo00Cut3Task4Thread0Act18Wait_S1__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S2 demo00Cut3Task4Thread0Act18Wait_S2__demo00Cut3Task0Thread0Act3CameraWait
#define demo00Cut3Task4Thread0Act18Wait_S3 demo00Cut3Task4Thread0Act18Wait_S3__demo00Cut3Task0Thread0Act3CameraWait
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&D_801DAB14)
#define Q P->u8_->u24->u2C
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;
struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&D_801DAB14)
#define Q P->u8_->u24->u2C


struct demo00Cut3Task0Thread0Act3CameraWait_Struct { u8 pad[0x30]; f32 f[6]; };
#define Q ((struct demo00Cut3Task0Thread0Act3CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 t3;
    u64 r;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0xE9759F) != 0) {
        r = func_801C0B2C();
        t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 15.299999999999997) / 0.8000000000000007;
        Q->f[0] = (f32)((t * -5.0) + (-12.7));
        Q->f[1] = (f32)((t * (-24.599999999999998)) + 25.7);
        Q->f[2] = (f32)((t * 1.200000000000001) + (-16.6));
        Q->f[3] = (f32)((t * (-0.7000000000000001)) + (-0.9));
        Q->f[4] = (f32)((t * 0.5) + 11.0);
        Q->f[5] = (f32)((t * 0.8000000000000003) + 1.9);
        return 3;
    }
    if (demoTimeElapsed(0xD7261F) != 0) {
        r = func_801C0B2C();
        t = (f64)(f32)((func_80034C24(r) / 1000000.0) - 14.099999999999998) / 1.1999999999999993;
        Q->f[0] = (f32)((t * 7.0) + 16.0);
        Q->f[1] = (f32)((t * 0.40000000000000036) + 4.5);
        Q->f[2] = (f32)((t * (-16.1)) + 21.3);
        Q->f[3] = (f32)((t * (-0.4)) + -0.5);
        Q->f[4] = (f32)((t * -2.0) + 13.0);
        Q->f[5] = (f32)((t * (-0.6000000000000001)) + 2.5);
        return 3;
    }
    r = func_801C0B2C();
    t3 = (f64)(f32)((func_80034C24(r) / 1000000.0) - 13.099999999999998) / (2.0 - 1.0);
    Q->f[0] = (f32)((t3 * 11.1) + 8.9);
    Q->f[1] = (f32)((t3 * -16.0) + 47.0);
    Q->f[2] = (f32)((t3 * 7.6) + (-11.2));
    Q->f[3] = (f32)((t3 * 2.4) + (-2.9));
    Q->f[4] = (f32)((t3 * (-0.6000000000000014)) + 12.3);
    Q->f[5] = (f32)((t3 * (-3.1000000000000005)) + 4.4);
    func_8038BE98(33.2999992f);
    return 3;
}
#undef P
#undef Q
#undef D_801BBBF0
#undef D_801DAB14
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3
#undef demo00Cut3Task4Thread0Act18Wait_S0
#undef demo00Cut3Task4Thread0Act18Wait_S1
#undef demo00Cut3Task4Thread0Act18Wait_S2
#undef demo00Cut3Task4Thread0Act18Wait_S3
#define P(x, o) (*(u8 **)((u8 *)(x) + (o)))


s32 demo00Cut3Task0Thread0Act4Wait(s32 arg0, s32 arg1) {
    f64 t, one;
    u64 r;
    if (demoTimeElapsed(0x0104ECDF) != 0) {
        return 5;
    }
    r = func_801C0B2C();
    one = 1.0;
    t = (f64)(f32)(func_80034C24(r) / 1000000.0 - 16.099999999999998) / one;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = t * (-18.900000000000002) + 25.6;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = t * (-3.2) + 7.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = t * -2.0 + -5.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = t * (-0.3999999999999986) + -20.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = t * (-1.8999999999999995) + 8.6;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = t * (-1.7000000000000002) + 2.1;
    return 4;
}


#define DEST1994 ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act5Wait(s32 arg0, s32 arg1) {
    f64 temp_fa0;
    f64 temp_fv1;

    if (demoTimeElapsed(0x0132B39F) != 0) {
        return 6;
    }
    temp_fv1 = (f64)(f32)((func_80034C24(func_801C0B2C()) / 1000000.0) - 17.099999999999998) / 3.0;
    DEST1994->unk30 = (f32)((temp_fv1 * (-0.8000000000000007)) + -17.0);
    DEST1994->unk34 = (f32)((temp_fv1 * 0.6999999999999993) + 8.8);
    temp_fa0 = temp_fv1 * 0.0f;
    DEST1994->unk38 = (f32)((temp_fv1 * 3.5999999999999996) + (-7.8));
    DEST1994->unk3C = (f32)(temp_fa0 + -2.0);
    DEST1994->unk40 = (f32)(temp_fa0 + 13.8);
    DEST1994->unk44 = (f32)(temp_fa0 + (-0.4));
    return 5;
}


#define D_801BBBF0 D_801BBBF0__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act6Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act6Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

s32 demo00Cut3Task0Thread0Act6Wait(s32 arg0, s32 arg1) {
    s32 q;
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x01607A5F) != 0) {
        q = 7;
        return q;
    }
    r = func_801C0B2C();
    t = (f64) (f32) ((func_80034C24(r) / 1000000.0) - 20.099999999999998) / 3.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (t * (-10.7)) + 14.9;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (t * 8.7) + 3.0f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = (t * (-6.199999999999999)) + (-4.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (t * (-0.09999999999999964)) + (-12.9);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (t * (2.0 - 1.0)) + 4.7;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = (t * (-0.6)) + 1.5;
    return 6;
}
#undef D_801BBBF0
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


s32 demo00Cut3Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        demoCamSetEye(13.0f, 72.0f, 7.5f);
        D_8038BD88(0.699999988f, 23.3999996f, 0);
        return 8;
    }
    if (demoTimeElapsed(0x01681B7F) != 0) {
        r = func_801C0B2C();
        t = (f32)(func_80034C24(r) / 1000000.0 - 23.599999999999998) / 1.5;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = t * (-3.200000000000001) + 11.4;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = t * 2.200000000000003 + 32.3;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = t * (-13.4) + 7.0;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = t * 0.7999999999999998 + 1.6;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = t * -0.5 + 13.2;
        ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = t * 0.10000000000000009 + -1.5;
        return 7;
    }
    demoCamSetEye((-26.7999992f), 5.0f, -6.2f);
    D_8038BD88(-2.0f, 12.6999998f, -0.7f);
    return 7;
}


struct demo00Cut3Task0Thread0Act8CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act8CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct3 *unk2C;
};
struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct2 *unkE8;
};

s32 demo00Cut3Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    u32 base = (u32)&D_801BBBF0;
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 *p;

    if (demoTimeElapsed(0x01BC07DF) != 0) {
        demoCamSetEye(5.0f, 13.8999996f, -20.7f);
        D_8038BD88(-2.0f, 14.3999996f, -1.2f);
        return 9;
    }
    p = (struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 *)base;
    p->unkE8->unk2C->unk30 = p->unkE8->unk2C->unk30;
    p->unkE8->unk2C->unk34 = p->unkE8->unk2C->unk34 + 0.166666672f;
    p->unkE8->unk2C->unk38 = p->unkE8->unk2C->unk38 + (-0.0250000004f);
    p->unkE8->unk2C->unk3C = p->unkE8->unk2C->unk3C + (-0.0508333333f);
    p->unkE8->unk2C->unk40 = p->unkE8->unk2C->unk40 + 0.0149999997f;
    p->unkE8->unk2C->unk44 = p->unkE8->unk2C->unk44 + 0.00166666671f;
    return 8;
}


s32 demo00Cut3Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        demoCamSetEye(13.1999998f, 99.8000031f, 4.0f);
        D_8038BD88((-7.19999981f), 25.7999992f, 1.0f);
        return 0xA;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += 0.216666669f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += 0.288333327f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += 0.333333343f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (-0.0149999997f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 += 0.24666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 += 0.00499999989f;
    return 9;
}


s32 demo00Cut3Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
    if (demoTimeElapsed(0x0208531F) != 0) {
        demoCamSetEye((-50.0999985f), (-199.699997f), 29.6f);
        D_8038BD88(42.5f, (-4.19999981f), -24.3f);
        return 0xB;
    }
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk30 = p->unk30;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk34 = p->unk34 + 1.11333334f;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk38 = p->unk38 + (-0.0766666681f);
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk3C = p->unk3C + (-0.26222223f);
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk40 = p->unk40 + 0.0855555534f;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk44 = p->unk44 + 0.115555555f;
    return 0xA;
}


extern s32 D_801FB7F8;

struct demo00Cut3Task0Thread0Act11CameraWait_Leaf {
    u8 pad4[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Node {
    u8 pad0[8];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk8;
    u8 pad0C[0x24 - 0xC];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk24;
    u8 pad28[4];
    struct demo00Cut3Task0Thread0Act11CameraWait_Leaf *unk2C;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Root {
    u8 pad0[8];
    struct demo00Cut3Task0Thread0Act11CameraWait_Node *unk8;
};
struct demo00Cut3Task0Thread0Act11CameraWait_Cam {
    u8 pad[0x30];
    f32 f[6];
};
#define R ((struct demo00Cut3Task0Thread0Act11CameraWait_Root *)D_801DAB14)

s32 demo00Cut3Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0282651F) != 0) {
        demoCamSetEye((-20.2000008f), 1.20000005f, -20.5f);
        D_8038BD88(1.29999995f, 12.6000004f, -2.0f);
        R->unk8->unk24->unk2C->unk4 = -7.0f;
        R->unk8->unk24->unk2C->unk8 = 0.0f;
        R->unk8->unk24->unk2C->unkC = 5.0f;
        R->unk8->unk24->unk2C->unk12 = 0x1000;
        D_801CC470(0, 0x02A8000F, 0, 0, 3.0f);
        R->unk8->unk8->unk24->unk2C->unk4 = (-10.1661997f);
        R->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        R->unk8->unk8->unk24->unk2C->unkC = -10.0f;
        R->unk8->unk8->unk24->unk2C->unk12 = 0;
        D_801CC470(1, 0x02A80010, 0, 0, 3.0f);
        D_801FB7F8 = 0;
        D_8038C158();
        return 0xC;
    }
    {
        struct demo00Cut3Task0Thread0Act11CameraWait_Cam *c;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[0] += 0.0512499996f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[1] += 1.68208337f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[2] += 0.0212500002f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[3] += 0.00208333344f;
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[4] += (-0.00249999994f);
        c = (struct demo00Cut3Task0Thread0Act11CameraWait_Cam *)D_801BBBF0.unkE8->unk2C;
        c->f[5] += (-0.000833333354f);
    }
    return 0xB;
}



s32 demo00Cut3Task0Thread0Act12Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    switch (D_801FB7F8) {
    case 0:
    d = 41.5f;
    c = 0.8f;
    if (D_8038C17C(0.0f, 2.89999986f, -13.5f, c, 19.6000004f, 10.8000002f, 27.1000004f, 17.7000008f, -4.0f, 12.8000002f, -7.0f, (-7.0999999f), 11.1999998f, (-5.4000001f), d, d) != 0) {
        D_8038C158();
        D_801FB7F8 = 1;
    }
    break;
    case 1:
    d = 41.5f;
    a = 0.3f;
    b = 12.5f;
    c = 0.2f;
    if (D_8038C17C(0.0f, 0.400000006f, 15.4f, 0.7f, (-10.8000002f), 5.19999981f, 4.4000001f, (-19.7000008f), a, b, c, a, b, c, d, d) != 0) {
        D_8038C158();
        D_801FB7F8 = 2;
    }
    break;
    case 2:
    d = 41.5f;
    a = -2.2f;
    b = 12.3f;
    c = 0.8f;
    if (D_8038C17C(0.0f, 2.39999986f, -60.3f, 56.2f, (-17.7999992f), (-51.9000015f), (-17.1000004f), 49.0f, a, b, c, a, b, c, d, d) != 0) {
        D_801FB7F8 = 0;
        D_8038C158();
        return 0xD;
    }
    break;
    }
    return 0xC;
}

/* hh-block asm/nonmatchings/file026/801E1BE0/_ro_regular_7094d95e97eb437a.s {"functions":[],"rodata":[],"rodata_bytes":[2149568368,7257968,204],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file026/801E1BE0/_ro_regular_7094d95e97eb437a.s")

#define D_801DAB14 D_801DAB14__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF70 D_801FCF70__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF74 D_801FCF74__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF78 D_801FCF78__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF7C D_801FCF7C__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF80 D_801FCF80__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF84 D_801FCF84__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF88 D_801FCF88__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF8C D_801FCF8C__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF90 D_801FCF90__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF94 D_801FCF94__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF98 D_801FCF98__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCF9C D_801FCF9C__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFA0 D_801FCFA0__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFA4 D_801FCFA4__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFA8 D_801FCFA8__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFAC D_801FCFAC__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFB0 D_801FCFB0__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFB4 D_801FCFB4__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFB8 D_801FCFB8__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFBC D_801FCFBC__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFC0 D_801FCFC0__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFC4 D_801FCFC4__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFC8 D_801FCFC8__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFCC D_801FCFCC__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFD0 D_801FCFD0__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFD4 D_801FCFD4__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFD8 D_801FCFD8__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFDC D_801FCFDC__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFE0 D_801FCFE0__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFE4 D_801FCFE4__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFE8 D_801FCFE8__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFEC D_801FCFEC__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFF0 D_801FCFF0__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFF4 D_801FCFF4__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFF8 D_801FCFF8__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FCFFC D_801FCFFC__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD000 D_801FD000__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD004 D_801FD004__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD008 D_801FD008__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD00C D_801FD00C__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD010 D_801FD010__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD014 D_801FD014__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD018 D_801FD018__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD01C D_801FD01C__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD020 D_801FD020__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD024 D_801FD024__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD028 D_801FD028__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD02C D_801FD02C__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD030 D_801FD030__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD034 D_801FD034__demo00Cut3Task0Thread0Act13CameraWait
#define D_801FD038 D_801FD038__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut3Task0Thread0Act13CameraWait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut3Task0Thread0Act13CameraWait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;


extern f32 D_801FCF70;
extern f32 D_801FCF74;
extern f32 D_801FCF78;
extern f32 D_801FCF7C;
extern f32 D_801FCF80;
extern f32 D_801FCF84;
extern f32 D_801FCF88;
extern f32 D_801FCF8C;
extern f32 D_801FCF90;
extern f32 D_801FCF94;
extern f32 D_801FCF98;
extern f32 D_801FCF9C;
extern f32 D_801FCFA0;
extern f32 D_801FCFA4;
extern f32 D_801FCFA8;
extern f32 D_801FCFAC;
extern f32 D_801FCFB0;
extern f32 D_801FCFB4;
extern f32 D_801FCFB8;
extern f32 D_801FCFBC;
extern f32 D_801FCFC0;
extern f32 D_801FCFC4;
extern f32 D_801FCFC8;
extern f32 D_801FCFCC;
extern f32 D_801FCFD0;
extern f32 D_801FCFD4;
extern f32 D_801FCFD8;
extern f32 D_801FCFDC;
extern f32 D_801FCFE0;
extern f32 D_801FCFE4;
extern f32 D_801FCFE8;
extern f32 D_801FCFEC;
extern f32 D_801FCFF0;
extern f32 D_801FCFF4;
extern f32 D_801FCFF8;
extern f32 D_801FCFFC;
extern f32 D_801FD000;
extern f32 D_801FD004;
extern f32 D_801FD008;
extern f32 D_801FD00C;
extern f32 D_801FD010;
extern f32 D_801FD014;
extern f32 D_801FD018;
extern f32 D_801FD01C;
extern f32 D_801FD020;
extern f32 D_801FD024;
extern f32 D_801FD028;
extern f32 D_801FD02C;
extern f32 D_801FD030;
extern f32 D_801FD034;
extern f32 D_801FD038;

struct demo00Cut3Task0Thread0Act13CameraWait_StructLeaf {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct demo00Cut3Task0Thread0Act13CameraWait_StructNode {
    u8 pad[8];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructNode *next;
    u8 padC[0x18];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructNode *child;
    u8 pad28[4];
    struct demo00Cut3Task0Thread0Act13CameraWait_StructLeaf *leaf;
};
#define ROOT26 (*(struct demo00Cut3Task0Thread0Act13CameraWait_StructNode **)&D_801DAB14)

s32 demo00Cut3Task0Thread0Act13CameraWait(s32 arg0, s32 arg1) {
    f32 shared0, shared1, shared2, shared3, case3a;
    switch (D_801FB7F8) {
    case 0:
        case3a = D_801FCF70;
        if (D_8038C17C(0.0f, D_801FCF74, -53.7f, -12.1f,
            case3a, D_801FCF78, D_801FCF7C, D_801FCF80,
            case3a, D_801FCF84, D_801FCF88, D_801FCF8C,
            D_801FCF90, D_801FCF94, 13.5f, D_801FCF98)) {
            D_8038C158();
            D_801FB7F8 = 1;
        }
        break;
    case 1:
        if (D_8038C17C(0.0f, D_801FCF9C, -10.3f, 34.3f,
            D_801FCFA0, D_801FCFA4, 7.0f, D_801FCFA8,
            D_801FCFAC, D_801FCFB0, D_801FCFB4, D_801FCFB8,
            13.0f, D_801FCFBC, 41.5f, 41.5f)) {
            D_8038C158();
            D_801FB7F8 = 2;
        }
        break;
    case 2:
        if (D_8038C17C(0.0f, D_801FCFC0, -7.7f, -3.3f,
            D_801FCFC4, D_801FCFC8, D_801FCFCC, D_801FCFD0,
            D_801FCFD4, 17.0f, D_801FCFD8, D_801FCFDC,
            14.5f, -14.5f, 19.0f, 19.0f)) {
            D_8038C158();
            D_801FB7F8 = 3;
        }
        break;
    case 3:
        shared0 = D_801FCFE0;
        case3a = D_801FCFE4;
        if (D_8038C17C(0.0f, D_801FCFE8, 10.7f, 31.5f,
            D_801FCFEC, D_801FCFF0, D_801FCFF4, 29.0f,
            case3a, D_801FCFF8, -12.0f, D_801FCFFC,
            D_801FD000, D_801FD004, shared0, shared0)) {
            D_8038C158();
            D_801FB7F8 = 4;
        }
        break;
    case 4:
        shared0 = D_801FD008;
        shared1 = D_801FD00C;
        shared2 = D_801FD010;
        shared3 = D_801FD014;
        if (D_8038C17C(0.0f, D_801FD018, 2.5f, 103.5f,
            D_801FD01C, 1.0f, 30.5f, -1.5f,
            shared0, shared1, shared2, shared0,
            shared1, shared2, shared3, shared3)) {
            D_801FB7F8 = 5;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x36746DF)) {
            func_8038BE98(D_801FD020);
            demoCamSetEye(D_801FD024, D_801FD028, -5.7f);
            D_8038BD88(D_801FD02C, D_801FD030, 6.8f);
            ROOT26->next->child->leaf->x = -2.0f;
            ROOT26->next->child->leaf->y = 0.0f;
            ROOT26->next->child->leaf->z = D_801FD034;
            ROOT26->next->child->leaf->angle = 0x999;
            D_801CC470(0, 0x2A80018, 0, 0x1000, 3.0f);
            ROOT26->next->next->child->leaf->x = 5120.0f;
            ROOT26->next->next->child->leaf->y = 0.0f;
            ROOT26->next->next->child->leaf->z = D_801FD038;
            ROOT26->next->next->child->leaf->angle = 0x1800;
            D_801CC470(1, 0x1900001, 0, 0x100, 1.0f);
            return 14;
        }
        break;
    }
    return 13;
}
#undef ROOT26
#undef D_801DAB14
#undef D_801FCF70
#undef D_801FCF74
#undef D_801FCF78
#undef D_801FCF7C
#undef D_801FCF80
#undef D_801FCF84
#undef D_801FCF88
#undef D_801FCF8C
#undef D_801FCF90
#undef D_801FCF94
#undef D_801FCF98
#undef D_801FCF9C
#undef D_801FCFA0
#undef D_801FCFA4
#undef D_801FCFA8
#undef D_801FCFAC
#undef D_801FCFB0
#undef D_801FCFB4
#undef D_801FCFB8
#undef D_801FCFBC
#undef D_801FCFC0
#undef D_801FCFC4
#undef D_801FCFC8
#undef D_801FCFCC
#undef D_801FCFD0
#undef D_801FCFD4
#undef D_801FCFD8
#undef D_801FCFDC
#undef D_801FCFE0
#undef D_801FCFE4
#undef D_801FCFE8
#undef D_801FCFEC
#undef D_801FCFF0
#undef D_801FCFF4
#undef D_801FCFF8
#undef D_801FCFFC
#undef D_801FD000
#undef D_801FD004
#undef D_801FD008
#undef D_801FD00C
#undef D_801FD010
#undef D_801FD014
#undef D_801FD018
#undef D_801FD01C
#undef D_801FD020
#undef D_801FD024
#undef D_801FD028
#undef D_801FD02C
#undef D_801FD030
#undef D_801FD034
#undef D_801FD038
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3


s32 demo00Cut3Task0Thread0Act14CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03CA757F) != 0) {
        demoCamSetEye(15.3000002f, 54.4000015f, -10.0f);
        D_8038BD88(-3.0f, 8.60000038f, 2.1f);
        return 0xF;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += 0.00307692308f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += (-0.00256410264f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += 0.0220512822f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (-0.000512820494f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44;
    return 0xE;
}


s32 demo00Cut3Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        demoCamSetEye(-36.0f, (-19.6000004f), 48.3f);
        D_8038BD88((-9.10000038f), 9.60000038f, 7.6f);
        return 0x10;
    }
    D_801BBBF0.unkE8->unk2C->unk30 = D_801BBBF0.unkE8->unk2C->unk30 + (-0.0740740746f);
    D_801BBBF0.unkE8->unk2C->unk34 = D_801BBBF0.unkE8->unk2C->unk34 + 0.0296296291f;
    D_801BBBF0.unkE8->unk2C->unk38 = D_801BBBF0.unkE8->unk2C->unk38 + 0.0496296287f;
    return 0xF;
}


struct demo00Cut3Task0Thread0Act16CameraWait_Struct2 { u8 pad[0x2C]; struct demo00Cut3Task0Thread0Act16CameraWait_Struct3 *unk2C; };
struct demo00Cut3Task0Thread0Act16CameraWait_Struct3 { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut3Task0Thread0Act16CameraWait_Struct1 { u8 pad[0xE8]; struct demo00Cut3Task0Thread0Act16CameraWait_Struct2 *unkE8; };
#define Q ((struct demo00Cut3Task0Thread0Act16CameraWait_Struct1 *)&D_801BBBF0)

s32 demo00Cut3Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0422738A) != 0) {
        demoCamSetEye(27.6000004f, 45.7999992f, -13.4f);
        D_8038BD88((-9.19999981f), 8.19999981f, 7.8f);
        return 0x11;
    }
    Q->unkE8->unk2C->f[0] += (-0.386842102f);
    Q->unkE8->unk2C->f[1] += 0.997368455f;
    Q->unkE8->unk2C->f[2] += (-0.0763157904f);
    Q->unkE8->unk2C->f[3] += (-0.00263157906f);
    Q->unkE8->unk2C->f[4] += (-0.036842104f);
    Q->unkE8->unk2C->f[5] += 0.00526315812f;
    return 0x10;
}


s32 demo00Cut3Task0Thread0Act17CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 *p;

    if (demoTimeElapsed((u64) 0x043440D5) != 0) {
        demoCamSetEye((-16.7999992f), (-178.899994f), 54.0f);
        D_8038BD88(21.5f, (-16.8999996f), -16.8f);
        return 0x12;
    }
    p = &D_801BBBF0;
    p->unkE8->unk2C->unk30 = p->unkE8->unk2C->unk30 + (-0.0457142889f);
    p->unkE8->unk2C->unk34 = p->unkE8->unk2C->unk34 + (-0.337142855f);
    p->unkE8->unk2C->unk38 = p->unkE8->unk2C->unk38 + 0.0257142857f;
    return 0x11;
}


#define PP(o) (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))

s32 demo00Cut3Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x452C555)) {
        if (demoTimeElapsed(0x47149D5)) {
            demoCamSetEye((-20.6000004f), 948.0f, 23.5f);
            D_8038BD88(-15.5f, 0.0f, 15.5f);
            return 0x13;
        }
        PP()->unk30 += 0.268333346f;
        PP()->unk34 += 4.07666683f;
        PP()->unk38 += (-0.316666663f);
        PP()->unk3C += (-0.0416666679f);
        PP()->unk40 += 0.435000002f;
        PP()->unk44 += (-0.349999994f);
        return 0x12;
    }
    PP()->unk30 += (-0.49000001f);
    PP()->unk34 += 3.35500002f;
    PP()->unk38 += 0.311666667f;
    PP()->unk3C += 0.0199999996f;
    PP()->unk40 += 0.24666667f;
    PP()->unk44 += (-0.338333338f);
    return 0x12;
}


s32 demo00Cut3Task0Thread0Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x049F1095) != 0) {
        return 0x14;
    }
    D_801BBBF0.unkE8->unk2C->unk30 += 0.148888886f;
    D_801BBBF0.unkE8->unk2C->unk34 += (-8.66111088f);
    D_801BBBF0.unkE8->unk2C->unk38 += (-0.134444445f);
    return 0x13;
}


s32 demo00Cut3Task0Thread0Act20Wait(s32 arg0, s32 arg1) {
    f32 temp_fa0;
    f64 temp_fv1;
    f64 z;
    u64 temp_ret;

    if (demoTimeElapsed(0x04E54155) != 0) {
        return 0x15;
    }
    temp_ret = func_801C0B2C();
    temp_fv1 = (f64) (f32) ((func_80034C24(temp_ret) / 1000000.0) - 77.53333327770233) / 4.599999904632568;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (f32) ((temp_fv1 * (-20.200000000000003)) + -31.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (f32) ((temp_fv1 * (-1.2000000000000028)) + 19.1);
    z = 1.0 - 1.0;
    temp_fa0 = (f32) ((temp_fv1 * (-1.3000000000000007)) + 15.3);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = temp_fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32) ((temp_fv1 * z) + (-14.9));
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32) ((temp_fv1 * (-1.3999999999999986)) + 19.0);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = temp_fa0;
    return 0x14;
}


#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

#undef FP
#define D_801BBBF0 D_801BBBF0__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act21Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act21Wait
#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act21Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 0x16;
    }
    r = func_801C0B2C();
    t = (f32)(func_80034C24(r) / 1000000.0 - 82.1333331823349) / 5.5;
    FP->unk30 = t * 28.400000000000002 + (-49.7);
    FP->unk34 = t * (-11.3) + 24.5;
    FP->unk38 = t * (-13.299999999999999) + (-7.9);
    FP->unk3C = t * -1.0 + -14.5;
    FP->unk40 = t * (-6.8999999999999995) + 10.7;
    FP->unk44 = t * (-3.700000000000001) + 11.3;
    return 0x15;
}
#undef FP
#undef D_801BBBF0
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3
#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

#define D_801BBBF0 D_801BBBF0__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act22CameraWait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act22CameraWait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define FUNC_801F35A8_DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *) D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    f32 t;

    if (demoTimeElapsed(0x05F048B5) != 0) {
        return 0x17;
    }
    if (demoTimeElapsed(0x0594BB35) != 0) {
        t = (func_80034C24(func_801C0B2C()) / 1000000.0) - 93.6333331823348942;
        FUNC_801F35A8_DEST->unk30 = ((t / 6.0) * -46.3) + 30.8;
        FUNC_801F35A8_DEST->unk34 = ((t / 6.0) * -18.8) + 26.8;
        FUNC_801F35A8_DEST->unk38 = ((t / 6.0) * 53.3) + 23.5;
        FUNC_801F35A8_DEST->unk3C = ((t / 6.0) * -0.700000000000001066) + -14.1;
        FUNC_801F35A8_DEST->unk40 = ((t / 6.0) * 8.9) + 6.0f;
        FUNC_801F35A8_DEST->unk44 = ((t / 6.0) * -1.80000000000000071) + 15.5;
        func_8038BE98(33.3f);
    } else {
        t = (func_80034C24(func_801C0B2C()) / 1000000.0) - 87.6333331823348942;
        FUNC_801F35A8_DEST->unk30 = ((t / 6.0) * 8.1) + -3.0;
        FUNC_801F35A8_DEST->unk34 = ((t / 6.0) * -6.5) + 13.1;
        FUNC_801F35A8_DEST->unk38 = ((t / 6.0) * 20.6) + -10.4;
        FUNC_801F35A8_DEST->unk3C = ((t / 6.0) * 1.5) + -13.6;
        FUNC_801F35A8_DEST->unk40 = ((t / 6.0) * 3.40000000000000036) + 3.5;
        FUNC_801F35A8_DEST->unk44 = ((t / 6.0) * 0.900000000000000355) + 15.9;
        func_8038BE98((f32) (((t / 6.0) * 0.699999999999999289) + 18.3));
    }
    return 0x16;
}
#undef FUNC_801F35A8_DEST
#undef D_801BBBF0
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


#define D_801BBBF0 D_801BBBF0__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut0Task0Thread0Act1CameraWait_Struct demo00Cut0Task0Thread0Act1CameraWait_Struct__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct1 demo00Cut2Task0Thread0Act11CameraWait_Struct1__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct2 demo00Cut2Task0Thread0Act11CameraWait_Struct2__demo00Cut3Task0Thread0Act23Wait
#define demo00Cut2Task0Thread0Act11CameraWait_Struct3 demo00Cut2Task0Thread0Act11CameraWait_Struct3__demo00Cut3Task0Thread0Act23Wait
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

s32 demo00Cut3Task0Thread0Act23Wait(s32 arg0, s32 arg1) {
    f64 a;
    f64 b;
    f64 z;

    if (demoTimeElapsed(0x061E0F75) != 0) {
        return 0x18;
    }
    a = (f32)(func_80034C24(func_801C0B2C()) / 1000000.0 - 99.6333331823349) / 3.0;
    z = 1.0 - 1.0;
    b = a * z;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = b + -15.5;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = b + 8.0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = b + 76.8;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = b + (-14.8);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = a * 10.1 + 14.9;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = b + 13.7;
    return 0x17;
}
#undef D_801BBBF0
#undef demo00Cut0Task0Thread0Act1CameraWait_Struct
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct1
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct2
#undef demo00Cut2Task0Thread0Act11CameraWait_Struct3


s32 demo00Cut3Task0Thread0Act24Hold(s32 arg0, s32 arg1) {
    return 24;
}


s32 demo00Cut3Task0Thread0Act25Hold(s32 arg0, s32 arg1) {
    return 25;
}


s32 demo00Cut3Task0Thread0Act26Hold(s32 arg0, s32 arg1) {
    return 26;
}



s32 demo00Cut3Task1Thread0Act0(s32 arg0, s32 arg1) {
    func_801CD044();
    D_801CCF48(D_801DABB8, D_801DABBC);
    return 1;
}


extern f32 D_801FB870;

s32 demo00Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    func_801CCE0C(1);
    func_801CCE50(0x64, 0x64, 0x64);
    func_801CCE88(0, 0x64, 0x64, 0x64);
    func_801CCEC8(0, -0x7F, 0x19, 0);
    D_801FB870 = 0.130454034f;
    return 2;
}

#define D_801CCE0C D_801CCE0C__demo00Cut3Task1Thread0Act2Wait
#define D_801FD43C D_801FD43C__demo00Cut3Task1Thread0Act2Wait
#define D_801FD440 D_801FD440__demo00Cut3Task1Thread0Act2Wait
#define D_801FD444 D_801FD444__demo00Cut3Task1Thread0Act2Wait
#define D_801FD448 D_801FD448__demo00Cut3Task1Thread0Act2Wait
#define D_801FD44C D_801FD44C__demo00Cut3Task1Thread0Act2Wait
#define D_801FD450 D_801FD450__demo00Cut3Task1Thread0Act2Wait
extern f32 D_801FD43C;
extern f32 D_801FD440;
extern f32 D_801FD444;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;


extern s32 D_801CCE0C(s32);

s32 demo00Cut3Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    D_801CCE0C(3);
    D_801FD43C = 255.0f;
    D_801FD440 = 100.0f;
    D_801FD444 = 100.0f;
    func_801CCE88(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    func_801CCEC8(0, -0x50, 0x14, 0);
    D_801FD448 = 0.0f;
    D_801FD44C = 0.0f;
    D_801FD450 = 0.0f;
    func_801CCE88(1, (u32) D_801FD448 & 0xFF, (u32) D_801FD44C & 0xFF, (u32) D_801FD450 & 0xFF);
    func_801CCEC8(1, 0, -0x50, 0);
    if (demoTimeElapsed(0x5D1420) != 0) {
        return 3;
    }
    return 2;
}
#undef D_801CCE0C
#undef D_801FD43C
#undef D_801FD440
#undef D_801FD444
#undef D_801FD448
#undef D_801FD44C
#undef D_801FD450

extern u32 D_801FB874;
extern f32 D_801FD448;
extern f32 D_801FD44C;
extern f32 D_801FD450;

extern void func_801C0D04(s32, s32);


s32 demo00Cut3Task1Thread0Act3Wait(s32 arg0, s32 arg1) {
    f32 *r;
    f32 *g;
    f32 *b;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        D_801FB874 = 0;
        func_801C0D04(1, 0);
        return 4;
    }
    r = &D_801FD448;
    g = &D_801FD44C;
    b = &D_801FD450;
    *r = D_801FD448;
    *g = D_801FD44C;
    *b += 0.850000024f;
    func_801CCE88(1, (u32) *r & 0xFF, (u32) *g & 0xFF, (u32) *b & 0xFF);
    func_801CCEC8(1, 0, -0x50, 0);
    return 3;
}


typedef struct {
    f32 v[10];
} demo00Cut3Task1Thread0Act4Wait_Struct;

extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
extern f32 D_801FB878;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC60;
extern demo00Cut3Task1Thread0Act4Wait_Struct D_801FBC88;


s32 demo00Cut3Task1Thread0Act4Wait(s32 arg0, s32 arg1) {

    if (demoTimeElapsed(0x01607A5F) != 0) {
        func_801C0EB0(1, 0);
        func_801CCE88(1, 0, 0, 0);
        func_801CCEC8(1, 0, -0x50, 0);
        func_801CCE88(2, 0, 0, 0);
        return 5;
    }
    if (demoTimeElapsed(0x0132B39F) != 0) {
        D_801FD448 += 0;
        D_801FD44C += 0;
        D_801FD450 += (-2.83333325f);
        if (D_801FD450 < 0.0f) {
            D_801FD450 = 0.0f;
        }
        func_801CCE88(1, (u32)D_801FD448 & 0xFF, (u32)D_801FD44C & 0xFF, (u32)D_801FD450 & 0xFF);
        func_801CCEC8(1, 0, -0x50, 0);
    }
    if (demoTimeElapsed(0x0104ECDF) != 0) {
        f64 d;
        f32 f;
        demo00Cut3Task1Thread0Act4Wait_Struct a;
        demo00Cut3Task1Thread0Act4Wait_Struct b;
        s32 c;
        f32 t;

        a = D_801FBC60;
        b = D_801FBC88;
        d = func_80034C24(func_801C0F18(1, 0));
        f = D_801FB878;
        if ((f32)((d / 1000000.0) - 1.0) > f) {
            D_801FB874++;
            D_801FB874 %= 10;
            f += a.v[D_801FB874];
            (&D_801FB870)[2] = f;
        }
        t = b.v[D_801FB874] * 100.0f;
        func_801CCE88(2, c = (u32)t & 0xFF, c & 0xFF, (u8)c);
        func_801CCEC8(2, -0x50, -0x14, 0);
    }
    return 4;
}

extern f32 D_801FD43C;

extern s32 D_801CCE0C(s32);

extern f32 D_801FD440;
extern f32 D_801FD444;

s32 demo00Cut3Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    f32 h = 0.5f;
    D_801CCE0C(1);
    D_801FD43C += -2.125f * h;
    D_801FD440 += (-0.833333313f) * h;
    D_801FD444 += 0.666666687f * h;
    func_801CCE88(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FD43C = 255.0f;
        D_801FD440 = 100.0f;
        D_801FD444 = 100.0f;
        return 6;
    }
    return 5;
}



s32 demo00Cut3Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    f32 h = 0.5f;
    D_801CCE0C(1);
    D_801FD43C += -4.25f * h;
    D_801FD440 += (-1.66666663f) * h;
    D_801FD444 += 1.33333337f * h;
    func_801CCE88(0, (u32) D_801FD43C & 0xFF, (u32) D_801FD440 & 0xFF, (u32) D_801FD444 & 0xFF);
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        D_801FD43C = 76.5f;
        D_801FD440 = 30.0000019f;
        D_801FD444 = 156.0f;
        return 7;
    }
    return 6;
}

#define D_801FD42C D_801FD42C__demo00Cut3Task1Thread0Act7Wait
#define D_801FD430 D_801FD430__demo00Cut3Task1Thread0Act7Wait
#define D_801FD438 D_801FD438__demo00Cut3Task1Thread0Act7Wait



extern f32 D_801FD438[];
extern f32 D_801FD42C[];
extern f32 D_801FD430[];


s32 demo00Cut3Task1Thread0Act7Wait(s32 arg0, s32 arg1) {
    f32 scale = 0.3f;

    D_801CCE0C(1);
    D_801FD43C += -2.8333333f * scale;
    D_801FD440 += -1.1111112f * scale;
    D_801FD444 += 0.8888889f * scale;
    func_801CCE88(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
    if (demoTimeElapsed(0x0208531F) != 0) {
        D_801FD43C = 100.0f;
        D_801FD440 = 100.0f;
        D_801FD444 = 255.0f;
        func_801CCE88(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
        return 8;
    }
    return 7;
}
#undef D_801FD42C
#undef D_801FD430
#undef D_801FD438

extern f32 D_801FB87C;



s32 demo00Cut3Task1Thread0Act8Wait(s32 arg0, s32 arg1) {
    s8 r;
    s8 g;
    s8 b;
    s8 sp1C;
    s8 sp1B;
    f32 t;
    f32 *p = &D_801FB87C;

    if (demoTimeElapsed(0x049F1095) != 0) {
        return 9;
    }
    if (demoTimeElapsed(0x047149D5) != 0) {
        func_801CCE0C(1);
        func_801CCE88(0, 0x64, 0x64, 0x64);
        func_801CCEC8(0, 0, 0x50, 0);
        func_801CCE50(0x32, 0x32, 0x32);
    } else {
        if (demoTimeElapsed(0x043440D5) != 0) {
            D_801FB870 *= 2.5f;
        }
        if (demoTimeElapsed(0x0208531F) != 0) {
            t = D_801FB87C;
            t += D_801FB870;
            *p = t;
            if (6.28318548f < t) {
                *p = 0.0f;
            }
            r = 0x32;
            g = 0x32;
            b = 0x32;
            func_801CCE0C(2);
            func_801CCE50(r, g, b);
            sp1C = (s8)(s32)(func_80032720(D_801FB87C) * 80.0f);
            sp1B = (s8)(s32)(func_80029280(D_801FB87C) * 80.0f);
            func_801CCE88(0, 0, 0, 0xFE);
            func_801CCEC8(0, 0x14, sp1C, sp1B);
            func_801CCE88(1, 0, 0, 0xFE);
            sp1C = (s8)(s32)(func_80032720(D_801FB87C + 3.14159274f) * 80.0f);
            func_801CCEC8(1, 0x14, sp1C, (s8)(s32)(func_80029280(D_801FB87C + 3.14159274f) * 80.0f));
        }
    }
    return 8;
}



s32 demo00Cut3Task1Thread0Act9(s32 arg0, s32 arg1) {
    func_801CCE0C(2);
    func_801CCE50(0x4B, 0x4B, 0x4B);
    D_801FD43C = 100.0f;
    D_801FD440 = 100.0f;
    D_801FD444 = 255.0f;
    func_801CCE88(0, (u32)D_801FD43C & 0xFF, (u32)D_801FD440 & 0xFF, (u32)D_801FD444 & 0xFF);
    func_801CCEC8(0, 0, 0x50, 0);
    D_801FD448 = 255.0f;
    D_801FD44C = 255.0f;
    D_801FD450 = 255.0f;
    func_801CCE88(1, (u32)D_801FD448 & 0xFF, (u32)D_801FD44C & 0xFF, (u32)D_801FD450 & 0xFF);
    func_801CCEC8(1, 0, -0x50, 0);
    return 10;
}


s32 demo00Cut3Task1Thread0Act10Wait(s32 arg0, s32 arg1) {
    f32 t;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 0xB;
    }
    if (demoTimeElapsed(0x04ECE275) != 0) {
        r = func_801C0B2C();
        t = (f32) ((((f64) (f32) ((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0) * (-155.0)) + 255.0);
        D_801FD448 = t;
        D_801FD44C = t;
        D_801FD450 = t;
        func_801CCE88(1, (u32) D_801FD448 & 0xFF, (u32) D_801FD44C & 0xFF, (u32) D_801FD450 & 0xFF);
        func_801CCEC8(1, 0, -0x50, 0);
    }
    return 0xA;
}


s32 demo00Cut3Task1Thread0Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo00Cut3Task1Thread0Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}


extern u8 D_8038DE08[];
extern u8 D_8038DE20[];
extern u8 D_8038DE38[];
extern u8 D_8038DE50[];

s32 demo00Cut3Task3Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x263, D_8038DD90);
    D_8038BA70();
    func_801C2420(0x264, D_8038DDA8);
    D_8038BA70();
    func_801C2420(0x266, D_8038DDC0);
    D_8038BA70();
    func_801C2420(0x267, D_8038DDD8);
    D_8038BA70();
    func_801C2420(0x268, D_8038DDF0);
    D_8038BA70();
    func_801C2420(0x269, D_8038DE08);
    D_8038BA70();
    func_801C2420(0x265, D_8038DE20);
    D_8038BA70();
    func_801C2420(0x84, D_8038DE38);
    D_8038BA70();
    func_801C2420(0x3, D_8038DE50);
    D_8038BA70();
    return 1;
}


extern u8 D_8038D8AC[];
extern u8 D_801D9040[];
extern u8 D_801D9080[];
extern u8 D_801D90B8[];

typedef struct demo00Cut3Task3Thread0Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo00Cut3Task3Thread0Act1_Struct3;

typedef struct demo00Cut3Task3Thread0Act1_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread0Act1_Struct3 *unk30;
} demo00Cut3Task3Thread0Act1_Struct2;

#define OBJ ((demo00Cut3Task3Thread0Act1_Struct2 **)D_8038D8D0)

s32 demo00Cut3Task3Thread0Act1(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;

    for (i = 0; i < 5; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80005E44(D_8038D8CC, D_8038D8AC);
    func_80005E44(D_8038D8CC, D_8038D88C);
    func_80005E44(D_8038D8CC, D_8038D88C);
    for (i = 0; i != 12; i++) {
        func_80005E44(D_8038D8CC, D_8038D88C);
    }
    func_80006214(D_8038D8CC);
    func_8012C89C(D_8038D8CC, 0, 0x263, 0);
    func_8012C89C(D_8038D8CC, 1, 0x264, 0);
    func_8012C89C(D_8038D8CC, 2, 0x266, 0);
    func_8012C89C(D_8038D8CC, 3, 0x267, 0);
    func_8012C89C(D_8038D8CC, 4, 0x268, 0);
    func_8012C89C(D_8038D8CC, 5, 0x269, 0);
    func_8012C89C(D_8038D8CC, 6, 0x84, 0);
    func_8012C89C(D_8038D8CC, 7, 0x84, 2);
    for (i = 0; i != 12; i++) {
        func_8012C89C(D_8038D8CC, i + 8, 0x265, 0);
    }
    OBJ[0]->unk30->unk4 = 0.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = 0.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = 0.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = 0.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = 5120.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = 0.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = 0.0f;
    OBJ[3]->unk30->unk8 = 0.0f;
    OBJ[3]->unk30->unkC = 0.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk30 = (s32)D_801D9040 | 0x40000000;
    OBJ[3]->unk30->unk24 = 0x100;
    OBJ[3]->unk30->unk48 = 0;
    OBJ[3]->unk30->unk49 = 0;
    OBJ[3]->unk30->unk4A = 0;
    OBJ[3]->unk30->unk4B = 0xFF;
    OBJ[4]->unk30->unk4 = 5120.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = 0.0f;
    OBJ[4]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk30 = (s32)D_801D9080 | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0;
    OBJ[4]->unk30->unk49 = 0;
    OBJ[4]->unk30->unk4A = 0;
    OBJ[4]->unk30->unk4B = 0xFF;
    OBJ[5]->unk30->unk4 = 5120.0f;
    OBJ[5]->unk30->unk8 = 10.0f;
    OBJ[5]->unk30->unkC = 0.0f;
    OBJ[5]->unk30->unk12 = 0;
    OBJ[5]->unk30->unk30 = (s32)D_801D90B8 | 0x40000000;
    OBJ[5]->unk30->unk24 = 0x100;
    OBJ[5]->unk30->unk48 = 0x42;
    OBJ[5]->unk30->unk49 = 0xDE;
    OBJ[5]->unk30->unk4A = 0xF8;
    OBJ[5]->unk30->unk4B = 0x3C;
    OBJ[6]->unk30->unk4 = 5120.0f;
    OBJ[6]->unk30->unk8 = 10.0f;
    OBJ[6]->unk30->unkC = 0.0f;
    OBJ[6]->unk30->unk12 = 0;
    OBJ[7]->unk30->unk4 = 5120.0f;
    OBJ[7]->unk30->unk8 = 10.0f;
    OBJ[7]->unk30->unkC = 0.0f;
    OBJ[7]->unk30->unk12 = 0;
    for (j = 0; j != 12; j++) {
        OBJ[j + 8]->unk30->unk4 = 5120.0f;
        OBJ[j + 8]->unk30->unk8 = 0.0f;
        OBJ[j + 8]->unk30->unkC = 0.0f;
        OBJ[j + 8]->unk30->unk12 = 0;
    }
    return 2;
}


struct demo00Cut3Task3Thread0Act2Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
};
struct demo00Cut3Task3Thread0Act2Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread0Act2Wait_Struct3 *unk30;
};
struct demo00Cut3Task3Thread0Act2Wait_Struct1 {
    struct demo00Cut3Task3Thread0Act2Wait_Struct2 *unk0;
};

s32 demo00Cut3Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x043440D5) != 0) {
        ((struct demo00Cut3Task3Thread0Act2Wait_Struct1 *)D_8038D8D0)->unk0->unk30->unk4 = 5120.0f;
        return 3;
    }
    return 2;
}


s32 demo00Cut3Task3Thread0Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread0Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread0Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread1Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task3Thread1Act1_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act1_Struct3 *unk30;
};

struct demo00Cut3Task3Thread1Act1_Struct1 {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act1_Struct2 *unk4;
};

s32 demo00Cut3Task3Thread1Act1(s32 arg0, s32 arg1) {
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)D_8038D8D0)->unk4->unk30->unk4 = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)D_8038D8D0)->unk4->unk30->unk8 = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)D_8038D8D0)->unk4->unk30->unkC = 0.0f;
    ((struct demo00Cut3Task3Thread1Act1_Struct1 *)D_8038D8D0)->unk4->unk30->unk12 = 0;
    return 2;
}



struct demo00Cut3Task3Thread1Act2Wait_StructC {
    u8 pad0[8];
    f32 unk8;
};

struct demo00Cut3Task3Thread1Act2Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act2Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread1Act2Wait_StructA {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act2Wait_StructB *unk4;
};

s32 demo00Cut3Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task3Thread1Act2Wait_StructC *c;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        c = ((struct demo00Cut3Task3Thread1Act2Wait_StructA *)D_8038D8D0)->unk4->unk30;
        c->unk8 = c->unk8 + 0.181666672f;
        if (demoTimeElapsed(0x01BC07DF) != 0) {
            ((struct demo00Cut3Task3Thread1Act2Wait_StructA *)D_8038D8D0)->unk4->unk30->unk8 = 0.0f;
            return 3;
        }
    }
    return 2;
}



struct demo00Cut3Task3Thread1Act3Wait_Struct1 {
    u8 pad0[0x4];
    void *unk4;
};

struct demo00Cut3Task3Thread1Act3Wait_Struct2 {
    u8 pad0[0x30];
    f32 *unk30;
};

s32 demo00Cut3Task3Thread1Act3Wait(s32 arg0, s32 arg1) {
    f32 *temp_v0;

    temp_v0 = ((struct demo00Cut3Task3Thread1Act3Wait_Struct2 *) ((struct demo00Cut3Task3Thread1Act3Wait_Struct1 *) D_8038D8D0)->unk4)->unk30;
    temp_v0[2] = temp_v0[2] + 0.183333337f;
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        ((struct demo00Cut3Task3Thread1Act3Wait_Struct2 *) ((struct demo00Cut3Task3Thread1Act3Wait_Struct1 *) D_8038D8D0)->unk4)->unk30[2] = 80.0f;
        return 4;
    }
    return 3;
}



struct demo00Cut3Task3Thread1Act4Wait_Node {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
};

struct demo00Cut3Task3Thread1Act4Wait_Mid {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread1Act4Wait_Node *unk30;
};

struct demo00Cut3Task3Thread1Act4Wait_Top {
    u8 pad0[4];
    struct demo00Cut3Task3Thread1Act4Wait_Mid *unk4;
};

s32 demo00Cut3Task3Thread1Act4Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task3Thread1Act4Wait_Node *temp_v0;

    temp_v0 = ((struct demo00Cut3Task3Thread1Act4Wait_Top *)D_8038D8D0)->unk4->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.22000003f;
    if (demoTimeElapsed(0x0208531F) != 0) {
        ((struct demo00Cut3Task3Thread1Act4Wait_Top *)D_8038D8D0)->unk4->unk30->unk4 = 5120.0f;
        ((struct demo00Cut3Task3Thread1Act4Wait_Top *)D_8038D8D0)->unk4->unk30->unk8 = 0.0f;
        return 5;
    }
    return 4;
}


s32 demo00Cut3Task3Thread1Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut3Task3Thread1Act6Hold(s32 arg0, s32 arg1) {
    return 6;
}


s32 demo00Cut3Task3Thread1Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task3Thread1Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}



s32 demo00Cut3Task3Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}



struct demo00Cut3Task3Thread2Act1Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task3Thread2Act1Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread2Act1Wait_Struct3 *unk30;
};

struct demo00Cut3Task3Thread2Act1Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut3Task3Thread2Act1Wait_Struct2 *unk8;
};

s32 demo00Cut3Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x47149D5) != 0) {
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) D_8038D8D0)->unk8->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) D_8038D8D0)->unk8->unk30->unk8 = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) D_8038D8D0)->unk8->unk30->unkC = 0.0f;
        ((struct demo00Cut3Task3Thread2Act1Wait_Struct1 *) D_8038D8D0)->unk8->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task3Thread2Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut3Task3Thread2Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread2Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread2Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread3Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


#define PX (*(u8 **)(*(u8 **)(*(u8 **)&D_8038D8D0 + 0xC) + 0x30))

s32 demo00Cut3Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    f64 z;
    f64 v;
    u32 t;
    u64 r;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        return 2;
    }
    if (demoTimeElapsed(0x5D1420) != 0) {
        r =func_801C0B2C();
        v = (f64)(f32)(func_80034C24(r) / 1000000.0 - 6.1) / 9.999999999999998;
        z = 1.0 - 1.0;
        t = (u32)(f32)(v * z);
        PX[0x48] = t;
        PX[0x49] = t;
        PX[0x4A] = (u32)(f32)(v * 153.0);
        PX[0x4B] = 0xFF;
    }
    return 1;
}


struct demo00Cut3Task3Thread3Act2Wait_S3 { u8 pad[0x48]; u8 b48; u8 b49; u8 b4A; u8 b4B; };
struct demo00Cut3Task3Thread3Act2Wait_S2 { u8 pad[0x30]; struct demo00Cut3Task3Thread3Act2Wait_S3 *u30; };
struct demo00Cut3Task3Thread3Act2Wait_S1 { u8 pad[0xC]; struct demo00Cut3Task3Thread3Act2Wait_S2 *uC; };

s32 demo00Cut3Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    f64 d;
    f64 z;
    u64 t;

    if (demoTimeElapsed(0x01607A5F) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x0132B39F) != 0) {
        t = func_801C0B2C();
        d = (f64)(f32)(func_80034C24(t) / 1000000.0 - 20.099999999999998) / 3.0;
        z = 1.0 - 1.0;
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&D_8038D8D0)->uC->u30->b48 = (u32)(f32)(d * z);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&D_8038D8D0)->uC->u30->b49 = (u32)(f32)(d * z);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&D_8038D8D0)->uC->u30->b4A = (u32)(f32)(d * (-151.0) + 153.0);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&D_8038D8D0)->uC->u30->b4B = 0xFF;
    }
    return 2;
}


s32 demo00Cut3Task3Thread3Act3Goto4(s32 arg0, s32 arg1) {
    return 4;
}

#define D_8038D8D0 D_8038D8D0__demo00Cut3Task3Thread3Act4Wait

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;

extern demo00Cut3Task3Thread3Act4Wait_Struct1 *D_8038D8D0;

s32 demo00Cut3Task3Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x43440D5) != 0) {
        D_8038D8D0->unkC->unk30->unk4 = 5120.0f;
        return 5;
    }
    D_8038D8D0->unkC->unk30->unk4 = 0.0f;
    D_8038D8D0->unkC->unk30->unk8 = 0.0f;
    D_8038D8D0->unkC->unk30->unkC = 0.0f;
    D_8038D8D0->unkC->unk30->unk12 = 0;
    return 4;
}
#undef D_8038D8D0


s32 demo00Cut3Task3Thread3Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread4Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
    u8 pad2[0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct demo00Cut3Task3Thread4Act1Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread4Act1Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread4Act1Wait_StructA {
    u8 pad0[0x10];
    struct demo00Cut3Task3Thread4Act1Wait_StructB *unk10;
};

s32 demo00Cut3Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk8 = 0.0f;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unkC = 0.0f;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk12 = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk48 = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk49 = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk4A = 0;
        ((struct demo00Cut3Task3Thread4Act1Wait_StructA *)D_8038D8D0)->unk10->unk30->unk4B = 0xFF;
        return 2;
    }
    return 1;
}


typedef struct demo00Cut3Task3Thread4Act2Wait_Struct3 { u8 pad[0x48]; u8 r, g, b, a; } demo00Cut3Task3Thread4Act2Wait_Struct3;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct2 { u8 pad[0x30]; demo00Cut3Task3Thread4Act2Wait_Struct3 *unk30; } demo00Cut3Task3Thread4Act2Wait_Struct2;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct1 { u8 pad[0x10]; demo00Cut3Task3Thread4Act2Wait_Struct2 *unk10; } demo00Cut3Task3Thread4Act2Wait_Struct1;

#define P ((demo00Cut3Task3Thread4Act2Wait_Struct1 *)D_8038D8D0)

s32 demo00Cut3Task3Thread4Act2Wait(s32 arg0, s32 arg1) {
    f32 f;
    u8 c;
    u64 t;
    f32 z;

    if (demoTimeElapsed(0x049F1095)) {
        return 3;
    }
    if (demoTimeElapsed(0x04976F75)) {
        t = func_801C0B2C();
        f = (f32)(func_80034C24(t) / 1000000.0 - 77.03333327770233) / 0.5f;
        z = 1.0f - 1.0f;
        c = (u32)(f * 153.0f);
        P->unk10->unk30->r = c;
        P->unk10->unk30->g = c;
        P->unk10->unk30->b = c;
        P->unk10->unk30->a = (u32)(f * z + 255.0f);
    }
    return 2;
}


struct demo00Cut3Task3Thread4Act3Wait_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo00Cut3Task3Thread4Act3Wait_S2 {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread4Act3Wait_S3 *unk30;
};
struct demo00Cut3Task3Thread4Act3Wait_S1 {
    u8 pad[0x10];
    struct demo00Cut3Task3Thread4Act3Wait_S2 *unk10;
};

#define demo00Cut3Task3Thread4Act3Wait_S1 demo00Cut3Task3Thread4Act3Wait_S1__demo00Cut3Task3Thread4Act3Wait
#define demo00Cut3Task3Thread4Act3Wait_S2 demo00Cut3Task3Thread4Act3Wait_S2__demo00Cut3Task3Thread4Act3Wait
#define demo00Cut3Task3Thread4Act3Wait_S3 demo00Cut3Task3Thread4Act3Wait_S3__demo00Cut3Task3Thread4Act3Wait

struct demo00Cut3Task3Thread4Act3Wait_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo00Cut3Task3Thread4Act3Wait_S2 {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread4Act3Wait_S3 *unk30;
};
struct demo00Cut3Task3Thread4Act3Wait_S1 {
    u8 pad[0x10];
    struct demo00Cut3Task3Thread4Act3Wait_S2 *unk10;
};

s32 demo00Cut3Task3Thread4Act3Wait(s32 arg0, s32 arg1) {
    f64 fv;
    f64 z;
    u32 v;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x04ECE275) != 0) {
    r = func_801C0B2C();
    fv = (f64)(f32)((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0;
    v = (u32)(f32)((fv * (-133.0)) + 153.0);
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)D_8038D8D0)->unk10->unk30->b48 = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)D_8038D8D0)->unk10->unk30->b49 = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)D_8038D8D0)->unk10->unk30->b4A = v;
    z = 1.0 - 1.0;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)D_8038D8D0)->unk10->unk30->b4B = (u32)(f32)((fv * z) + 255.0);
    }
    return 3;
}
#undef demo00Cut3Task3Thread4Act3Wait_S1
#undef demo00Cut3Task3Thread4Act3Wait_S2
#undef demo00Cut3Task3Thread4Act3Wait_S3


s32 demo00Cut3Task3Thread4Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread4Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread5Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread5Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo00Cut3Task3Thread5Act1Wait_StructB {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread5Act1Wait_StructC *unk30;
};

struct demo00Cut3Task3Thread5Act1Wait_StructA {
    u8 pad0[0x14];
    struct demo00Cut3Task3Thread5Act1Wait_StructB *unk14;
};

s32 demo00Cut3Task3Thread5Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8DE81F) != 0) {
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)D_8038D8D0)->unk14->unk30->unk4 = 0.0f;
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)D_8038D8D0)->unk14->unk30->unk8 = 5.0f;
        ((struct demo00Cut3Task3Thread5Act1Wait_StructA *)D_8038D8D0)->unk14->unk30->unkC = 0.0f;
        return 2;
    }
    return 1;
}


struct demo00Cut3Task3Thread5Act2Wait_Struct1;
struct demo00Cut3Task3Thread5Act2Wait_Struct2;
struct demo00Cut3Task3Thread5Act2Wait_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
};
struct demo00Cut3Task3Thread5Act2Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread5Act2Wait_Struct3 *unk30;
};
struct demo00Cut3Task3Thread5Act2Wait_Struct1 {
    u8 pad0[0x14];
    struct demo00Cut3Task3Thread5Act2Wait_Struct2 *unk14;
};


s32 demo00Cut3Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        ((struct demo00Cut3Task3Thread5Act2Wait_Struct1 *) D_8038D8D0)->unk14->unk30->unk4 = 5120.0f;
        return 3;
    }
    temp_ret = func_801C0B2C();
    ((struct demo00Cut3Task3Thread5Act2Wait_Struct1 *) D_8038D8D0)->unk14->unk30->unk8 = (f32) ((((f64) (f32) ((func_80034C24(temp_ret) / 1000000.0) - 9.1) / 3.9999999999999982) * 13.0) + 5.0);
    return 2;
}


s32 demo00Cut3Task3Thread5Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread5Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread5Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread6Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut3Task3Thread6Act1Wait_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo00Cut3Task3Thread6Act1Wait_StructB;

typedef struct demo00Cut3Task3Thread6Act1Wait_StructA {
    u8 pad0[0x30];
    demo00Cut3Task3Thread6Act1Wait_StructB *unk30;
} demo00Cut3Task3Thread6Act1Wait_StructA;

typedef struct demo00Cut3Task3Thread6Act1Wait_StructRoot {
    u8 pad0[0x18];
    demo00Cut3Task3Thread6Act1Wait_StructA *unk18;
} demo00Cut3Task3Thread6Act1Wait_StructRoot;

s32 demo00Cut3Task3Thread6Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)D_8038D8D0)->unk18->unk30->unk4 = -16.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)D_8038D8D0)->unk18->unk30->unk8 = 0.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)D_8038D8D0)->unk18->unk30->unkC = -28.0f;
        ((demo00Cut3Task3Thread6Act1Wait_StructRoot *)D_8038D8D0)->unk18->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task3Thread6Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut3Task3Thread6Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread6Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread6Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread7Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut3Task3Thread7Act1Wait_Struct1 {
    u8 pad0[0x1C];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unk1C;
} demo00Cut3Task3Thread7Act1Wait_Struct1;

s32 demo00Cut3Task3Thread7Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)D_8038D8D0)->unk1C->unk30->unk4 = -16.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)D_8038D8D0)->unk1C->unk30->unk8 = 0.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)D_8038D8D0)->unk1C->unk30->unkC = -28.0f;
        ((demo00Cut3Task3Thread7Act1Wait_Struct1 *)D_8038D8D0)->unk1C->unk30->unk12 = 0;
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task3Thread7Act2Hold(s32 arg0, s32 arg1) {
    return 2;
}


s32 demo00Cut3Task3Thread7Act3Hold(s32 arg0, s32 arg1) {
    return 3;
}


s32 demo00Cut3Task3Thread7Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread7Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}



s32 demo00Cut3Task3Thread8Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task3Thread8Act1Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task3Thread8Act1Wait_StructB {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread8Act1Wait_StructC *unk30;
};
struct demo00Cut3Task3Thread8Act1Wait_StructA {
    u8 pad[0x20];
    struct demo00Cut3Task3Thread8Act1Wait_StructB *unk20[12];
};

s32 demo00Cut3Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    f32 y;
    s32 i;

    if (demoTimeElapsed(0x0208531F) != 0) {
        y = -420.0f;
        for (i = 0; i < 12; i++) {
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)D_8038D8D0)->unk20[i]->unk30->unk4 = 0.0f;
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)D_8038D8D0)->unk20[i]->unk30->unk8 = y;
            y += 70.0f;
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)D_8038D8D0)->unk20[i]->unk30->unkC = 0.0f;
            ((struct demo00Cut3Task3Thread8Act1Wait_StructA *)D_8038D8D0)->unk20[i]->unk30->unk12 = 0;
        }
        return 2;
    }
    return 1;
}


struct demo00Cut3Task3Thread8Act2Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task3Thread8Act2Wait_StructB {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread8Act2Wait_StructC *unk30;
};
struct demo00Cut3Task3Thread8Act2Wait_StructA {
    u8 pad[0x20];
    struct demo00Cut3Task3Thread8Act2Wait_StructB *unk20[12];
};

#define A ((struct demo00Cut3Task3Thread8Act2Wait_StructA *)D_8038D8D0)

s32 demo00Cut3Task3Thread8Act2Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 y;

    for (i = 0; i != 12; i++) {
        if ((s32)A->unk20[i]->unk30->unk8 >= 420) {
            A->unk20[i]->unk30->unk8 = -420.0f;
        }
        A->unk20[i]->unk30->unk8 += 2.0f;
    }
    if (demoTimeElapsed(0x043440D5)) {
        y = -420.0f;
        for (j = 0; j < 12; j++) {
            A->unk20[j]->unk30->unk4 = 0.0f;
            A->unk20[j]->unk30->unk8 = y;
            y += 70.0f;
            A->unk20[j]->unk30->unkC = 0.0f;
            A->unk20[j]->unk30->unk12 = 0;
        }
        return 3;
    }
    return 2;
}


s32 demo00Cut3Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    f32 a;

    if (demoTimeElapsed(0x047149D5) != 0) {
        a = 130.0f;
        for (i = 0; i < 12; i++) {
            A->unk20[i]->unk30->unk4 = 0.0f;
            A->unk20[i]->unk30->unk8 = a;
            a += 70.0f;
            A->unk20[i]->unk30->unkC = 0.0f;
            A->unk20[i]->unk30->unk12 = 0;
        }
        return 4;
    } else {
        for (j = 0; j < 12; j++) {
            if ((s32)A->unk20[j]->unk30->unk8 >= 420) {
                A->unk20[j]->unk30->unk8 = -420.0f;
            }
            A->unk20[j]->unk30->unk8 += 5.0f;
        }
        return 3;
    }
}


s32 demo00Cut3Task3Thread8Act4Hold(s32 arg0, s32 arg1) {
    return 4;
}


s32 demo00Cut3Task3Thread8Act5Hold(s32 arg0, s32 arg1) {
    return 5;
}


s32 demo00Cut3Task4Thread0Act0(s32 arg0, s32 arg1) {
    func_801C2420(0x11C, D_801E0A48);
    func_801CC318();
    func_801CC458(0, func_801DAE70 + 0x5C);
    func_801CC4C0(0, func_801DAE70 + 0x60);
    func_801C2420(0x57, D_801E0A48 + 0x18);
    func_801CC318();
    func_801CC458(1, func_801DAEE8 + 0x30);
    func_801CC4C0(1, func_801DAEE8 + 0x34);
    func_801CC458(2, D_801DAFD8);
    return 1;
}

#define func_801CFD34 func_801CFD34__demo00Cut3Task4Thread0Act1

extern void func_801CFD34(s32 a);

s32 demo00Cut3Task4Thread0Act1(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    func_80005670(func_801DAAF0.unk24, func_801DAE70 + 0x48);
    func_801D048C(1);
    func_801D03E0(0);
    func_801D03EC(0);
    func_80005670(func_801DAAF0.unk24->unk8, func_801DAEE8 + 0x1C);
    func_801D0A68(1);
    func_80005670(*(void **)((u8 *)func_801DAAF0.unk24->unk8 + 0x8), D_801DAFC4);
    func_801CC530();
    return 2;
}
#undef func_801CFD34


s32 demo00Cut3Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -3.5f;
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = 1.79999995f;
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(0, 0x01B80017, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}

#define func_801CC470 func_801CC470__demo00Cut3Task4Thread0Act3Wait

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo00Cut3Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2F4D60) != 0) {
        func_801CC470(0, 0x01B80017, 0, 0x100, 6.0f);
        return 4;
    }
    return 3;
}
#undef func_801CC470


s32 demo00Cut3Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (((s32 *) demoGetTask(0))[3] >= 3) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = -3.5f;
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = 1.79999995f;
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(0, 0x02A80019, 0, 0, 2.0f);
        return 5;
    }
    return 4;
}


s32 demo00Cut3Task4Thread0Act5Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task4Thread0Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


struct demo00Cut3Task4Thread0Act7Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread0Act7Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread0Act7Wait_Struct2 *unk24;
};

struct demo00Cut3Task4Thread0Act7Wait_Struct0 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread0Act7Wait_Struct1 *unk8;
};

s32 demo00Cut3Task4Thread0Act7Wait(s32 arg0, s32 arg1)
{
  u8 *base;
  if (demoTimeElapsed(0x0104ECDF) != 0)
  {
    base = (u8 *) (&func_801DAAF0);
    base += 0x24;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk4 = 6.5f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk8 = 0.0f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unkC = 1.79999995f;
    (*((struct demo00Cut3Task4Thread0Act7Wait_Struct0 **) base))->unk8->unk24->unk2C->unk12 = 0x1800;
    func_801CC470(0, 0x01B8000B, 0, 0x1000, 2.0f);
    return 8;
  }
  return 7;
}


s32 demo00Cut3Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0132B39F) != 0) {
        return 9;
    }
    return 8;
}


struct demo00Cut3Task4Thread0Act9Wait_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo00Cut3Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01607A5F) != 0) {
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) D_801DAB14->unk8->unk24->unk2C)->unk4 = 2.9000001f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) D_801DAB14->unk8->unk24->unk2C)->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) D_801DAB14->unk8->unk24->unk2C)->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) D_801DAB14->unk8->unk24->unk2C)->unk12 = 0x1800;
        func_801CC470(0, 0x02A8000D, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}


#define D_801DAB14 D_801DAB14__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct0 demo00Cut2Task4Thread0Act3Wait_Struct0__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct1 demo00Cut2Task4Thread0Act3Wait_Struct1__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct2 demo00Cut2Task4Thread0Act3Wait_Struct2__demo00Cut3Task4Thread0Act10Wait
#define demo00Cut2Task4Thread0Act3Wait_Struct3 demo00Cut2Task4Thread0Act3Wait_Struct3__demo00Cut3Task4Thread0Act10Wait
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *D_801DAB14;

s32 demo00Cut3Task4Thread0Act10Wait(s32 arg0, s32 arg1)
{
    struct demo00Cut2Task4Thread0Act3Wait_Struct0 **p;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        p = &D_801DAB14;
        (*p)->unk8->unk24->unk2C->unk4 = -2.0f;
        (*p)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk24->unk2C->unkC = (-1.29999995f);
        (*p)->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(0, 0x01B80022, 0, 0x1100, 3.0f);
        return 0xB;
    }
    return 0xA;
}
#undef D_801DAB14
#undef demo00Cut2Task4Thread0Act3Wait_Struct0
#undef demo00Cut2Task4Thread0Act3Wait_Struct1
#undef demo00Cut2Task4Thread0Act3Wait_Struct2
#undef demo00Cut2Task4Thread0Act3Wait_Struct3


extern s32 D_801FB9C8;

s32 demo00Cut3Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FB9C8 = 0;
        return 0xC;
    }
    return 0xB;
}

#define func_801CC470 func_801CC470__demo00Cut3Task4Thread0Act12Wait

extern s32 D_801CFD40();
extern void func_801CC470(s32, s32, s32, s32, f32);

s32 demo00Cut3Task4Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (D_801FB9C8 == 0) {
        goto case0;
    }
    if (D_801FB9C8 != 1) {
        goto done;
    }
    goto case1;

case0:
    if (demoTimeElapsed(0x01F16FBF) != 0) {
        func_801CC4D8(0, 0x01B80019, 0, 0, 6.0f);
        D_801FB9C8 = 1;
    }
    goto done;

case1:
    if (D_801CFD40() == 0) {
        func_801CC470(0, 0x01B80019, 0, 0, 2.5f);
        D_801FB9C8 = 0;
        return 0xD;
    }

done:
    return 0xC;
}
#undef func_801CC470

struct demo00Cut3Task4Thread0Act13Wait_S3 { u8 pad[4]; f32 u4; f32 u8; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act13Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act13Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act13Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act13Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act13Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act13Wait_S1 *u8; };

#define P (*(struct demo00Cut3Task4Thread0Act13Wait_S0 **)&D_801DAB14)

s32 demo00Cut3Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (D_801FB9C8 == 0) goto c0;
    if (D_801FB9C8 == 1) goto c1;
    if (D_801FB9C8 == 2) goto c2;
    return 0xD;
c0:
    if (demoTimeElapsed(0x0226D79F) != 0) {
        P->u8->u24->u2C->u4 = 3.4525001f;
        P->u8->u24->u2C->u8 = 0.0f;
        P->u8->u24->u2C->uC = 5.62270021f;
        P->u8->u24->u2C->u12 = 0xC71;
        func_801CC470(0, 0x0190002F, 0, 0, 3.0f);
        D_801FB9C8 = 1;
    }
    goto end;
c1:
    if (func_801CFD50() != 0) {
        func_801CC470(0, 0x01900026, 0, 0, 3.0f);
        D_801FB9C8 = 2;
    }
    goto end;
c2:
    if (func_801CFD50() != 0) {
        func_801CC470(0, 0x01900026, 0, 1, 1.0f);
        return 0xE;
    }
end:
    return 0xD;
}


s32 demo00Cut3Task4Thread0Act14(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = demoGetTask(0);
    if (temp[3] >= 0xC) {
        return 0xF;
    }
    return 0xE;
}


s32 demo00Cut3Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x031AFB9F) != 0) {
        return 0x10;
    }
    return 0xF;
}



s32 demo00Cut3Task4Thread0Act16(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 17;
    }
    return 16;
}


s32 demo00Cut3Task4Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
struct demo00Cut3Task4Thread0Act18Wait_V { f32 x; f32 y; f32 z; };
extern struct demo00Cut3Task4Thread0Act18Wait_V *D_801CFD90();

#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&D_801DAB14)
#define Q P->u8_->u24->u2C

s32 demo00Cut3Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread0Act18Wait_V *v;
    f32 a, b;

    if (demoTimeElapsed(0x040F1FA0) != 0) {
        Q->u4 = (-11.3999996f);
        Q->u8_ = 0.0f;
        Q->uC = 8.0f;
        Q->u12 = 0x844;
        func_801CC470(0, 0x01B8000D, 0, 0, 1.0f);
        return 0x13;
    }
    v = D_801CFD90();
    a = v->x;
    if ((a < 0.0f ? -a : a) < 3.0) {
        Q->u4 += a;
    }
    Q->u8_ += v->y;
    b = v->z;
    if ((b < 0.0f ? -b : b) < 3.0) {
        Q->uC += b;
    }
    return 0x12;
}


s32 demo00Cut3Task4Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}

#define NDX (*(u8 **)(*(u8 **)(*(u8 **)((u8 *)*(u8 **)&D_801DAB14 + 8) + 0x24) + 0x2C))
#define NFX(o) (*(f32 *)(NDX + (o)))

s32 demo00Cut3Task4Thread0Act20Wait(s32 arg0, s32 arg1) {
    f32 *v;
    f32 f;
    f32 a;
    if (demoTimeElapsed(0x043440D5) != 0) {
        NFX(4) = 0.0f;
        NFX(8) = 0.0f;
        NFX(0xC) = 0.0f;
        *(s16 *)(NDX + 0x12) = 0;
        func_801CC470(0, 0x02A8000E, 0, 0x1100, 2.0f);
        return 0x15;
    }
    v = (f32 *)D_801CFD90();
    f = v[0];
    if (f < 0.0f) {
        a = -f;
    } else {
        a = f;
    }
    if ((f64)a < 10.0) {
        NFX(4) = NFX(4) + f;
    }
    NFX(8) = v[1] + NFX(8);
    f = v[2];
    if ((f64)f > 0.0) {
        NFX(0xC) = NFX(0xC) + f;
    }
    return 0x14;
}


s32 demo00Cut3Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0x16;
    }
    return 0x15;
}


struct demo00Cut3Task4Thread0Act22_Hdr {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut3Task4Thread0Act22(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread0Act22_Hdr *hdr;

    hdr = (struct demo00Cut3Task4Thread0Act22_Hdr *)demoGetTask(0);
    if (hdr->unkC >= 0x14) {
        D_801DAB14->unk8->unk24->unk2C->unk4 = (-14.3000002f);
        D_801DAB14->unk8->unk24->unk2C->unk8 = 19.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = 17.7999992f;
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0x1000;
        func_801CC470(0, 0x02A80012, 0, 0x1000, 6.0f);
        return 0x17;
    }
    return 0x16;
}


extern f32 D_801FB9CC;

s32 demo00Cut3Task4Thread0Act23Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04ECE275) != 0) {
        func_801CC470(0, 0x02A80012, 0x17, 0x1000, 1.0f);
        func_801CC4D8(0, 0x02A80014, 0, 0, 150.0f);
        D_801FB9CC = func_801DAAF0.unk24->unk8->unk24->unk2C->unk8;
        return 0x18;
    }
    return 0x17;
}


struct demo00Cut3Task4Thread0Act24Wait_S3 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act24Wait_S4 *unk2C; };
struct demo00Cut3Task4Thread0Act24Wait_S4 { u8 pad[8]; f32 unk8; };
struct demo00Cut3Task4Thread0Act24Wait_S2 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act24Wait_S3 *unk24; };
struct demo00Cut3Task4Thread0Act24Wait_S1 { u8 pad[8]; struct demo00Cut3Task4Thread0Act24Wait_S2 *unk8; };
#define P88C8 (*(struct demo00Cut3Task4Thread0Act24Wait_S1 **)((u8 *)&func_801DAAF0 + 0x24))

#define func_801DAAF0 func_801DAAF0__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructA demo00Cut2Task4Thread0Act4_StructA__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructB demo00Cut2Task4Thread0Act4_StructB__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructC demo00Cut2Task4Thread0Act4_StructC__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructD demo00Cut2Task4Thread0Act4_StructD__demo00Cut3Task4Thread0Act24Wait
#define demo00Cut2Task4Thread0Act4_StructE demo00Cut2Task4Thread0Act4_StructE__demo00Cut3Task4Thread0Act24Wait
struct demo00Cut2Task4Thread0Act4_StructE {
    u8 pad0[0x8];
    f32 unk8;
};
struct demo00Cut2Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act4_StructE *unk2C;
};
struct demo00Cut2Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructD *unk24;
};
struct demo00Cut2Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread0Act4_StructC *unk8;
};
struct demo00Cut2Task4Thread0Act4_StructA {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructB *unk24;
};
extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;

s32 demo00Cut3Task4Thread0Act24Wait(s32 arg0, s32 arg1)
{
    u64 t;
    f64 elapsed;
    f64 base;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 = 0.0f;
        if (D_801CFD40() == 1) {
            return 0x18;
        }
        func_801CC470(0, 0x02A80015, 0, 0, 3.0f);
        return 0x19;
    }
    t = func_801C0B2C();
    elapsed = func_80034C24(t);
    base = D_801FB9CC;
    func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 = D_801FB9CC + ((0.0 - base) * (((f64) ((f32) ((elapsed / 1000000.0) - 82.6333331823349))) / 5.0));
    return 0x18;
}
#undef func_801DAAF0
#undef demo00Cut2Task4Thread0Act4_StructA
#undef demo00Cut2Task4Thread0Act4_StructB
#undef demo00Cut2Task4Thread0Act4_StructC
#undef demo00Cut2Task4Thread0Act4_StructD
#undef demo00Cut2Task4Thread0Act4_StructE


extern s32 D_801FB9D0;

s32 demo00Cut3Task4Thread0Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x05A3FD75) != 0) {
        func_801CC470(0, 0x02A80016, 0, 0, 3.0f);
        D_801FB9D0 = 0;
        return 0x1A;
    }
    return 0x19;
}


s32 demo00Cut3Task4Thread0Act26Goto27(s32 arg0, s32 arg1) {
    return 27;
}


s32 demo00Cut3Task4Thread0Act27Goto28(s32 arg0, s32 arg1) {
    return 28;
}



s32 demo00Cut3Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (D_801FB9D0 >= 0x10) {
        func_8038D28C(0x81);
        return 0x1D;
    }
    D_801FB9D0 += 1;
    return 0x1C;
}



s32 demo00Cut3Task4Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x063C93F5) != 0) {
        func_801CC528();
    }
    return 0x1D;
}


s32 demo00Cut3Task4Thread0Act30Hold(s32 arg0, s32 arg1) {
    return 30;
}



s32 demo00Cut3Task4Thread1Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


typedef struct demo00Cut3Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo00Cut3Task4Thread1Act1_StructE;

typedef struct demo00Cut3Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo00Cut3Task4Thread1Act1_StructE *unk2C;
} demo00Cut3Task4Thread1Act1_StructD;

typedef struct demo00Cut3Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo00Cut3Task4Thread1Act1_StructD *unk24;
} demo00Cut3Task4Thread1Act1_StructC;

typedef struct demo00Cut3Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo00Cut3Task4Thread1Act1_StructC *unk8;
} demo00Cut3Task4Thread1Act1_StructB;

typedef struct demo00Cut3Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo00Cut3Task4Thread1Act1_StructB *unk8;
} demo00Cut3Task4Thread1Act1_StructA;

s32 demo00Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo00Cut3Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo00Cut3Task4Thread1Act1_StructA *) D_801DAB14)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 11.8999996f;
        ((demo00Cut3Task4Thread1Act1_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo00Cut3Task4Thread1Act1_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (-13.1999998f);
        ((demo00Cut3Task4Thread1Act1_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(1, 0x02A80004, 0, 0x1100, 1.0f);
        return 2;
    }
    return 1;
}


struct demo00Cut3Task4Thread1Act2Wait_Tgt {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act2Wait_S3 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act2Wait_Tgt *unk2C;
};

struct demo00Cut3Task4Thread1Act2Wait_S2 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act2Wait_S3 *unk24;
};

struct demo00Cut3Task4Thread1Act2Wait_S1 {
    u8 pad0[0x8];
    void *unk8;
};

s32 demo00Cut3Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01607A5F) != 0) {
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)D_801DAB14->unk8)->unk8)->unk24->unk2C->unk4 = 16.5f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)D_801DAB14->unk8)->unk8)->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)D_801DAB14->unk8)->unk8)->unk24->unk2C->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)D_801DAB14->unk8)->unk8)->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x02A8000C, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}


struct demo00Cut3Task4Thread1Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act3Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread1Act3Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act3Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread1Act3Wait_Struct2 *unk24;
};

s32 demo00Cut3Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread1Act3Wait_Struct1 **pp;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        pp = (struct demo00Cut3Task4Thread1Act3Wait_Struct1 **) &func_801DAAF0.unk24;
        pp += 0;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-1.29999995f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x01B80023, 0, 0x1100, 3.0f);
        return 4;
    }
    return 3;
}


extern s32 D_801FBA50;

s32 demo00Cut3Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FBA50 = 0;
        return 0x5;
    }
    return 0x4;
}

#define func_801CC470 func_801CC470__demo00Cut3Task4Thread1Act5Wait
#define func_801CC4D8 func_801CC4D8__demo00Cut3Task4Thread1Act5Wait

extern void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 t);
extern void func_801CC4D8(s32 a0, s32 a1, s32 a2, s32 a3, f32 t);
extern s32 func_801D03F8();

s32 demo00Cut3Task4Thread1Act5Wait(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801FBA50;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 5;

case0:
    if (demoTimeElapsed(0x01F16FBF) != 0) {
        func_801CC4D8(1, 0x01B8001A, 0, 0, 6.0f);
        D_801FBA50 = 1;
    }
    goto ret5;

case1:
    if (func_801D03F8() == 0) {
        func_801CC470(1, 0x01B8001A, 0, 0, 2.5f);
        D_801FBA50 = 0;
        return 6;
    }

ret5:
    return 5;
}
#undef func_801CC470
#undef func_801CC4D8


#define CH(p) (*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(p) + 8) + 8) + 0x24) + 0x2C))

s32 demo00Cut3Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    u8 **p;
    s32 s = D_801FBA50;
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    return 6;
c0:
    if (demoTimeElapsed(0x0226D79F) != 0) {
        p = (u8 **)&D_801DAB14;
        *(f32 *)(CH(p) + 4) = 11.7385998f;
        *(f32 *)(CH(p) + 8) = 0.0f;
        *(f32 *)(CH(p) + 0xC) = (-2.56469989f);
        *(s16 *)(CH(p) + 0x12) = 0x1B8E;
        func_801CC470(1, 0x01900028, 0, 0, 3.0f);
        D_801FBA50 = 1;
    }
    goto end;
c1:
    if (func_801D0408() != 0) {
        func_801CC470(1, 0x01900026, 0, 0, 3.0f);
        D_801FBA50 = 2;
    }
    goto end;
c2:
    if (func_801D0408() != 0) {
        func_801CC470(1, 0x01900026, 0, 0, 3.0f);
        D_801FBA50 = 3;
    }
    goto end;
c3:
    if (func_801D0408() != 0) {
        func_801CC470(1, 0x01900026, 0, 1, 1.0f);
        return 7;
    }
end:
    return 6;
}


s32 demo00Cut3Task4Thread1Act7(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = demoGetTask(0);
    if (temp[3] >= 0xC) {
        return 0x8;
    }
    return 0x7;
}


s32 demo00Cut3Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x031AFB9F) != 0) {
        return 0x9;
    }
    return 0x8;
}



s32 demo00Cut3Task4Thread1Act9(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(0))[3] >= 0xE) {
        return 10;
    }
    return 9;
}


struct demo00Cut3Task4Thread1Act10Wait_Final {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act10Wait_Mid {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act10Wait_Final *unk2C;
};

struct demo00Cut3Task4Thread1Act10Wait_Top {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act10Wait_Mid *unk24;
};

struct demo00Cut3Task4Thread1Act10Wait_L2 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act10Wait_Top *unk8;
};

struct demo00Cut3Task4Thread1Act10Wait_L1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act10Wait_L2 *unk8;
};

struct demo00Cut3Task4Thread1Act10Wait_Root {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act10Wait_L1 *unk24;
};

s32 demo00Cut3Task4Thread1Act10Wait(s32 arg0, s32 arg1)
{
  struct demo00Cut3Task4Thread1Act10Wait_L1 **root;
  if (demoTimeElapsed(0x03CA757F) != 0)
  {
    root = (struct demo00Cut3Task4Thread1Act10Wait_L1 **) ((void *) (&func_801DAAF0.unk24));
    root += 0;
    (*root)->unk8->unk8->unk24->unk2C->unk4 = 9.10000038f;
    (*root)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*root)->unk8->unk8->unk24->unk2C->unkC = -8.0f;
    (*root)->unk8->unk8->unk24->unk2C->unk12 = 0x1A22;
    func_801CC470(1, 0x01900001, 0, 0x1100, 1.0f);
    return 0xB;
  }
  return 0xA;
}


struct demo00Cut3Task4Thread1Act11Wait_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task4Thread1Act11Wait_L4 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act11Wait_Target *unk2C;
};
struct demo00Cut3Task4Thread1Act11Wait_L3 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act11Wait_L4 *unk24;
};
struct demo00Cut3Task4Thread1Act11Wait_L2 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act11Wait_L3 *unk8;
};
struct demo00Cut3Task4Thread1Act11Wait_L1 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act11Wait_L2 *unk8;
};

s32 demo00Cut3Task4Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk4 = 9.89999962f;
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unkC = (-6.69999981f);
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0x1B60;
        func_801CC470(1, 0x01B8000B, 0, 0x1000, 1.0f);
        return 0xC;
    }
    return 0xB;
}

#define func_801CC470 func_801CC470__demo00Cut3Task4Thread1Act12Wait

extern void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12);

#define FUNC_801F9354_NODE (*(void **)((u8 *)*(void **)((u8 *)*(void **)((u8 *)D_801DAB14 + 0x8) + 0x8) + 0x24))

s32 demo00Cut3Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0422738A) != 0) {
        *(f32 *)((u8 *)*(void **)((u8 *)FUNC_801F9354_NODE + 0x2C) + 0x4) = 9.89999962f;
        *(f32 *)((u8 *)*(void **)((u8 *)FUNC_801F9354_NODE + 0x2C) + 0x8) = 0.0f;
        *(f32 *)((u8 *)*(void **)((u8 *)FUNC_801F9354_NODE + 0x2C) + 0xC) = (-6.69999981f);
        *(s16 *)((u8 *)*(void **)((u8 *)FUNC_801F9354_NODE + 0x2C) + 0x12) = 0x1B60;
        func_801CC470(1, 0x0348008B, 0, 0, 2.0f);
        return 0xD;
    }
    return 0xC;
}
#undef func_801CC470


struct demo00Cut3Task4Thread1Act13Wait_Struct_S5 {
    u8 pad0[0x4];
    f32 unk4;
};

struct demo00Cut3Task4Thread1Act13Wait_Struct_S4 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act13Wait_Struct_S5 *unk2C;
};

struct demo00Cut3Task4Thread1Act13Wait_Struct_S3 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act13Wait_Struct_S4 *unk24;
};

struct demo00Cut3Task4Thread1Act13Wait_Struct_S2 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act13Wait_Struct_S3 *unk8;
};

s32 demo00Cut3Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x043440D5) != 0) {
        ((struct demo00Cut3Task4Thread1Act13Wait_Struct_S2 *)func_801DAAF0.unk24->unk8)->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0xE;
    }
    return 0xD;
}


s32 demo00Cut3Task4Thread1Act14Hold(s32 arg0, s32 arg1) {
    return 14;
}


s32 demo00Cut3Task4Thread1Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut3Task4Thread1Act16Hold(s32 arg0, s32 arg1) {
    return 16;
}



s32 demo00Cut3Task4Thread2Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}


struct demo00Cut3Task4Thread2Act1_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread2Act1_Node {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread2Act1_Vals *unk2C;
};

struct demo00Cut3Task4Thread2Act1_Link {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread2Act1_Link *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread2Act1_Node *unk24;
};

s32 demo00Cut3Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread2Act1_Node *temp_v0;

    temp_v0 = ((struct demo00Cut3Task4Thread2Act1_Link *)D_801DAB14)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -5.5f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)D_801DAB14)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(2, 0x01B80018, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}


s32 demo00Cut3Task4Thread2Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2F4D60) != 0) {
        func_801CC470(2, 0x01B80018, 0, 0x100, 6.0f);
        return 3;
    }
    return 2;
}


struct demo00Cut3Task4Thread2Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread2Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread2Act3Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread2Act3Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread2Act3Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread2Act3Wait_Struct2 *unk24;
};

s32 demo00Cut3Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    u8 *root;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        root = (u8 *)&func_801DAAF0;
        root += 0x24;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk4 = -5.5f;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
        (*(struct demo00Cut3Task4Thread2Act3Wait_Struct1 **)root)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        func_801CC470(2, 0x2A8001A, 0, 0, 2.0f);
        return 4;
    }
    return 3;
}


extern s32 func_801D0A34();
extern void func_801D0A74(s32 a);
extern void func_801D0AEC(s32 a);

s32 demo00Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (func_801D0A34() != 0) {
        func_801D0A74(1);
        func_801D0AEC(1);
        return 5;
    }
    return 4;
}


s32 func_801D0AF8();

s32 demo00Cut3Task4Thread2Act5(s32 arg0, s32 arg1) {
    if (func_801D0AF8() == 0) {
        return 0x6;
    }
    return 0x5;
}


s32 demo00Cut3Task4Thread2Act6Goto7(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task4Thread2Act7Hold(s32 arg0, s32 arg1) {
    return 7;
}


s32 demo00Cut3Task4Thread2Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}


s32 demo00Cut3Task4Thread2Act9Hold(s32 arg0, s32 arg1) {
    return 9;
}


s32 demo00Cut3Task4Thread2Act10Hold(s32 arg0, s32 arg1) {
    return 10;
}


s32 demo00Cut3Task4Thread2Act11Hold(s32 arg0, s32 arg1) {
    return 11;
}


s32 demo00Cut3Task4Thread2Act12Hold(s32 arg0, s32 arg1) {
    return 12;
}

#define D_8038C97C D_8038C97C__demo00Cut3Task6Thread0Act0Wait

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo00Cut3Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}
#undef D_8038C97C



s32 demo00Cut3Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 1;
    }
    D_80089354 = 0;
    return 2;
}

#define D_8038C97C D_8038C97C__demo00Cut3Task6Thread0Act2Wait

extern void D_8038C97C();

s32 demo00Cut3Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04976F75) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0xF, 0, 1);
        return 3;
    }
    return 2;
}
#undef D_8038C97C



s32 demo00Cut3Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 3;
    }
    return 4;
}


s32 demo00Cut3Task6Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x049F1095) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0xF, 0, 2);
        return 5;
    }
    return 4;
}



s32 demo00Cut3Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 5;
    }
    D_80089354 = 0;
    return 6;
}


s32 demo00Cut3Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x06166E55) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 1);
        return 7;
    }
    return 6;
}



s32 demo00Cut3Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 7;
    }
    return 8;
}


s32 demo00Cut3Task6Thread0Act8Hold(s32 arg0, s32 arg1) {
    return 8;
}

#define func_8038D28C func_8038D28C__demo00Cut3Task8Thread0Act0Wait

extern void func_8038D28C(s32 arg0);
extern s32 D_801FBB08;

s32 demo00Cut3Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_8038D28C(0x1E1);
        D_801FBB08 = 0;
        return 1;
    }
    return 0;
}
#undef func_8038D28C


s32 demo00Cut3Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_801FBB08 != 0) {
        if (D_801FBB08 == 1) {
            goto l1;
        }
        return 1;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        func_8038D28C(0x1E2);
        D_801FBB08 = 1;
    }
    goto done;
l1:
    if (demoTimeElapsed(0x2F4D60) != 0) {
        func_8038D28C(0x80);
        return 2;
    }
done:
    return 1;
}

#define func_8038D28C func_8038D28C__demo00Cut3Task8Thread0Act2Wait

extern void func_8038D28C(s32 arg0);

s32 demo00Cut3Task8Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        func_8038D28C(0x1E4);
        return 3;
    }
    return 2;
}
#undef func_8038D28C


s32 demo00Cut3Task8Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC7E3DF) != 0) {
        func_8038D28C(0x3E7);
        return 4;
    }
    return 3;
}


s32 demo00Cut3Task8Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEE8A68) != 0) {
        func_8038D28C(0x3E8);
        return 5;
    }
    return 4;
}


s32 demo00Cut3Task8Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF5AA9F) != 0) {
        func_8038D28C(0x1E5);
        return 6;
    }
    return 5;
}


s32 demo00Cut3Task8Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01650E40) != 0) {
        func_8038D28C(0x1E6);
        return 7;
    }
    return 6;
}


s32 demo00Cut3Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x017EFEDF) != 0) {
        func_8038D28C(0x1E8);
        return 8;
    }
    return 7;
}



s32 demo00Cut3Task8Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x0208531F) != 0) {
        func_8038D28C(0x1F4);
        return 9;
    }
    return 8;
}

#define func_8038D28C func_8038D28C__demo00Cut3Task8Thread0Act9Wait

extern void func_8038D28C(s32 arg0);
extern s32 D_801FBB0C;

s32 demo00Cut3Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0282651F) != 0) {
        func_8038D28C(0x699);
        D_801FBB08 = 0;
        D_801FBB0C = 0;
        return 0xA;
    }
    return 9;
}
#undef func_8038D28C


s32 demo00Cut3Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    s32 temp_v1;

    if (D_801FBB08 != 0) {
        if (D_801FBB08 != 1) {
            if (D_801FBB08 != 2) {
                goto block_10;
            }
            goto case2;
        }
        goto case1;
    }
    goto case0;

case0:
    if (demoTimeElapsed(0x031AFB9F) == 0) {
        goto block_10;
    }
    func_8038D28C(0x1F0);
    D_801FBB08 = 1;
    goto block_10;

case1:
    if (demoTimeElapsed(0x0339801F) == 0) {
        goto block_10;
    }
    func_8038D28C(0x1E7);
    D_801FBB08 = 2;
    goto block_10;

case2:
    if (demoTimeElapsed(0x036746DF) == 0) {
        goto block_10;
    }
    func_8038D28C(0x1F2);
    D_801FBB08 = 0;
    return 0xB;

block_10:
    temp_v1 = D_801FBB0C++;
    if (temp_v1 == 0x0) {
        goto sub0;
    }
    if (temp_v1 == 0x1E) {
        goto sub1;
    }
    if (temp_v1 == 0x36) {
        goto sub2;
    }
    if (temp_v1 == 0x54) {
        goto sub3;
    }
    if (temp_v1 == 0x72) {
        goto sub4;
    }
    if (temp_v1 == 0xAE) {
        goto sub5;
    }
    if (temp_v1 == 0xD5) {
        goto sub6;
    }
    if (temp_v1 == 0x192) {
        goto sub7;
    }
    return 0xA;

sub0:
    func_8038D28C(0x1E9);
    return 0xA;

sub1:
    func_8038D28C(0x1EA);
    return 0xA;

sub2:
    func_8038D28C(0x1EB);
    return 0xA;

sub3:
    func_8038D28C(0x1EC);
    return 0xA;

sub4:
    func_8038D28C(0x1ED);
    return 0xA;

sub5:
    func_8038D28C(0x1EE);
    return 0xA;

sub6:
    func_8038D28C(0x1EF);
    return 0xA;

sub7:
    func_8038D28C(0x1F1);
    return 0xA;
}


s32 demo00Cut3Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        func_8038D28C(0x698);
        return 0xC;
    }
    return 0xB;
}


s32 demo00Cut3Task8Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (D_801FBB08 == 0) {
        goto case0;
    }
    if (D_801FBB08 == 1) {
        goto case1;
    }
    return 0xC;
case0:
    if (demoTimeElapsed(0x043440D5) != 0) {
        func_8038D28C(0x102);
        D_801FBB08 = 1;
    }
    goto tail;
case1:
    if (demoTimeElapsed(0x049F1095) != 0) {
        func_8038D28C(0x1F5);
        return 0xD;
    }
tail:
    return 0xC;
}


s32 demo00Cut3Task8Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06166E55) != 0) {
        func_8038D28C(0xA);
        return 0xE;
    }
    return 0xD;
}


s32 demo00Cut3Task8Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x062D51B5) != 0) {
        func_8038D28C(0x1F6);
        return 0xF;
    }
    return 0xE;
}


s32 demo00Cut3Task8Thread0Act15Hold(s32 arg0, s32 arg1) {
    return 15;
}


s32 demo00Cut3Task8Thread0Act16Goto17(s32 arg0, s32 arg1) {
    return 17;
}


s32 demo00Cut3Task8Thread0Act17Goto18(s32 arg0, s32 arg1) {
    return 18;
}


s32 demo00Cut3Task8Thread0Act18Goto19(s32 arg0, s32 arg1) {
    return 19;
}


s32 demo00Cut3Task8Thread0Act19Goto20(s32 arg0, s32 arg1) {
    return 20;
}


s32 demo00Cut3Task8Thread0Act20Hold(s32 arg0, s32 arg1) {
    return 20;
}


/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* hh-owned-pool demo00Cut2Task0Thread0Act26Wait 801FC6A8 801FC700 */
/* hh-owned-pool demo00Cut2Task0Thread0Act27Wait 801FC700 801FC740 */
/* hh-owned-pool demo00Cut2Task0Thread0Act28CameraWait 801FC740 801FC750 */
/* hh-owned-pool demo00Cut2Task0Thread0Act29Wait 801FC750 801FC7A0 */
/* hh-owned-pool demo00Cut2Task0Thread0Act30CameraWait 801FC7A0 801FC7A4 */
/* hh-owned-pool demo00Cut2Task0Thread0Act31Wait 801FC7A8 801FC7E8 */
/* hh-owned-pool demo00Cut2Task1Thread0Act2Wait 801FC7E8 801FC7F4 */
/* hh-owned-pool demo00Cut2Task1Thread0Act3 801FC7F4 801FC7F8 */
/* hh-owned-pool demo00Cut2Task1Thread0Act4Wait 801FC7F8 801FC808 */
/* hh-owned-pool demo00Cut2Task1Thread0Act7Wait 801FC810 801FC81C */
/* hh-owned-pool demo00Cut2Task1Thread0Act8 801FC81C 801FC820 */
/* hh-owned-pool demo00Cut2Task1Thread0Act9 801FC820 801FC830 */
/* hh-owned-pool demo00Cut2Task3Thread0Act2Wait 801FC830 801FC834 */
/* hh-owned-pool demo00Cut2Task3Thread0Act3Wait 801FC834 801FC848 */
/* hh-owned-pool demo00Cut2Task3Thread0Act5Wait 801FC848 801FC85C */
/* hh-owned-pool demo00Cut2Task3Thread1Act1Wait 801FC85C 801FC860 */
/* hh-owned-pool demo00Cut2Task4Thread0Act2Wait 801FC860 801FC868 */
/* hh-owned-pool demo00Cut2Task4Thread0Act3Wait 801FC868 801FC870 */
/* hh-owned-pool demo00Cut2Task4Thread0Act5Wait 801FC870 801FC874 */
/* hh-owned-pool demo00Cut2Task4Thread0Act10Wait 801FC874 801FC878 */
/* hh-owned-pool demo00Cut2Task4Thread0Act11Wait 801FC878 801FC880 */
/* hh-owned-pool demo00Cut2Task4Thread0Act15Wait 801FC880 801FC888 */
/* hh-owned-pool demo00Cut2Task4Thread0Act16Wait 801FC888 801FC890 */
/* hh-owned-pool demo00Cut2Task4Thread1Act3Wait 801FC890 801FC898 */
/* hh-owned-pool demo00Cut2Task4Thread1Act12Wait 801FC898 801FC89C */
/* hh-owned-pool demo00Cut2Task4Thread1Act13Wait 801FC89C 801FC8A0 */
/* hh-owned-pool demo00Cut2Task4Thread1Act18Wait 801FC8A0 801FC8A8 */
/* hh-owned-pool demo00Cut2Task4Thread1Act19Wait 801FC8A8 801FC8B0 */
/* hh-owned-pool demo00Cut2Task4Thread1Act20Wait 801FC8B0 801FC8B8 */
/* hh-owned-pool demo00Cut2Task4Thread1Act21Wait 801FC8B8 801FC8C0 */
/* hh-owned-pool demo00Cut2Task4Thread1Act23Wait 801FC8C0 801FC8C8 */
/* hh-owned-pool demo00Cut2Task4Thread2Act1Wait 801FC8C8 801FC8CC */
/* hh-owned-pool demo00Cut2Task4Thread2Act5Wait 801FC8CC 801FC8D0 */
/* hh-owned-pool demo00Cut2Task4Thread2Act10Wait 801FC8D0 801FC8D4 */
/* hh-owned-pool demo00Cut2Task4Thread2Act17Wait 801FC8D4 801FC8D8 */
/* hh-owned-pool demo00Cut2Task4Thread2Act18Wait 801FC8D8 801FC8E0 */
/* hh-owned-pool demo00Cut2Task4Thread3Act1Wait 801FC8E0 801FC8E8 */
/* hh-owned-pool demo00Cut2Task4Thread3Act3Wait 801FC8E8 801FC8EC */
/* hh-owned-pool demo00Cut2Task4Thread3Act6Wait 801FC8EC 801FC8F0 */
/* hh-owned-pool demo00Cut2Task4Thread3Act7Wait 801FC8F0 801FC8F4 */
/* hh-owned-pool demo00Cut2Task4Thread3Act12Wait 801FC8F4 801FC8F8 */
/* hh-owned-pool demo00Cut2Task4Thread3Act19Wait 801FC8F8 801FC8FC */
/* hh-owned-pool demo00Cut2Task4Thread3Act20Wait 801FC8FC 801FC904 */
/* hh-owned-pool demo00Cut2Task4Thread4Act3Wait 801FC904 801FC908 */
/* hh-owned-pool demo00Cut2Task4Thread4Act7Wait 801FC908 801FC910 */
/* hh-owned-pool demo00Cut2Task4Thread4Act8Wait 801FC910 801FC918 */
/* hh-owned-pool demo00Cut2Task4Thread4Act9Wait 801FC918 801FC920 */
/* hh-owned-pool demo00Cut3Task0Thread0Act0CameraWait 801FC920 801FC9A8 */
/* hh-owned-pool demo00Cut3Task0Thread0Act1Wait 801FC9A8 801FCA08 */
/* hh-owned-pool demo00Cut3Task0Thread0Act2CameraWait 801FCA08 801FCC00 */
/* hh-owned-pool demo00Cut3Task0Thread0Act3CameraWait 801FCC00 801FCD0C */
/* hh-owned-pool demo00Cut3Task0Thread0Act4Wait 801FCD10 801FCD60 */
/* hh-owned-pool demo00Cut3Task0Thread0Act5Wait 801FCD60 801FCDA8 */
/* hh-owned-pool demo00Cut3Task0Thread0Act6Wait 801FCDA8 801FCE00 */
/* hh-owned-pool demo00Cut3Task0Thread0Act7CameraWait 801FCE00 801FCE68 */
/* hh-owned-pool demo00Cut3Task0Thread0Act8CameraWait 801FCE68 801FCE84 */
/* hh-owned-pool demo00Cut3Task0Thread0Act9CameraWait 801FCE84 801FCEAC */
/* hh-owned-pool demo00Cut3Task0Thread0Act10CameraWait 801FCEAC 801FCECC */
/* hh-owned-pool demo00Cut3Task0Thread0Act11CameraWait 801FCECC 801FCEF8 */
/* hh-owned-pool demo00Cut3Task0Thread0Act12Camera 801FCEF8 801FCF58 */
/* hh-owned-pool demo00Cut3Task0Thread0Act14CameraWait 801FD03C 801FD058 */
/* hh-owned-pool demo00Cut3Task0Thread0Act15CameraWait 801FD058 801FD070 */
/* hh-owned-pool demo00Cut3Task0Thread0Act16CameraWait 801FD070 801FD098 */
/* hh-owned-pool demo00Cut3Task0Thread0Act17CameraWait 801FD098 801FD0B0 */
/* hh-owned-pool demo00Cut3Task0Thread0Act18CameraWait 801FD0B0 801FD0E4 */
/* hh-owned-pool demo00Cut3Task0Thread0Act19Wait 801FD0E4 801FD0F0 */
/* hh-owned-pool demo00Cut3Task0Thread0Act20Wait 801FD0F0 801FD140 */
/* hh-owned-pool demo00Cut3Task0Thread0Act21Wait 801FD140 801FD1A0 */
/* hh-owned-pool demo00Cut3Task0Thread0Act22CameraWait 801FD1A0 801FD268 */
/* hh-owned-pool demo00Cut3Task0Thread0Act23Wait 801FD268 801FD2A0 */
/* hh-owned-pool demo00Cut3Task1Thread0Act1 801FD2A0 801FD2A4 */
/* hh-owned-pool demo00Cut3Task1Thread0Act3Wait 801FD2A4 801FD2A8 */
/* hh-owned-pool demo00Cut3Task1Thread0Act4Wait 801FD2A8 801FD2B8 */
/* hh-owned-pool demo00Cut3Task1Thread0Act5Wait 801FD2B8 801FD2C0 */
/* hh-owned-pool demo00Cut3Task1Thread0Act6Wait 801FD2C0 801FD2CC */
/* hh-owned-pool demo00Cut3Task1Thread0Act7Wait 801FD2CC 801FD2DC */
/* hh-owned-pool demo00Cut3Task1Thread0Act8Wait 801FD2DC 801FD2E8 */
/* hh-owned-pool demo00Cut3Task1Thread0Act10Wait 801FD2E8 801FD308 */
/* hh-owned-pool demo00Cut3Task3Thread1Act2Wait 801FD308 801FD30C */
/* hh-owned-pool demo00Cut3Task3Thread1Act3Wait 801FD30C 801FD310 */
/* hh-owned-pool demo00Cut3Task3Thread1Act4Wait 801FD310 801FD314 */
/* hh-owned-pool demo00Cut3Task3Thread3Act1Wait 801FD318 801FD338 */
/* hh-owned-pool demo00Cut3Task3Thread3Act2Wait 801FD338 801FD358 */
/* hh-owned-pool demo00Cut3Task3Thread4Act2Wait 801FD358 801FD368 */
/* hh-owned-pool demo00Cut3Task3Thread4Act3Wait 801FD368 801FD390 */
/* hh-owned-pool demo00Cut3Task3Thread5Act2Wait 801FD390 801FD3A8 */
/* hh-owned-pool demo00Cut3Task4Thread0Act2 801FD3A8 801FD3AC */
/* hh-owned-pool demo00Cut3Task4Thread0Act4 801FD3AC 801FD3B0 */
/* hh-owned-pool demo00Cut3Task4Thread0Act7Wait 801FD3B0 801FD3B4 */
/* hh-owned-pool demo00Cut3Task4Thread0Act9Wait 801FD3B4 801FD3BC */
/* hh-owned-pool demo00Cut3Task4Thread0Act10Wait 801FD3BC 801FD3C0 */
/* hh-owned-pool demo00Cut3Task4Thread0Act13Wait 801FD3C0 801FD3C8 */
/* hh-owned-pool demo00Cut3Task4Thread0Act18Wait 801FD3C8 801FD3CC */
/* hh-owned-pool demo00Cut3Task4Thread0Act22 801FD3CC 801FD3D4 */
/* hh-owned-pool demo00Cut3Task4Thread0Act24Wait 801FD3D8 801FD3E8 */
/* hh-owned-pool demo00Cut3Task4Thread1Act1 801FD3E8 801FD3F0 */
/* hh-owned-pool demo00Cut3Task4Thread1Act2Wait 801FD3F0 801FD3F4 */
/* hh-owned-pool demo00Cut3Task4Thread1Act3Wait 801FD3F4 801FD3F8 */
/* hh-owned-pool demo00Cut3Task4Thread1Act6Wait 801FD3F8 801FD400 */
/* hh-owned-pool demo00Cut3Task4Thread1Act10Wait 801FD400 801FD404 */
/* hh-owned-pool demo00Cut3Task4Thread1Act11Wait 801FD404 801FD40C */
/* hh-owned-pool demo00Cut3Task4Thread1Act12Wait 801FD40C 801FD414 */
/* hh-owned-pool demo00Cut3Task4Thread2Act1 801FD414 801FD418 */
/* hh-owned-pool demo00Cut3Task4Thread2Act3Wait 801FD418 801FD41C */








static const unsigned char rodata_801E1BE0_801FBCB0[] = {
    0x42, 0xD2, 0xCC, 0xCD, 0xC0, 0xC3, 0x33, 0x33, 0xC1, 0x63, 0x33, 0x33, 0xBB, 0x83, 0x12, 0x6F,
    0x3D, 0xB7, 0xA3, 0x28, 0x3F, 0x51, 0x68, 0x73, 0x3C, 0xF3, 0x07, 0x82, 0x3B, 0xA3, 0xD7, 0x0A,
    0x3E, 0xAD, 0x91, 0x68, 0x41, 0xAA, 0x66, 0x66, 0x42, 0x05, 0x33, 0x33, 0x41, 0x1C, 0xCC, 0xCD,
    0x41, 0xD5, 0x99, 0x9A, 0xC1, 0x7C, 0xCC, 0xCD, 0x41, 0xD4, 0xCC, 0xCD, 0xC1, 0x9E, 0x66, 0x66,
    0x3F, 0x14, 0x7A, 0xE1, 0x41, 0x44, 0xCC, 0xCD, 0x3F, 0x33, 0x33, 0x33, 0xC1, 0x90, 0xCC, 0xCD,
    0x41, 0xA7, 0x33, 0x33, 0xC1, 0x9B, 0x33, 0x33, 0x41, 0x9A, 0x66, 0x66, 0x41, 0xA9, 0x99, 0x9A,
    0x42, 0x05, 0x33, 0x33, 0x40, 0xD5, 0x1E, 0xB8, 0x41, 0x4F, 0x91, 0x68, 0x3F, 0x2D, 0xD2, 0xF2,
    0x41, 0x77, 0xE7, 0x6D, 0xBD, 0x1D, 0x77, 0xEC, 0x3C, 0x4D, 0x2A, 0x02, 0xBC, 0xA5, 0x7A, 0x78,
    0xBB, 0x02, 0x58, 0x05, 0x3C, 0x12, 0xBA, 0x53, 0x3A, 0x5A, 0x74, 0x0E, 0xC1, 0x83, 0x33, 0x33,
    0xC1, 0x94, 0xCC, 0xCD, 0x41, 0x4C, 0xCC, 0xCD, 0x41, 0xCD, 0x99, 0x9A, 0x41, 0xA5, 0x99, 0x9A,
    0x41, 0xCA, 0x66, 0x66, 0xC1, 0x94, 0xCC, 0xCD, 0x41, 0x44, 0xCC, 0xCD, 0x3E, 0x99, 0x99, 0x9A,
    0xC1, 0x8A, 0x66, 0x66, 0x41, 0x4B, 0x33, 0x33, 0x3E, 0x4C, 0xCC, 0xCD, 0x42, 0x05, 0x33, 0x33,
    0x41, 0xC0, 0xCC, 0xCD, 0x41, 0x56, 0x66, 0x66, 0x41, 0x36, 0x66, 0x66, 0x41, 0x87, 0x33, 0x33,
    0xBC, 0x17, 0xB4, 0x26, 0x42, 0x8E, 0x66, 0x66, 0x41, 0x6C, 0xCC, 0xCD, 0x41, 0x66, 0x66, 0x66,
    0x42, 0x8D, 0x33, 0x33, 0x41, 0x34, 0xCC, 0xCD, 0x42, 0x49, 0x33, 0x33, 0x41, 0x86, 0x66, 0x66,
    0x41, 0x8A, 0x66, 0x66, 0x41, 0x29, 0x99, 0x9A, 0x41, 0x11, 0x5C, 0x29, 0xC0, 0x13, 0x33, 0x33,
    0x42, 0x95, 0x99, 0x9A, 0x41, 0xD5, 0x99, 0x9A, 0xBF, 0xB3, 0x33, 0x33, 0x42, 0x25, 0x33, 0x33,
    0x41, 0x06, 0x66, 0x66, 0x42, 0x23, 0x33, 0x33, 0x41, 0x3E, 0x66, 0x66, 0x41, 0x0B, 0x33, 0x33,
    0x42, 0x22, 0x66, 0x66, 0x41, 0x8A, 0x66, 0x66, 0x41, 0x29, 0x99, 0x9A, 0x41, 0x11, 0x5C, 0x29,
    0xBE, 0x4C, 0xCC, 0xCD, 0x41, 0x88, 0xCC, 0xCD, 0x40, 0xF6, 0x66, 0x66, 0x40, 0xF9, 0x99, 0x9A,
    0x41, 0xB2, 0x66, 0x66, 0xC0, 0x2C, 0xCC, 0xCD, 0x42, 0x8D, 0x66, 0x66, 0x41, 0x41, 0x99, 0x9A,
    0xC0, 0x33, 0x33, 0x33, 0x40, 0xC9, 0x99, 0x9A, 0x41, 0x89, 0x99, 0x9A, 0x40, 0xC6, 0x66, 0x66,
    0x42, 0x05, 0x33, 0x33, 0x41, 0xFC, 0xCC, 0xCD, 0x41, 0x5C, 0xCC, 0xCD, 0x41, 0x34, 0xCC, 0xCD,
    0x41, 0x86, 0x66, 0x66, 0x00, 0x00, 0x00, 0x00, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x61, 0xA3, 0xD7, 0x0A, 0x3D, 0x70, 0xA4, 0x40, 0x1D, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xC0,
    0x3F, 0xD3, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40, 0x40, 0x38, 0xB3, 0x33, 0x33, 0x33, 0x33, 0x33,
    0x40, 0x37, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x3F, 0xF9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x98,
    0x40, 0x1F, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A, 0xBF, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x80,
    0x40, 0x30, 0x4C, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD, 0x3F, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x80,
    0x40, 0x24, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x3F, 0xB9, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x00,
    0x40, 0x27, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x5F, 0xF1, 0x47, 0xAE, 0x14, 0x7A, 0xE2, 0x40, 0x2A, 0xB3, 0x33, 0x33, 0x33, 0x33, 0x30,
    0xC0, 0x02, 0x66, 0x66, 0x66, 0x66, 0x66, 0x60, 0x40, 0x39, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x3F, 0xD9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x90, 0x40, 0x1F, 0x33, 0x33, 0x33, 0x33, 0x33, 0x33,
    0x3F, 0xEC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xC0, 0x40, 0x38, 0x19, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0xBF, 0xD3, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40, 0x40, 0x2E, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0x40, 0x26, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x5E, 0x11, 0x47, 0xAE, 0x14, 0x7A, 0xE2, 0x3F, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x80,
    0x40, 0x38, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x37, 0x33, 0x33, 0x33, 0x33, 0x33, 0x33,
    0x3F, 0xF4, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0x40, 0x1A, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0xBF, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x80, 0x40, 0x30, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x3F, 0xB9, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x00, 0x40, 0x24, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x40, 0x27, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x41, 0xB9, 0x99, 0x9A, 0x41, 0x23, 0x33, 0x33,
    0x41, 0x9A, 0x66, 0x66, 0x41, 0x8F, 0x33, 0x33, 0x41, 0x8E, 0x66, 0x66, 0x41, 0x84, 0xCC, 0xCD,
    0x41, 0x73, 0x33, 0x33, 0x41, 0x9A, 0x66, 0x66, 0x41, 0x8F, 0x33, 0x33, 0xBF, 0xCC, 0xCC, 0xCD,
    0x41, 0x9F, 0x33, 0x33, 0x41, 0xA8, 0xCC, 0xCD, 0x41, 0x8B, 0x33, 0x33, 0x41, 0xD2, 0x66, 0x66,
    0x41, 0x84, 0xCC, 0xCD, 0x41, 0x73, 0x33, 0x33, 0x41, 0x80, 0xCC, 0xCD, 0x41, 0x3E, 0x66, 0x66,
};
static const unsigned char rodata_801E1BE0_801FBFC4[] = {
    0x40, 0x54, 0x44, 0x44, 0x41, 0x0D, 0x82, 0xD8, 0xC1, 0x8B, 0xB6, 0x46, 0x41, 0x6B, 0x1A, 0xA0,
    0x42, 0x67, 0xFB, 0xE7, 0x40, 0x82, 0x9F, 0xBE, 0x42, 0x9F, 0xE1, 0x48, 0x40, 0x9B, 0xD7, 0x0A,
};
static const unsigned char rodata_801E1BE0_801FC000[] = {
    0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
};
static const unsigned char rodata_801E1BE0_801FC070[] = {
    0x42, 0x05, 0x33, 0x33, 0xC3, 0x9C, 0x80, 0x00, 0x43, 0x2F, 0xB3, 0x33, 0x41, 0x95, 0x99, 0x9A,
    0xC1, 0xEB, 0x33, 0x33, 0x41, 0x31, 0x99, 0x9A, 0x41, 0x2E, 0x66, 0x66, 0x41, 0x2B, 0x33, 0x33,
    0xBC, 0x63, 0x8E, 0x39, 0xBB, 0xB6, 0x0B, 0x61, 0x3E, 0x51, 0x59, 0xE2, 0xC3, 0x02, 0x99, 0x9A,
    0x41, 0x0B, 0x33, 0x33, 0x40, 0xD3, 0x33, 0x33, 0x3C, 0xA3, 0xD7, 0x0A, 0xBC, 0x81, 0xB4, 0xE8,
    0xBD, 0x2F, 0xC9, 0x63, 0x3B, 0x08, 0x88, 0x89, 0x3B, 0x88, 0x88, 0x89, 0x42, 0xB3, 0x66, 0x66,
    0xBF, 0x07, 0x40, 0xDA, 0x3C, 0x3F, 0x25, 0x8C, 0xBD, 0xF5, 0xC2, 0x8F, 0xBB, 0x23, 0xD7, 0x0A,
    0x3D, 0x7C, 0x96, 0x30, 0xBC, 0xA3, 0xD7, 0x0A, 0x42, 0xF5, 0xCC, 0xCD, 0x41, 0x46, 0x66, 0x66,
    0xBF, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x3B, 0xE6, 0x66, 0x66, 0x66, 0x66, 0x66, 0x40, 0x0B, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40,
    0x40, 0x61, 0x60, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x3B, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0x3F, 0xEC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xBF, 0xFE, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x3F, 0xE9, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x00, 0x40, 0x68, 0x86, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x40, 0x02, 0x66, 0x66, 0x66, 0x66, 0x66, 0x68, 0x40, 0x21, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x3D, 0x79, 0x2C, 0x60, 0xBA, 0xDA, 0x74, 0x0E, 0xBB, 0x23, 0xD7, 0x0A, 0x41, 0x4C, 0xCC, 0xCD,
    0xC3, 0x44, 0x66, 0x66, 0x41, 0x66, 0x66, 0x66, 0xBE, 0x62, 0x22, 0x22, 0xBD, 0x0B, 0xF2, 0x59,
    0xBB, 0xF5, 0xC2, 0x8F, 0x00, 0x00, 0x00, 0x00, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x45, 0x73, 0x33, 0x33, 0x33, 0x33, 0x33, 0xC0, 0x2D, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40,
    0xC0, 0x65, 0x76, 0x66, 0x66, 0x66, 0x66, 0x66, 0x40, 0x03, 0x33, 0x33, 0x33, 0x33, 0x33, 0x34,
    0x40, 0x27, 0x33, 0x33, 0x33, 0x33, 0x33, 0x33, 0xC0, 0x2D, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x41, 0x86, 0x66, 0x66, 0xC0, 0xB9, 0x99, 0x9A, 0xBF, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00, 0x40, 0x42, 0xF3, 0x33, 0x33, 0x33, 0x33, 0x33,
    0x40, 0x29, 0x33, 0x33, 0x33, 0x33, 0x33, 0x30, 0x40, 0x61, 0x4C, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0xC0, 0x11, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9C, 0x40, 0x39, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0xBF, 0xEC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD, 0x3F, 0xE9, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x00,
    0x40, 0x68, 0x86, 0x66, 0x66, 0x66, 0x66, 0x66, 0x40, 0x02, 0x66, 0x66, 0x66, 0x66, 0x66, 0x68,
    0x40, 0x21, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x3D, 0x8B, 0xF2, 0x59, 0x3B, 0x5A, 0x74, 0x0E,
    0x3D, 0x86, 0xD3, 0xA0, 0x3B, 0xF5, 0xC2, 0x8F, 0x41, 0x7C, 0xCC, 0xCD, 0x42, 0x92, 0xCC, 0xCD,
    0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00, 0x40, 0x47, 0x33, 0x33, 0x33, 0x33, 0x33, 0x33,
    0x40, 0x29, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xD0, 0x40, 0x50, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0xBF, 0xF9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x98, 0x3F, 0xE3, 0x33, 0x33, 0x33, 0x33, 0x33, 0x20,
    0xC0, 0x3F, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x3F, 0xF3, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40,
    0x40, 0x52, 0x13, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40, 0x2F, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0xBF, 0xB9, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x00, 0xC0, 0x25, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x41, 0x7C, 0xCC, 0xCD, 0x42, 0x92, 0xCC, 0xCD, 0x41, 0x29, 0x99, 0x9A, 0xC1, 0xA9, 0x99, 0x9A,
    0x42, 0x7D, 0x33, 0x33, 0x41, 0x3B, 0x33, 0x33, 0xC1, 0xB5, 0x99, 0x9A, 0x41, 0x7C, 0xCC, 0xCD,
    0xC1, 0x2C, 0xCC, 0xCD, 0x41, 0x85, 0x99, 0x9A, 0x41, 0x49, 0x99, 0x9A, 0x42, 0x94, 0x99, 0x9A,
    0x41, 0x1C, 0xCC, 0xCD, 0x42, 0x05, 0x33, 0x33, 0xC3, 0x2B, 0xB3, 0x33, 0x41, 0x39, 0x99, 0x9A,
    0x41, 0x86, 0x66, 0x66, 0xBC, 0x3F, 0x25, 0x8C, 0x3D, 0xE1, 0x47, 0xAE, 0x3B, 0x88, 0x88, 0x89,
    0xBC, 0x31, 0x7E, 0x4B, 0x3D, 0xDF, 0x92, 0xC6, 0x3B, 0x5A, 0x74, 0x0E, 0xC2, 0x05, 0x99, 0x9A,
    0x41, 0xB2, 0x66, 0x66, 0xC3, 0x44, 0xE6, 0x66, 0x41, 0x46, 0x66, 0x66, 0xBD, 0xF9, 0x2C, 0x60,
    0x3C, 0xA3, 0xD7, 0x0A, 0xBC, 0x08, 0x88, 0x89, 0xC3, 0x3B, 0xB3, 0x33, 0x41, 0x64, 0xCC, 0xCD,
    0xC3, 0x43, 0xCC, 0xCD, 0x41, 0x64, 0xCC, 0xCD, 0x3A, 0xDA, 0x74, 0x0E, 0xBC, 0xC5, 0xF9, 0x2C,
    0x3D, 0xAA, 0xAA, 0xAB, 0x3B, 0x23, 0xD7, 0x0A, 0x3D, 0xCC, 0xCC, 0xCC,
};
static const unsigned char rodata_801E1BE0_801FC424[] = {
    0xC3, 0x3B, 0x4C, 0xCD, 0x41, 0x83, 0x33, 0x33, 0xC3, 0x24, 0xE6, 0x66, 0x41, 0x64, 0xCC, 0xCD,
    0xC3, 0x34, 0xB3, 0x33, 0x41, 0x7E, 0x66, 0x66, 0xC3, 0x24, 0xE6, 0x66, 0x41, 0x64, 0xCC, 0xCD,
    0xC3, 0x2B, 0x99, 0x9A, 0x41, 0x43, 0x33, 0x33, 0xC3, 0x44, 0x33, 0x33, 0xBC, 0xB9, 0xAF, 0x72,
    0xBB, 0x2E, 0xC3, 0x3E, 0x3E, 0x17, 0x8D, 0x50, 0xBC, 0x18, 0xEA, 0xD6, 0xBA, 0xAE, 0xC3, 0x3E,
    0xBC, 0xFB, 0x38, 0xA9, 0xBE, 0xEE, 0xEE, 0xEF, 0xBF, 0x07, 0x50, 0x75, 0xBF, 0x2F, 0x8A, 0xF9,
    0xC3, 0x30, 0x4C, 0xCD, 0x42, 0x32, 0x66, 0x66, 0xC3, 0x1C, 0x4C, 0xCD, 0x41, 0x16, 0x66, 0x66,
    0x00, 0x00, 0x00, 0x00, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00, 0x40, 0x56, 0xFA, 0xAA,
    0xAA, 0xFF, 0xFF, 0xFF, 0x3F, 0xE9, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x00, 0xC0, 0x64, 0x99, 0x99,
    0x99, 0x99, 0x99, 0x9A, 0x3F, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x80, 0x40, 0x27, 0x99, 0x99,
    0x99, 0x99, 0x99, 0x9A, 0xBF, 0xF1, 0x99, 0x99, 0x99, 0x99, 0x99, 0x98, 0xC0, 0x0D, 0x99, 0x99,
    0x99, 0x99, 0x99, 0x9A, 0xC0, 0x62, 0x89, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x40, 0x2F, 0x33, 0x33,
    0x33, 0x33, 0x33, 0x33, 0xC0, 0x1C, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x41, 0x2E, 0x84, 0x80,
    0x00, 0x00, 0x00, 0x00, 0x40, 0x57, 0x7A, 0xAA, 0xAA, 0xFF, 0xFF, 0xFF, 0x40, 0x1D, 0x33, 0x33,
    0x33, 0x33, 0x33, 0x40, 0xC0, 0x69, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD, 0xC0, 0x1C, 0xCC, 0xCC,
    0xCC, 0xCC, 0xCC, 0xD0, 0x40, 0x44, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC0, 0x2F, 0x33, 0x33,
    0x33, 0x33, 0x33, 0x33, 0xC0, 0x65, 0x19, 0x99, 0x99, 0x99, 0x99, 0x9A, 0xBF, 0xD9, 0x99, 0x99,
    0x99, 0x99, 0x99, 0x9A, 0x3F, 0xEC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD, 0xBF, 0xD3, 0x33, 0x33,
    0x33, 0x33, 0x33, 0x30, 0xC0, 0x11, 0x33, 0x33, 0x33, 0x33, 0x33, 0x33,
};
static const unsigned char rodata_801E1BE0_801FC580[] = {
    0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00, 0x40, 0x58, 0x7A, 0xAA, 0xAA, 0xFF, 0xFF, 0xFF,
    0x40, 0x2E, 0x99, 0x99, 0x99, 0x99, 0x99, 0x90, 0xC0, 0x68, 0xE3, 0x33, 0x33, 0x33, 0x33, 0x33,
    0xC0, 0x24, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFE, 0x40, 0x40, 0xE6, 0x66, 0x66, 0x66, 0x66, 0x66,
    0xC0, 0x2F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0xBF, 0xF9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0xBF, 0xE6, 0x66, 0x66, 0x66, 0x66, 0x66, 0x00, 0xC0, 0x65, 0x29, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0xBF, 0xD3, 0x33, 0x33, 0x33, 0x33, 0x33, 0x40, 0xC0, 0x12, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00, 0x40, 0x58, 0xFA, 0xAA, 0xAA, 0xFF, 0xFF, 0xFF,
    0xC0, 0x66, 0x93, 0x33, 0x33, 0x33, 0x33, 0x33, 0xC0, 0x05, 0x99, 0x99, 0x99, 0x99, 0x99, 0xA0,
    0x40, 0x33, 0x19, 0x99, 0x99, 0x99, 0x99, 0x9A, 0xC0, 0x29, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0xC0, 0x68, 0x96, 0x66, 0x66, 0x66, 0x66, 0x66, 0x40, 0x30, 0xCC, 0xCC, 0xCC, 0xCC, 0xCC, 0xCD,
    0xC0, 0x16, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x59, 0x7A, 0xAA, 0xAA, 0xFF, 0xFF, 0xFF, 0xC0, 0x67, 0x36, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x40, 0x2F, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A, 0xC0, 0x63, 0xE6, 0x66, 0x66, 0x66, 0x66, 0x66,
    0x40, 0x18, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x3F, 0xE6, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0xC0, 0x1A, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66, 0x41, 0x2E, 0x84, 0x80, 0x00, 0x00, 0x00, 0x00,
    0x40, 0x59, 0xFA, 0xAA, 0xAA, 0xFF, 0xFF, 0xFF, 0x40, 0x0B, 0x33, 0x33, 0x33, 0x33, 0x33, 0x34,
    0x40, 0x1B, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A, 0xC0, 0x2B, 0x66, 0x66, 0x66, 0x66, 0x66, 0x66,
    0xC0, 0x63, 0x10, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x1D, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0xC0, 0x23, 0x33, 0x33, 0x33, 0x33, 0x33, 0x33,
};
/* hh-placed-function demo00Cut1Task3Thread0Act1 */
/* hh-placed-function demo00Cut1Task4Thread2Act3Wait */
/* hh-placed-function demo00Cut1Task8Thread0Act15 */
/* hh-placed-function demo00Cut1Task8Thread0Act20 */
/* hh-placed-function demo00Cut2Task0Thread0Act13CameraWait */
/* hh-placed-function demo00Cut2Task0Thread0Act14CameraWait */
/* hh-placed-function demo00Cut2Task0Thread0Act21Wait */
/* hh-placed-function demo00Cut3Task0Thread0Act13CameraWait */
/* hh-rodata-layout [6000,[[0,4800,204],[204,0,752],[956,788,32],[988,848,8],[996,960,684],[1680,1908,284],[1964,2256,296],[2260,752,36],[2296,820,28],[2324,856,104],[2428,1644,264],[2696,2192,64],[2760,2552,2248],[5008,5004,180],[5192,5184,816]]] */
