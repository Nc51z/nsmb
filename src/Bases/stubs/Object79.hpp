#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 79  |  ov047  |  profile @ 0x02148284
class Object79 : public StageEntity {
public:
	u8 _pad0[0x2];
	BlendModelAnm model; // 0x3f4
	u8 _pad1[0x274];

	static void *create();
	inline Object79() {};
	inline ~Object79() {};

	void func_ov047_02147488();
	void func_ov047_02147840();
	void func_ov047_021478a0();
	void func_ov047_0214793c();

	virtual void pendingDestroy();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object79, 0x72c);

extern ActorProfile Object79_Profile;

