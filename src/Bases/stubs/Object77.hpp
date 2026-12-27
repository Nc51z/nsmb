#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 77  |  ov012  |  profile @ 0x021321ec
class Object77 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0xc];

	static void *create();
	inline Object77() {};
	inline ~Object77() {};

	void func_ov012_02130d84();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov012_02130dc8();
};
NTR_SIZE_GUARD(Object77, 0x4a8);

extern ActorProfile Object77_Profile;

