#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 120  |  ov108  |  profile @ 0x0218aef0
class Object120 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x44];
	s32 _4fc; // 0x4fc
	u8 _pad_500[0x2c];

	static void *create();
	inline Object120() {};
	inline ~Object120() {};

	void func_ov108_02189de0();
	void func_ov108_02189ec0();
	void func_ov108_0218a150();
	void func_ov108_0218a278();
	void func_ov108_0218a524();
	void func_ov108_0218a5ec();

	virtual void _36();
	virtual void _31();
	virtual void _30();
	virtual void _25();
	virtual void _22();
	virtual void _27();
	virtual void _26();
	virtual void _24();
	virtual void _23();
	static bool loadResources();
	void func_ov108_0218ab00();

	virtual bool onUpdate_defeated();
	bool func_ov108_0218a82c(u32);

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object120, 0x52c);

extern ActorProfile Object120_Profile;

