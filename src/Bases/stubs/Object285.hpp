#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slots 285, 286 share this class.
// ov054  |  vtable @ 0x0217040c
class Unk_ov054_02166794 {
public:
	typedef bool (Unk_ov054_02166794::*StateTest)();
	s32 _000[64]; // 0x000
	StateTest _100; // 0x100
	s32 _108; // 0x108
	s32 _10c; // 0x10c
	u16 _110; // 0x110
	u16 _112; // 0x112
	u8 _114; // 0x114
	u8 _115; // 0x115

	void func_ov054_02166794();
	void func_ov054_0216672c(s32 a1, s32 a2);
	void func_ov054_021667c8(u32 index);
	void func_ov054_021667fc();
	void func_ov054_0216686c();
	void func_ov054_021668d0();
};
NTR_SIZE_GUARD(Unk_ov054_02166794, 0x118);

class Unk_ov054_02166154 {
public:
	s32 _000[224]; // 0x000
	s32 _380; // 0x380
	s32 _384; // 0x384
	s32 _388[8]; // 0x388
	s32 *_3a8; // 0x3a8
	u8 _3ac; // 0x3ac
	u8 _3ad; // 0x3ad

	void func_ov054_02166154();
	void func_ov054_02166198(void *texture, u8 delay);
	void func_ov054_021661cc(void *texture);
};

struct Unk_ov054_0216c3b4 {
	u8 _00[0x10];
	u16 _10; // 0x10
	u16 _12; // 0x12
	s16 _14; // 0x14
	u8 _16; // 0x16
	u8 _17; // 0x17
};

class Unk_ov054_021664a8 {
public:
	Unk_ov054_02166794 _000[8]; // 0x000
	Unk_ov054_02166154 _8c0; // 0x8c0
	Unk_ov054_0216c3b4 *_c70; // 0xc70
	s32 _c74; // 0xc74
	u16 _c78; // 0xc78
	u16 _c7a; // 0xc7a
	u8 _c7c; // 0xc7c

	void func_ov054_0216621c(s32 a1, u32 index);
	void func_ov054_021664a8();
	void func_ov054_02166594();
};

class Object285 : public StageEntity {
public:
	static void *create();
	static void *create2();
	inline Object285() {};
	inline ~Object285() {};

	virtual s32 onCreate();

	void func_ov054_02166868();
};

extern ActorProfile Object286_Profile;
extern ActorProfile Object285_Profile;
