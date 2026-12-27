#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 79  |  ov047  |  profile @ 0x02148284
class Object79 : public StageEntity {
public:
	u8 _pad0[0x2];
	BlendModelAnm model; // 0x3f4
	u8 _pad_4b8[0x1c0];
	Platform * _678[4]; // 0x678
	u8 _pad_688[0x80];
	s32 _708; // 0x708
	u8 _pad_70c[0x20];

	static void *create();
	inline Object79() {};
	inline ~Object79() {};

	void func_ov047_02147488();
	void func_ov047_02147840();
	void func_ov047_021478a0();
	void func_ov047_0214793c();

	virtual void pendingDestroy();
	static bool loadResources();
	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object79, 0x72c);

extern ActorProfile Object79_Profile;

