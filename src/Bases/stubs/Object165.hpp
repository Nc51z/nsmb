#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 165  |  ov010  |  profile @ 0x02125dd8
class Object165 : public Unk_ov010_02125c9c {
public:
	u8 _pad0[0x2c];

	static void *create();
	inline Object165() {};
	inline ~Object165() {};

	static bool loadResources();
	void func_ov010_020dcb28();

	bool func_ov010_020dc970();

	virtual bool onHeapCreated();
	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object165, 0x554);

extern ActorProfile Object165_Profile;

