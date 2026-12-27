#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

class Object160_Unknown {
	public:
	u8 _pad0[0x4];

	Object160_Unknown();
	~Object160_Unknown();
};

// MainProfileTable slot 160  |  ov054  |  profile @ 0x0216e2b0
class Object160 : public Object {
public:
	u8 _pad0[0x8];
	Object160_Unknown _64[5];
	s16 _078; // 0x078
	u16 _07a; // 0x07a
	u8 _07c; // 0x07c
	u8 _pad_07d[0x3];
	s16 _080; // 0x080
	u8 _pad_082[0x6];
	s8 _088; // 0x088
	u8 _pad_089[0x1b];

	static void *create();
	Object160();
	inline ~Object160() {};

	void func_ov054_0215fea4();

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov054_0215f400();
	void func_ov054_0215f6d8();
	void func_ov054_0215f710();
	void func_ov054_0215f748();
	void func_ov054_0215f794();
	void func_ov054_0215f7e4();
	void func_ov054_0215f92c();
	void func_ov054_0215f964();
	void func_ov054_0215f974();
	void func_ov054_0215f9dc();

	void func_ov054_0215fa0c(u32, u32);
	void func_ov054_0215fa4c(u32);
};

extern ObjectProfile Object160_Profile;

