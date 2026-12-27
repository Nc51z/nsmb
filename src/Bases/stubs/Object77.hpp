#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 77  |  ov012  |  profile @ 0x021321ec
class Object77 : public Unk_ov010_02123dc4 {
public:
	u8 _pad_49c[0x4];
	bool (Object77::**_4a0)(); // 0x4a0
	u8 _pad_4a4[0x1];
	s8 _4a5; // 0x4a5
	u8 _pad_4a6[0x2];

	static void *create();
	inline Object77() {};
	inline ~Object77() {};

	bool func_ov012_02130d84();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov012_02130dc8();
	bool func_ov012_02130e10(bool (Object77::**)());
	bool func_ov012_02130dc0();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object77, 0x4a8);

extern ActorProfile Object77_Profile;

