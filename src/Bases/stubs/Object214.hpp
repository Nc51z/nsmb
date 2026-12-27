#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 214  |  ov109  |  profile @ 0x0218c638
class Object214 : public StageEntity {
public:
	u8 _pad0[0x200];

	static void *create();
	Object214();
	inline ~Object214() {};

	virtual bool _01();
	virtual void onStomped();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	static bool loadResources();

	void func_ov109_02189b84();
	void func_ov109_0218c458();
	bool func_ov109_02189b20();
	bool func_ov109_02189a38();
};
NTR_SIZE_GUARD(Object214, 0x5f4);

extern ActorProfile Object214_Profile;

