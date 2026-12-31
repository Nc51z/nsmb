#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

#include "../UnkTypes.hpp"

struct UnkCellPosition {
	s16 x;
	s16 y;
};

struct UnkSprite_160 {
	u16 _0;
	u16 _2;
	u16 tile : 10;
	u16 priority : 2;
	u16 palette : 4;
	u16 _6;
};

// MainProfileTable slot 160  |  ov054  |  profile @ 0x0216e2b0
class Unk_ov054_0215fea4 {
public:
	s16 x;
	s16 y;

	Unk_ov054_0215fea4();
	~Unk_ov054_0215fea4();
};
NTR_SIZE_GUARD(Unk_ov054_0215fea4, 0x4);

class Object160 : public Object {
public:
	typedef void (Object160::*StateFunction)();
	typedef bool (Object160::*EnterFunction)();
	typedef void (Object160::*SpawnFunction)(Vec3_32 *, s32);

	struct State {
		EnterFunction enter;
		StateFunction update;
	};

	s16 _05c; // 0x05c
	s16 _05e; // 0x05e
	s16 _060; // 0x060
	s16 _062; // 0x062
	Unk_ov054_0215fea4 _064[5]; // 0x064
	s16 _078; // 0x078
	s16 _07a; // 0x07a
	u8 _07c; // 0x07c
	u8 _pad_07d[0x1];
	u16 _07e; // 0x07e
	s16 _080; // 0x080
	s16 _082; // 0x082
	s16 _084; // 0x084
	u8 _086; // 0x086
	u8 _087; // 0x087
	s8 _088; // 0x088
	u8 _pad_089[0x3];
	StateFunction _08c; // 0x08c
	StateFunction _094; // 0x094
	SpawnFunction _09c; // 0x09c

	static void *create();
	Object160();
	inline ~Object160() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov054_0215f400();
	void func_ov054_0215f6d8();
	void func_ov054_0215f710();
	bool func_ov054_0215f748();
	void func_ov054_0215f794();
	void func_ov054_0215f7e4();
	void func_ov054_0215f92c();
	bool func_ov054_0215f964();
	void func_ov054_0215f974();
	bool func_ov054_0215f9dc();

	void func_ov054_0215fa0c(s32);
	void func_ov054_0215fa4c(u32);

	void func_ov054_0215f5a0(Vec3_32 *, s32);
	void func_ov054_0215f5fc(Vec3_32 *, s32);
	void func_ov054_0215f62c(Vec3_32 *, Vec3_32 *, s32);
	bool func_ov054_0215fabc();
	void func_ov054_0215fb2c();
	void func_ov054_0215fc74();
};

extern ObjectProfile Object160_Profile;

