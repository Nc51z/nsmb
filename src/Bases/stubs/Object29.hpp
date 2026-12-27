#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 29  |  ov067  |  profile @ 0x02176770
class Object29 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x4];
	void (Object29::**_4bc)(); // 0x4bc
	u8 _pad_4c0[0x8];
	s32 _4c8; // 0x4c8
	u8 _pad_4cc[0x5];
	s8 _4d1; // 0x4d1
	u8 _pad_4d2[0x2];

	static void *create();
	inline Object29() {};
	inline ~Object29() {};

	void func_ov067_02175cfc();
	void func_ov067_02176150();

	virtual s32 onDestroy();
	virtual void _24();

	virtual void pendingDestroy();

	virtual bool onHeapCreated();
	bool func_ov067_02176564(void (Object29::**)());
	void func_ov067_0217651c();
};
NTR_SIZE_GUARD(Object29, 0x4d4);

extern ActorProfile Object29_Profile;

