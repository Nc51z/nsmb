#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 191  |  ov090  |  profile @ 0x02185088
class Object191 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	TexturePair texturePair; // 0x544
	u8 _pad_564[0x3a];
	u8 _59e; // 0x59e
	u8 _59f; // 0x59f

	static void *create();
	inline Object191() {};
	inline ~Object191() {};

	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov090_02181ea8();
	void func_ov090_02181ce4();

	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onHeapCreated();

	void func_ov090_02181d08();
};
NTR_SIZE_GUARD(Object191, 0x5a0);

extern ActorProfile Object191_Profile;

