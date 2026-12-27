#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 29  |  ov067  |  profile @ 0x02176770
class Object29 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x10];
	s32 _4c8; // 0x4c8
	u8 _pad_4cc[0x8];

	static void *create();
	inline Object29() {};
	inline ~Object29() {};

	void func_ov067_02175cfc();
	void func_ov067_02176150();

	virtual s32 onDestroy();
	virtual void _24();

	virtual void pendingDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object29, 0x4d4);

extern ActorProfile Object29_Profile;

