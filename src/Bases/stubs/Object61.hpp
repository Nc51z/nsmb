#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 61  |  ov078  |  profile @ 0x0217b4c0
class Object61 : public StageEntity {
public:
	Vec3_32 _3f4; // 0x3f4
	void (Object61::**_404)(); // 0x404
	u8 _pad_408[0x1e];
	s8 _426; // 0x426
	u8 _pad_427[0x1];

	static void *create();
	inline Object61() {};
	inline ~Object61() {};

	void func_ov078_0217ac18();

	virtual s32 onUpdate();
	void func_ov078_0217b0d0();
	void func_ov078_0217afac();
	void func_ov078_0217ab34();
	bool func_ov078_0217b118(void (Object61::**)());
};
NTR_SIZE_GUARD(Object61, 0x428);

extern ActorProfile Object61_Profile;

